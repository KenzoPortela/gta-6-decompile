#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a4dfa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/network/network_1403db950.h"
#include "americas/src/sub_story/game/control/control_140a29650.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/peds/peds_140baa9f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f1f60.h"
#include "americas/src/sub_story/game/renderer/renderer_141239190.h"
#include "americas/src/sub_story/game/task/ai_1418b40c0.h"
#include "americas/src/sub_story/game/animation/animation_1418e9320.h"
#include "americas/src/sub_story/game/text/text_142e81eb0.h"
#include "americas/src/sub_story/game/task/ai_1435302a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"

void sub_141a4dfa0(struct s_141a4dfa0_0 *a1, struct s_141a4dfa0_1 *a2, struct s_141a4dfa0_2 *a3)
{
    uint32_t v1, v4, v5, v6, v7, v16, v23;
    struct s_141a4dfa0_32 *v2;
    void *v3, *v19, *v20;
    struct s_1410f1f60_0 *v8;
    struct s_141a4dfa0_33 *v9;
    struct s_141a4dfa0_0 *v10;
    struct s_141a4dfa0_34 *v11;
    uint64_t v12, v13, v14, v17, v22;
    bool v15;
    uint8_t v18;
    struct s_141a4dfa0_35 *v21;
    uint16_t v24, v25;
    uint32_t local_5c;
    uint8_t local_58[35];

    *(uint128_t *)local_58 = 0;
    *(uint32_u *)&local_58[16] = 0x1ffff;
    *(uint64_u *)&local_58[20] = 0;
    *(uint64_u *)&local_58[27] = 0;
    sub_140baa9f0(a2, local_58);
    a2->f0x1f_32 = *(uint32_u *)&local_58[31];
    a2->f0x18_64 = *(uint64_u *)&local_58[24];
    v1 = a2->f0x10_32;
    v2 = *(ptr_u *)&g_14abb6918;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v3 = (void *)v2->f0x28_64;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3 + ((uint64_t)v4 << 2));
        if ((~v5 & v2->f0x30_32) == 0) {
            if ((v5 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                if (v4 * v2->f0x8_32 + v2->f0x0_64 == (uint64_t)a3) goto L_b3;
            }
        }
    } else {
        v3 = (void *)v2->f0x28_64;
    }
    v6 = (uint32_t)(((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    a2->f0x10_32 = (*(uint32_u *)(v3 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
L_b3:
    if (a1->f0x50_64 == 0) {
        sub_140a296e0(&local_5c, a3);
        v7 = local_5c;
        v8 = (struct s_1410f1f60_0 *)sub_1412391d0(*(uint64_u *)&g_14a952388, v7);
        a1->f0x50_64 = (uint64_t)v8;
        if (v8 != NULL) {
            *(uint128_u *)&local_58[16] = 0;
            *(uint32_u *)local_58 = v7;
            *(ptr_u *)&local_58[8] = a3;
            sub_1410f1f60(v8, local_58);
            sub_141a4e3e0(a1, a1->f0x50_64);
        }
    }
    if (a1->f0x2bb2_8 != 0) {
        a1->f0x6c_32 = 0;
    } else {
        if (a1->f0x64_8 == 0) {
            if ((uint8_t)sub_144ef6160(a3) == 0) {
                if ((uint8_t)sub_140a395a0(a3->f0x9c_32) == 0) {
                    if ((a1->f0x2bb2_8 & 1) == 0) goto L_b15;
                    a1->f0x6c_32 = 0;
                    goto L_b15;
                }
            }
        }
        a1->f0x2bb2_8 = 1;
        if (__builtin_expect(!!((int32_t)a1->f0x60_32 > -1), 1)) {
            a1->f0x6c_32 = 0;
        } else {
            a1->f0x60_32 = 4;
            a1->f0x6c_32 = 0;
        }
    }
L_b15:
    sub_141a4e280(a1, a2, a3);
    v9 = (struct s_141a4dfa0_33 *)sub_1452da260(a3);
    if (v9 == NULL) {
        return;
    }
    if (v9->f0x1888_64 == (uint64_t)a1) {
        return;
    }
    sub_140004b40(&g_14abbf350);
    v10 = (struct s_141a4dfa0_0 *)v9->f0x1888_64;
    if (v10 != NULL) {
        sub_1452dfd90(v10, (void *)v9 + 6280);
    }
    v9->f0x1888_64 = (uint64_t)a1;
    v11 = *(ptr_u *)&g_14abbf370;
    v12 = v11->f0x20_64;
    for (;;) {
        if ((uint32_t)v12 == -2) break;
        v13 = *(uint32_u *)(v11->f0x0_64 + v11->f0x8_32 * (uint32_t)v12) | (v12 & 0xffffffff00000000);
        v14 = atomic_cas64((uint64_t)&v11->f0x20_64, v12, v13);
        v15 = v12 == v14;
        if (v12 == v14) {
            v16 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
            v17 = v11->f0x28_64 + ((uint32_t)v12 >> 3);
            v18 = atomic_or8(v17, (uint8_t)((uint32_t)1 << ((uint8_t)v12 & 7)));
            v19 = (void *)v11->f0x0_64;
            if (v19 == NULL) break;
            v20 = v19 + v11->f0x8_32 * (uint32_t)v12;
            if (v11->f0x18_64 != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v11, v20, 1);
            }
            sub_1450cb0c0(v20, (void *)v9 + 6280, a1->f0x8_16);
            v21 = *(ptr_u *)&g_14abbf370;
            v22 = v21->f0x0_64;
            v23 = v21->f0x8_32;
            v24 = ((uint64_t)v20 - v22) / v23;
            v25 = a1->f0x8_16;
            if (v25 != 0xffff) {
                *(uint16_u *)((((uint32_t)*(uint8_t *)(v21->f0x28_64 + ((uint32_t)v25 >> 3)) >> ((uint32_t)v25 & 7)) & 1 ? v22 + v23 * v25 : 0) + 8) = v24;
            }
            a1->f0x8_16 = v24;
            sub_144d9dab0(&g_14abbf350);
            return;
        }
        v12 = v15 ? v12 : v14;
    }
    __trap("bp");
}

void sub_141a4e280(struct s_141a4e280_0 *a1, struct s_14030c160_1 *a2, struct s_141a4e280_2 *a3)
{
    struct s_141a4e280_32 *v1;
    uint8_t v2;
    uint64_t v3, v6, v13;
    void *v4, *v12;
    uint32_t v5, v8, v10, v11;
    struct s_141a4e280_34 *v7;
    struct s_141a4e280_33 *v9;
    struct s_1418b4470_0 *v14;

    sub_14030c090(a1);
    if (a3 == NULL) {
        return;
    }
    if (a1->f0x2bad_8 == 0) {
        v1 = (struct s_141a4e280_32 *)sub_144fe0500(a3->f0x9c_32);
        if (v1 == NULL) {
            v2 = 0;
        } else {
            v3 = sub_140083360(v1->f0x20_32);
            v2 = v3 != 0;
        }
        a1->f0x2bad_8 = v2;
    }
    v4 = (void *)a1->f0x2ab0_64;
    VCALL(v4, 3)(v4, a1, a3);
    if (a1->f0x2bb0_8 == 0) {
        v5 = a3->f0x9c_32;
        if (sub_144e58980(v5) == 0) {
            v6 = sub_14526f780(v5);
            if (v6 != 0) {
                v7 = (struct s_141a4e280_34 *)sub_145451d80(v6);
                if (v7 != NULL) {
                    if ((v7->f0x3d_8 & 2) != 0) {
                        a1->f0x2bb0_8 = 1;
                    }
                    if (v7->f0x74_32 != 0) {
                        a1->f0x2bb1_8 = 1;
                    }
                }
            }
        }
    }
    sub_14030c160(a1, a2, a3);
    sub_143531390(a1);
    v8 = a1->f0x29e0_32;
    if (v8 == 0x1ffff) {
        return;
    }
    v9 = *(ptr_u *)&g_14a943ce0;
    v10 = v8 & 0x1ffff;
    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
    if ((~v11 & v9->f0x30_32) != 0) {
        return;
    }
    if ((v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
        v12 = (void *)v9->f0x0_64;
        if (v12 != NULL) {
            v13 = v10 * v9->f0x8_32;
            v14 = (struct s_1418b4470_0 *)sub_144f20050(a3->f0x9c_32);
            if (v14 != NULL) {
                sub_1418b4470(v14, v12 + v13); return;
            }
        }
    }
    return;
}

void sub_141a4e3e0(struct s_141a4e3e0_0 *a1, struct s_141a4e3e0_1 *a2)
{
    void *v1;
    struct s_141a4e3e0_33 *v2;
    uint32_t v3;
    uint8_t local_39[1];
    uint8_t local_38[32];

    v1 = *(ptr_u *)(a1->f0x50_64 + 48);
    if (v1 != NULL) {
        *(ptr_u *)local_38 = local_39;
        *(ptr_u *)&local_38[8] = (void *)sub_142e841c0;
        *(ptr_u *)&local_38[16] = (void *)sub_140004380;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        v2 = (struct s_141a4e3e0_33 *)VCALL(v1, 22)(v1, local_38, sub_140004380, sub_140004380);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 0xc3c60368)   != 0) {
                a1->f0x58_32 = v2->f0x8_32;
                a1->f0x5c_8 = v2->f0xc_8;
                a1->f0x60_32 = v2->f0x10_32;
                a1->f0x64_8 = v2->f0x14_8;
                a1->f0x65_8 = v2->f0x15_8;
                a1->f0x66_8 = v2->f0x16_8;
                v3 = v2->f0x18_32;
                a1->f0x68_32 = v3;
                return;
            }
        }
    }
    if (__builtin_expect(!!(a2->f0x38_32 == 0xfc3f3f74), 0)) {
        a1->f0x58_32 = 12;
    }
    a1->f0x5c_8 = 0;
    if (a2->f0x38_32 == 0xb1fd2fd8) {
        a1->f0x64_16 = 257;
        v3 = 0x42c80000;
    } else {
        v3 = 0x42c80000;
    }
    a1->f0x68_32 = v3;
    return;
}
