#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c537a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/network/network_1401945d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1402969b0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/task/ai_1409a44e0.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/system/system_140ca32b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acdf50.h"
#include "americas/src/sub_story/game/audio/audio_141e75b80.h"
#include "americas/src/sub_story/game/audio/audio_141e75c30.h"
#include "americas/src/sub_story/game/script/script_142ab21f0.h"
#include "americas/src/sub_story/game/scene/scene_14411f2f0.h"
#include "americas/src/sub_story/game/scene/scene_14411f300.h"
#include "americas/src/sub_story/game/scene/scene_144131270.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/scene/scene_14544bea0.h"

void sub_145c537a0(struct s_145c537a0_0 *a1, struct s_1409a44e0_0 *a2, struct s_14544bea0_1 *a3, uint32_t a4)
{
    struct s_145c537a0_32 *v1;
    uint128_t v2, v10, v19, v26;
    float v3, v4, v5, v22, v23, v25;
    uint32_t v6, v12, v15, v20, v24, v33, v36, v39, v46, v51, v52;
    uint64_t v7, v8, v9, v11, v13, v14, v16, v17, v18, v21, v27, v28, v31, v34, v37, v40, v43, v44;
    struct s_145c537a0_33 *v29;
    struct s_145c537a0_34 *v30;
    void *v32, *v35, *v38, *v41, *v45;
    struct s_1400746e0_0 *v42;
    struct s_145c537a0_36 *v47;
    uint8_t v48;
    struct s_1407e3090_0 *v49;
    struct s_145c537a0_37 *v50;
    uint8_t local_468[44];
    uint8_t local_43c[8];
    uint8_t local_434[12];
    uint8_t local_428[12];
    uint8_t local_418[72];
    uint8_t local_3d0[264];
    uint8_t local_9e[38];

    if (*(uint32_u *)&g_14abbef40 - a1->f0x88_32 <= f32_to_i32_trunc(*(float_u *)(g_1499fa3b8 + ((uint64_t)*(uint8_t *)&g_1499fa3c4 << 2)))) {
        return;
    }
    v1 = (struct s_145c537a0_32 *)sub_145124ac0(a2, *(uint64_u *)*(uint64_u *)&g_149e8d7c0, 0xffffffff00000000);
    if (v1 != NULL) {
        sub_14544bea0(local_418, a3);
        *(float_u *)&local_3d0[260] = *(float_u *)&local_3d0[260] + *(float_u *)(g_1499fa3c8 + ((uint64_t)*(uint8_t *)&g_1499fa3d4 << 2));
        ((void (*)(FD_ANYARGS))sub_1409a44e0)(a2,   &v2);
        sub_140ca32b0(local_428, a2);
        v3 = *(float_u *)&local_428[8];
        v4 = *(float_u *)local_428;
        v5 = *(float_u *)&local_428[4];
        v6 = *(uint32_u *)&local_418[68];
        if (v6 != 0) {
            v7 = (uint64_t)v6 << 3;
            v8 = (uint64_t)local_3d0;
            v9 = v7;
            for (;;) {
                if (*(uint32_u *)v8 == 0xe6415634) {
                    *(uint32_u *)(v8 + 4) = v2;
                    v10 = (uint128_t)as_u32(v5 * 100.0f * (v4 * v3));
                    goto L_b5;
                }
                v8 = v8 + 8;
                v11 = v9 - 8;
                if (v9 == 8) break;
                v9 = v11;
            }
        }
        sub_14544b920(local_418, 0xe6415634, v2, 1);
        v12 = *(uint32_u *)&local_418[68];
        v10 = (uint128_t)as_u32(v5 * 100.0f * (v4 * v3));
        if (v12 != 0) {
            v7 = (uint64_t)v12 << 3;
        L_b5:
            v13 = 0;
            do {
                v14 = (uint64_t)local_468 + v13;
                if (*(uint32_u *)(v14 + 152) == 0x67330877) {
                    *(uint32_u *)(v14 + 156) = v10;
                    goto L_b10;
                }
                v13 = v13 + 8;
            } while (v7 != v13);
        }
        sub_14544b920(local_418, 0x67330877, v10, 1);
        v15 = *(uint32_u *)&local_418[68];
        if (v15 != 0) {
            v7 = (uint64_t)v15 << 3;
        L_b10:
            v16 = 0;
            do {
                v17 = (uint64_t)local_468 + v16;
                if (*(uint32_u *)(v17 + 152) == 0xa525a686) {
                    v18 = *(uint8_t *)&g_1499fa3e4;
                    *(uint32_u *)(v17 + 156) = 0x3f800000;
                    v19 = *(uint32_u *)(g_1499fa3d8 + (v18 << 2));
                    goto L_b15;
                }
                v16 = v16 + 8;
            } while (v7 != v16);
        }
        sub_14544b920(local_418, 0xa525a686, 1.0f, 1);
        v20 = *(uint32_u *)&local_418[68];
        v19 = *(uint32_u *)(g_1499fa3d8 + ((uint64_t)*(uint8_t *)&g_1499fa3e4 << 2));
        if (v20 != 0) {
            v7 = (uint64_t)v20 << 3;
        L_b15:
            v21 = (uint64_t)local_3d0;
            do {
                if (*(uint32_u *)v21 == 0x8e1d1a8c) {
                    *(uint32_u *)(v21 + 4) = v19;
                    goto L_b19;
                }
                v21 = v21 + 8;
                v7 = v7 - 8;
            } while (v7 != 0);
        }
        sub_14544b920(local_418, 0x8e1d1a8c, v19, 1);
    L_b19:
        v22 = v1->f0x60_f32;
        v23 = v1->f0x64_f32;
        if (v22 != v23) {
            v24 = *(uint32_u *)&local_418[68];
            v25 = (as_f32((uint32_t)v2) - v22) / (v23 - v22);
            v26 = ~insert128(v2, (uint32_t)-(int32_t)(v25 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v25)), 0, 32);
            if (v24 != 0) {
                v27 = (uint64_t)local_3d0;
                v28 = (uint64_t)v24 << 3;
                do {
                    if (*(uint32_u *)v27 == 0xc3628da0) {
                        *(uint32_u *)(v27 + 4) = v26;
                        goto L_b26;
                    }
                    v27 = v27 + 8;
                    v28 = v28 - 8;
                } while (v28 != 0);
            }
            sub_14544b920(local_418, 0xc3628da0, v26, 1);
        }
    L_b26:
        sub_1404a72c0(a1, v1->f0x28_64, 0, local_418, 1);
        sub_144de1380(local_9e);
    }
    sub_1451fcd00(a1->f0xf0_64, a1->f0xfc_32, local_43c, 0x75b5f67d);
    v29 = (struct s_145c537a0_33 *)a1->f0x40_64;
    v30 = (struct s_145c537a0_34 *)sub_144dd9c70(VCALL(v29, 44)(v29), 0xf48be66a);
    if (v30 == NULL) {
        v31 = ((uint64_t)v30 & 0xffffffffffffff00) | 6;
    } else {
        v31 = sub_1401945d0(v30->f0x368_64);
    }
    if (a4 == 0) {
        v32 = (void *)sub_144da3240(a1->f0x40_64);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v32, 81))(v32)   == 0) {
            v33 = 0xffffffff;
        } else {
            sub_14006e840(VCALL(v32, 21)(v32), local_418, 0x34c53e77);
            if (*(uint8_t *)local_418 == 0) {
                v33 = 0xffffffff;
            } else {
                v33 = *(uint32_u *)&local_418[4];
            }
        }
        v34 = v33;
        sub_141e75b80(a1, local_43c, a3, v34);
        sub_141e75c30(a1, 10, a3, v34);
        v35 = (void *)sub_144da3240(a1->f0x40_64);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v35, 81))(v35)   == 0) {
            v36 = 0xffffffff;
        } else {
            sub_14006e840(VCALL(v35, 21)(v35), local_418, 0x3ec3bb37);
            if (*(uint8_t *)local_418 == 0) {
                v36 = 0xffffffff;
            } else {
                v36 = *(uint32_u *)&local_418[4];
            }
        }
        sub_141e75b80(a1, local_43c, a3, v36);
        v37 = 0;
    } else {
        if (a4 - 3 < 2) {
            v38 = (void *)sub_144da3240(a1->f0x40_64);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v38, 81))(v38)   == 0) {
                v39 = 0xffffffff;
            } else {
                sub_14006e840(VCALL(v38, 21)(v38), local_418, 0x41e5d6a1);
                if (*(uint8_t *)local_418 == 0) {
                    v39 = 0xffffffff;
                } else {
                    v39 = *(uint32_u *)&local_418[4];
                }
            }
            v40 = v39;
            sub_141e75b80(a1, local_43c, a3, v40);
            sub_141e75c30(a1, (uint8_t)v31, a3, v40);
        }
        if (a4 - 9 < 4) {
            v41 = (void *)sub_144da3240(a1->f0x40_64);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v41, 81))(v41)   == 0) {
                v36 = 0xffffffff;
                goto L_b39;
            }
            v42 = (struct s_1400746e0_0 *)VCALL(v41, 21)(v41);
            v43 = (uint64_t)local_418;
            v44 = 0x8133de19;
        } else {
            if (a4 != 2) goto L_b33;
            v45 = (void *)sub_144da3240(a1->f0x40_64);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v45, 81))(v45)   == 0) {
                v36 = 0xffffffff;
                goto L_b39;
            }
            v42 = (struct s_1400746e0_0 *)VCALL(v45, 21)(v45);
            v43 = (uint64_t)local_418;
            v44 = 0x364e7f26;
        }
        sub_14006e840(v42, v43, v44);
        if (*(uint8_t *)v43 == 0) {
            v36 = 0xffffffff;
        } else {
            v36 = *(uint32_u *)&local_418[4];
        }
    L_b39:
        sub_141e75b80(a1, local_43c, a3, v36);
        v37 = (__clobbered_rdx & 0xffffffffffffff00) | 3;
    }
    sub_141e75c30(a1, v37, a3, v36);
L_b33:
    v46 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    if ((uint8_t)sub_144e72530(v46) != 0) {
        v47 = (struct s_145c537a0_36 *)sub_144da3240(a1->f0x40_64);
        v48 = v47->f0x30_8;
        v49 = (struct s_1407e3090_0 *)sub_1453df200(v48);
        if (v49 != NULL) {
            v50 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v48 << 3));
            v51 = (uint32_t)(((uint64_t)v47 - v50->f0x0_64) / v50->f0x8_32) & 0x1ffff;
            v52 = *(uint32_u *)(v50->f0x28_64 + ((uint64_t)v51 << 2));
            *(ptr_u *)local_418 = local_434;
            *(ptr_u *)&local_418[8] = (void *)sub_142ab21f0;
            *(uint32_u *)&local_434[4] = (((uint32_t)v48 & 0x1f) << 17) | v51 | ((v52 << 5) & 0xffc00000);
            *(ptr_u *)&local_418[16] = (void *)sub_140ac0700;
            *(uint32_u *)&local_434[8] = 0;
            *(ptr_u *)&local_418[24] = (void *)sub_140004380;
            sub_1407e3090(v49, v47, 0xe61709e7, local_418);
        }
    }
    return;
}
