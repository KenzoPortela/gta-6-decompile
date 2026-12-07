#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf23f0.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/audio/audio_1411647c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd9130.h"
#include "americas/src/sub_story/game/audio/audio_145220e30.h"
#include "americas/src/sub_story/game/audio/audio_1458dbdf0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

uint64_t class_1465c0100::vf5()
{
    uint64_t v1;

    v1 = this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        v1 = sub_141bf2430(this);
        this->f0x44_8 = 1;
    }
    return v1;
}

uint64_t sub_141bf2430(struct class_1465c0100 *a1)
{
    struct class_1466480c0 *v1;
    void *v2, *v4;
    struct s_141bf2430_32 *v3;
    struct s_141bf2430_33 *v5, *v6;
    uint128_t v7, v8, v9;
    float v10, v11;

    if (a1->f0x30_32 != 2) {
        return sub_141164c50(a1);
    }
    v1 = (struct class_1466480c0 *)a1->f0x48_64;
    v2 = (void *)v1->f0x10_64;
    if (v2 == NULL) {
        v2 = (void *)a1->f0x60_64;
    }
    if (v2 == NULL) {
        return sub_141164c50(a1);
    }
    v3 = (struct s_141bf2430_32 *)sub_141164ba0(v1, a1->f0x138_32);
    if (v3 == NULL) {
        return sub_141164c50(a1);
    }
    if (5.0f >= v3->f0x0_f32) {
        if (v3->f0x4_f32 >= 0.0f) {
            v4 = (void *)((struct class_1466c7160 *)(a1))->sub_141bd9130(v2);
            v5 = (struct s_141bf2430_33 *)a1->f0x58_64;
            sub_140bd14b0(v5->f0x1dc_32, ((void *)(v5->f0x1e0_64)), 73, ((char *)((void *)a1)) + 112, ((uint64_t)(v4)));
            v6 = (struct s_141bf2430_33 *)a1->f0x58_64;
            sub_140bd14b0(v6->f0x1dc_32, ((void *)(v6->f0x1e0_64)), 114, ((char *)((void *)a1)) + 160, ((uint64_t)(v4)));
            *(uint64_u *)(((char *)((void *)a1)) + 144) = 0x3f8000003f800000;
            *(uint64_u *)(((char *)((void *)a1)) + 152) = 0x3f8000003f800000;
            a1->f0xb8_32 = 0;
            a1->f0x11c_32 = 0;
            a1->f0x30_32 = 0;
            sub_1458dbdf0(a1, ((struct s_141164b30_0 *)(v3)));
            if ((uint8_t)sub_141165220(a1) != 0) {
                sub_141164c50(a1);
                v7 = *(uint128_t *)(sub_145220e30() + 128);
                v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
                v11 = as_f32(rsqrtss(as_u32(v10)));
                a1->f0x118_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32);
            }
        }
    }
    return sub_141164c50(a1);
}
