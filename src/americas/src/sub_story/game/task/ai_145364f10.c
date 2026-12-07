#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145364f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd570.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/animation/animation_14036d400.h"
#include "americas/src/sub_story/game/network/network_1406864e0.h"
#include "americas/src/sub_story/game/network/network_1406864f0.h"
#include "americas/src/sub_story/game/network/network_140686540.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/animation/animation_145218b30.h"
#include "americas/src/sub_story/game/renderer/renderer_145365270.h"
#include "americas/src/sub_story/game/script/script_1454aa3e0.h"
#include "americas/src/sub_story/game/camera/camera_1456d0870.h"

void sub_145364f10(struct s_145364f10_0 *a1)
{
    uint8_t v1, v9, v15;
    struct s_145364f10_32 *v2, *v13;
    struct s_145364f10_33 *v3;
    uint32_t v4;
    uint64_t v5, v6, v17;
    struct s_145364f10_34 *v7;
    void *v8;
    struct s_145364f10_35 *v10;
    struct s_145364f10_36 *v11;
    struct s_14036d400_0 *v12;
    uint128_t v14, v19;
    bool v16, v18;
    uint8_t local_128[45];
    uint8_t local_fb;
    uint8_t local_fa;
    uint8_t local_f9;
    uint8_t local_f8[56];

    sub_140686540(a1, &local_f9);
    sub_14036d400(a1, &local_fa);
    v1 = local_f9;
    if (v1 != 0 || local_fa == 1) {
        *(v256_u *)local_f8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[10] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_f8[48] = 16;
        sub_140686650(a1, local_f8);
        v2 = (struct s_145364f10_32 *)a1->f0x40_64;
        v3 = (struct s_145364f10_33 *)sub_1406864e0(v2->f0x106_8);
        v4 = *(uint32_u *)&local_f8[52];
        if (v4 != 0) {
            if (v3 == NULL) {
                a1->f0x70_16 = 0;
            } else {
                v5 = (uint64_t)v4 << 3;
                v6 = 0;
                do {
                    sub_140688160(v3, &local_fb, *(uint64_u *)(local_128 + v6 + 104));
                    if (local_fb == 1) {
                        a1->f0x70_16 = 0;
                        break;
                    }
                    v6 = v6 + 8;
                } while (v5 != v6);
            }
        }
        v7 = (struct s_145364f10_34 *)sub_1406864f0(v2->f0x105_8);
        if (v1 == 0 || v7 == NULL) {
            a1->f0x91_8 = 0;
        } else {
            VCALL(v7, 1)(v7, &local_fb, local_f8);
            a1->f0x91_8 = local_fb;
        }
        if (v3 == NULL || local_fa == 0) {
            a1->f0x92_8 = 0;
            v8 = (void *)a1 + 146;
        } else {
            VCALL(v3, 1)(v3, &local_fb, local_f8);
            v9 = local_fb;
            a1->f0x92_8 = v9;
            if (v7 == NULL) {
                v8 = (void *)a1 + 146;
            } else if ((v9 & 1) == 0 || *(uint32_u *)&local_f8[52] == 0) {
                v8 = (void *)a1 + 146;
            } else {
                VCALL(v7, 1)(v7, &local_fb, local_f8);
                if (local_fb != 1) {
                    v8 = (void *)a1 + 146;
                } else {
                    a1->f0x92_8 = 0;
                    v8 = (void *)a1 + 146;
                }
            }
        }
        v10 = (struct s_145364f10_35 *)sub_145365270(*(uint64_u *)(a1->f0x40_64 + 24));
        if (v10 != NULL) {
            v11 = (struct s_145364f10_36 *)sub_1454aa3e0(v10->f0x2c_32);
            if (v11 == NULL) {
                v12 = NULL;
            } else {
                v12 = (struct s_14036d400_0 *)sub_144fbbe70(v11->f0x9c_32);
            }
        } else {
            v12 = NULL;
        }
        if (a1->f0x91_8 == 1) {
            v13 = (struct s_145364f10_32 *)a1->f0x40_64;
            __unknown("unlifted vcvtph2ps",   v13->f0xea_16,   &v14);
            if (0.0f > as_f32((uint32_t)v14)) {
                v14 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            v15 = a1->f0x80_8;
            v16 = !(as_f32((uint32_t)v14) >= 0.995f);
            v17 = sub_145218b30(insert128(v14, v13->f0xf0_16, 0, 16), v15);
            v18 = v15 == 0;
            if ((uint8_t)v17 != 0 || (v16 & v18) != 0) {
                sub_1456d0870(v7->f0x8_8, v7->f0x9_8, a1, *(uint64_u *)&local_f8[32]);
                if (v12 != NULL) {
                    sub_140686540(v12, &local_fb);
                    if (local_fb == 1) {
                        sub_1456d0870(v7->f0x8_8, v7->f0x9_8, v12, *(uint64_u *)&local_f8[32]);
                    }
                }
            }
        }
        if (*(uint8_t *)v8 != 1) {
            return;
        }
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a1->f0x40_64 + 234),   &v19);
        if (0.0f > as_f32((uint32_t)v19)) {
            v19 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        if (a1->f0x80_8 == 0 && !(0.005f > as_f32((uint32_t)v19))) {
            sub_140688800(v3->f0x18_8, a1);
            if (v12 != NULL) {
                sub_14036d400(v12, &local_fb);
                if (local_fb == 1) {
                    sub_140688800(v3->f0x18_8, v12);
                }
            }
        }
    } else {
        a1->f0x91_16 = 0;
    }
    return;
}
