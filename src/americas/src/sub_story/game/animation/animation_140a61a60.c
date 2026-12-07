#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140a61a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/animation/animation_140a61c70.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

int8_t sub_140a61a60(struct s_140a61a60_0 *a1, void *a2)
{
    struct s_140a61a60_32 *v1;
    struct s_140a61a60_33 *v2, *v11;
    struct s_140a61a60_34 *v3;
    uint32_t v4, v9, v12, v13;
    void *v5, *v14, *v15;
    uint64_t v6, v7, v10;
    struct s_140a61a60_35 *v8;
    uint8_t v16;
    struct s_140a61a60_36 *v17;
    uint128_t v18;

    v1 = (struct s_140a61a60_32 *)a1->f0x10_64;
    v2 = (struct s_140a61a60_33 *)sub_144db7a60(v1);
    if (v2 == NULL || v1 == NULL) {
        return v2 != NULL;
    }
    v3 = (struct s_140a61a60_34 *)v1->f0x20_64;
    for (;;) {
        v4 = v3->f0xc_32;
        if (v4 != 0) {
            v5 = (void *)v3->f0x10_64;
            v6 = (uint64_t)v4 << 3;
            v7 = 0;
            do {
                v8 = *(ptr_u *)(v5 + v7);
                if (v8 == NULL) goto continue_b19;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x1da56761)   == 0) goto continue_b19;
                v9 = v8->f0x48_32;
                v10 = (uint64_t)v9 & 0x1ffff;
                if (v10 == 0x1ffff) {
                    return v2 != NULL;
                }
                v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
                if (v11 == NULL) {
                    return v2 != NULL;
                }
                v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                if (((v12 >> 17) & 0x3ff) != v9 >> 22) {
                    return v2 != NULL;
                }
                v13 = v11->f0x30_32;
                if ((v12 & v13) != v13) {
                    return v2 != NULL;
                }
                v14 = (void *)v11->f0x0_64;
                if (v14 == NULL) {
                    return v2 != NULL;
                }
                v15 = v14 + (uint32_t)v10 * v11->f0x8_32;
                if (*(uint8_t *)(v15 + 48) != 2) {
                    return v2 != NULL;
                }
                if (sub_145234970(v2, 1, 1) != (uint64_t)v2) {
                    v16 = *(uint8_t *)(v15 + 250);
                    if ((uint8_t)sub_144e24560(*(uint64_u *)(v15 + 32), v16) == 0) {
                        if (v16 > 11 || !(((uint32_t)3586 >> ((uint32_t)v16 & 0x1f)) & 1)) {
                            return v2 != NULL;
                        }
                    }
                }
                v17 = *(ptr_u *)a2;
                ((void (*)(FD_ANYARGS))sub_140a61be0)(a1,   &v18);
                sub_14042fa70(v17->f0x50_64, 0x74d5e091, v18);
                return v2 != NULL;
            continue_b19:
                v7 = v7 + 8;
            } while (v6 != v7);
        }
        v3 = (struct s_140a61a60_34 *)v3->f0x28_64;
        if (v3 == NULL) break;
    }
    return v2 != NULL;
}

void sub_140a61be0(struct s_140a61be0_0 *a1)
{
    struct s_140a61be0_32 *v1;
    uint64_t v2;
    float v3, v4;

    v1 = (struct s_140a61be0_32 *)sub_144db7a60(a1->f0x10_64);
    if (v1 != NULL) {
        v2 = sub_140a61c70(v1->f0x9c_32, 0xa4b0ff16, 0x8c2c0435);
        v3 = *(float_u *)(a1->f0x8_64 + ((uint64_t)(uint8_t)v2 << 2) + 20);
        v4 = f32_fma(v3, 0.017453292f, a1->f0x38_f32) / (v3 * 0.034906585f);
        a1->f0x3c_32 = ~insert128(0x3c8efa35, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32);
    }
    return;
}
