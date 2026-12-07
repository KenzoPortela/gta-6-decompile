#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141426500.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/audio/audio_1413e08e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"

int8_t class_14659d460::vf3(struct s_141426670_1 *a2, struct s_1401a8fa0_46 *a3)
{
    struct s_141426500_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v13, v17;
    bool v6;
    uint32_t v7, v12, v15, v16;
    void *v9, *v10, *v14;
    struct s_141426500_33 *v11;
    uint8_t v18;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e500));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (__builtin_expect(!!(v2 == v5), 0)) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            *(uint32_u *)(((char *)(v10)) + 60) = 0;
            *(uint32_u *)(((char *)(v10)) + 72) = 0;
            if (__builtin_expect(!!((uint8_t)sub_141426670(((struct s_141426670_0 *)(v10)), a2) == 0), 0)) {
                v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e500));
                sub_14551cc70(v11, v10);
                if (v11->f0x18_64 != 0) {
                    sub_140189080(v11, v10);
                }
            } else {
                v12 = this->f0xc_32;
                if (v12 != this->f0x8_32) {
                    v13 = v12;
                    v14 = (void *)this->f0x10_64;
                } else {
                    v15 = (v12 > 1 ? v12 >> 1 : 1) + v12;
                    v14 = (void *)sub_144d9c140(8, (uint64_t)v15 << 3);
                    v16 = this->f0xc_32;
                    if (v16 != 0) {
                        memcpy(v14, ((void *)(this->f0x10_64)), (uint64_t)v16 << 3);
                    }
                    v17 = this->f0x10_64;
                    if (v17 != 0) {
                        sub_144d9c130(v17);
                    }
                    this->f0x10_64 = (uint64_t)v14;
                    this->f0x8_32 = v15;
                    v13 = this->f0xc_32;
                }
                this->f0xc_32 = v13 + 1;
                *(ptr_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v13 << 3)) = v10;
            }
            v18 = (a3->f0x9a_8 & 0x80) | 2;
            a3->f0x9a_8 = v18;
            return v18;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t sub_141426670(struct s_141426670_0 *a1, struct s_141426670_1 *a2)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v7, v8, v9;
    float v6, v10, v11;

    *(uint128_t *)a1 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v1 = ((char *)((void *)a1)) + 16;
    *(uint128_t *)v1 = *(uint128_t *)(((char *)((void *)a2)) + 48);
    v2 = ((char *)((void *)a1)) + 32;
    *(uint128_t *)v2 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    a1->f0x30_64 = a2->f0x58_64;
    a1->f0x38_8 = a2->f0x60_8;
    a1->f0x48_32 = a2->f0x64_32;
    a1->f0x3c_32 = a2->f0x54_32;
    a1->f0x40_8 = (a2->f0x61_8 >> 1) & 1;
    a1->f0x41_8 = a2->f0x61_8 & 1;
    a1->f0x42_8 = (a2->f0x61_8 >> 5) & 1;
    a1->f0x43_8 = (a2->f0x61_8 >> 4) & 1;
    a1->f0x44_8 = (a2->f0x61_8 >> 6) & 1;
    a1->f0x45_8 = (a2->f0x61_8 >> 2) & 1;
    a1->f0x46_8 = (a2->f0x61_8 >> 3) & 1;
    v3 = *(uint128_t *)v2;
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) + -1.0f;
    if (__builtin_expect(!!(!(0.001f >= f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6))), 0)) {
        return 0;
    }
    v7 = v_fsub32x4(*(uint128_t *)v1, *(uint128_u *)a1);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = as_f32(rsqrtss(as_u32(v10)));
    return as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32))) > 0.25f;
}
