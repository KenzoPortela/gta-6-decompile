#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141abda30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/peds/peds_140e7be90.h"
#include "americas/src/sub_story/game/stats/stats_14106ab00.h"
#include "americas/src/sub_story/game/audio/audio_14115bb90.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/physics/physics_1416c61d0.h"
#include "americas/src/sub_story/game/task/ai_1417a1130.h"
#include "americas/src/sub_story/game/scene/scene_1420cad50.h"
#include "americas/src/sub_story/game/peds/peds_1430be660.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c7ef0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/network/network_145810690.h"
#include "americas/src/sub_story/game/peds/peds_145827d90.h"

void sub_141abda30(struct class_1463c9590 *a1, struct s_141abda30_1 *a2)
{
    uint32_t v1, v4, v5, v7, v9, v10, v17, v18, v26, v36;
    struct s_141abda30_33 *v2;
    struct s_141abda30_32 *v3;
    struct s_141abda30_35 *v6;
    struct s_141abda30_34 *v8;
    bool v11, v13;
    struct s_144fbdf60_0 *v12;
    struct s_144fbdf60_0 *v14;
    void *v15, *v19, *v24, *v29, *v39, *v53, *v54;
    struct s_141abda30_36 *v16;
    v256_t v20, v30;
    uint128_t v21, v22, v23, v25, v31, v32, v33, v35, v38, v40, v41, v42, v43, v44, v45, v46, v48;
    struct s_14065f580_0 *v27;
    struct s_1420cad50_1 *v28;
    struct s_144fbdf60_0 *v34;
    uint64_t v37, v50, v55, v56, v57;
    struct s_14065f580_0 *v47;
    struct s_1420cad50_1 *v49;
    struct s_1420cad50_1 *v51;
    struct s_1420cad50_1 *v52;
    uint8_t local_240[16];
    uint8_t local_230[20];
    uint8_t local_218[16];
    uint8_t local_208[32];
    uint8_t local_1e8[64];
    uint8_t local_1a8[64];
    uint8_t local_168[24];
    uint8_t local_140[24];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint64_t local_78;

    if ((uint8_t)sub_145810700(a1) != 0) {
        return;
    }
    v1 = a1->f0x2e0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abbe2e8;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_141abda30_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    if ((uint8_t)sub_145828940(a1) == 0) {
        v6 = NULL;
    } else {
        v7 = a1->f0x2e4_32;
        if (v7 == 0x1ffff) {
            v6 = NULL;
        } else {
            v8 = *(ptr_u *)&g_14abbe2e8;
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v8->f0x30_32) != 0) {
                v6 = NULL;
            } else if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
                v6 = NULL;
            } else {
                v6 = (struct s_141abda30_35 *)(v9 * v8->f0x8_32 + v8->f0x0_64);
            }
        }
    }
    v11 = v2 == NULL;
    if (v11) {
        v12 = NULL;
    } else {
        v12 = (struct s_144fbdf60_0 *)sub_144fbbe70(v2->f0x9c_32);
    }
    v13 = v6 == NULL;
    if (v13) {
        v14 = NULL;
    } else {
        v14 = (struct s_144fbdf60_0 *)sub_144fbbe70(v6->f0x9c_32);
    }
    v15 = (void *)a1->f0x10_64;
    sub_1430beda0(local_1e8);
    v16 = (struct s_141abda30_36 *)a1->f0x258_64;
    if (v16 != NULL) {
        v17 = atomic_add32((uint64_t)&v16->f0x8_32, 0xffffffff);
        if (v17 == 1) {
            VCALL(v16, 1)(v16);
            v18 = atomic_add32((uint64_t)&v16->f0xc_32, 0xffffffff);
            if (v18 == 1) {
                VCALL(v16, 2)(v16);
            }
        }
    }
    v19 = *(ptr_u *)local_1e8;
    *(uint128_t *)&a1->f0x250_64 = *(uint128_t *)local_1e8;
    if (((v15 == NULL) | (v19 == NULL)) != 0) {
        return;
    }
    if (a1->f0x2d0_64 == 0) {
        return;
    }
    sub_1430c7ef0(v19, v15, 0x52e02b8a);
    if (((uint8_t)sub_145810690(a1) | v11) != 0) {
        sub_141317e70(*(uint64_u *)a1->f0x250_64, a2->f0x50_64);
        return;
    }
    sub_1430bee10(v2);
    if (v12 == NULL) {
        v20 = *(v256_u *)((void *)v2 + 64);
        *(v256_u *)&local_1e8[16] = *(v256_u *)((void *)v2 + 80);
        *(v256_u *)local_1e8 = v20;
        v21 = *(uint128_t *)((void *)v2 + 112);
        v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v23 = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v21);
        *(uint128_t *)&local_1e8[48] = v23;
    } else {
        sub_144fbdf60(v12, local_1e8);
        v23 = *(uint128_t *)&local_1e8[48];
    }
    v24 = v15 + 112;
    v25 = *(uint128_t *)v24;
    local_c8 = *(uint128_t *)&local_1e8[16];
    local_b8 = v25;
    local_d8 = v23;
    v26 = (uint8_t)sub_14106c890(&local_b8, &local_c8, &local_d8) != 0 ? (uint32_t)0x89f230a2 : 0x37418674;
    *(ptr_u *)&local_240[8] = local_230;
    *(uint64_u *)local_240 = 3;
    *(uint32_u *)&local_230[16] = 0;
    if ((uint8_t)sub_14115bb90(local_240, v26) != 0) {
        v27 = *(ptr_u *)a1->f0x250_64;
        if (v13) {
            sub_1416c6d80(local_1a8, v2, 0, local_240);
            v28 = (struct s_1420cad50_1 *)sub_14021d280(local_1a8);
            if (v28 != NULL) {
                sub_14065f580(v27, &g_1463cb690, v28, 0);
            }
            v29 = *(ptr_u *)&local_1a8[16];
            if (v29 != NULL) {
                VCALL(v29, 0)(v29, 1);
            }
        } else {
            *(ptr_u *)&local_208[24] = v27;
            sub_1430bee10(v6);
            if (v14 == NULL) {
                v30 = *(v256_u *)((void *)v6 + 64);
                *(v256_u *)&local_1a8[16] = *(v256_u *)((void *)v6 + 80);
                *(v256_u *)local_1a8 = v30;
                v31 = *(uint128_t *)((void *)v6 + 112);
                v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v33 = v_fmuladd32x4(v_shuffle64x2(v32, v32, 1, 3), 0x4200000042000000, v31);
                *(uint128_t *)&local_1a8[48] = v33;
            } else {
                sub_144fbdf60(v14, local_1a8);
                v33 = *(uint128_t *)&local_1a8[48];
            }
            v34 = (struct s_144fbdf60_0 *)sub_144fbbe70(v2->f0x9c_32);
            if (v34 != NULL) {
                v35 = *(uint128_t *)v24;
                local_f8 = *(uint128_t *)&local_1a8[16];
                local_e8 = v35;
                local_108 = v33;
                v36 = (uint8_t)sub_14106c890(&local_e8, &local_f8, &local_108) != 0 ? (uint32_t)0x89f230a2 : 0x37418674;
                *(ptr_u *)&local_218[8] = local_208;
                *(uint64_u *)local_218 = 3;
                *(uint32_u *)&local_208[16] = 0;
                if ((uint8_t)sub_14115bb90(local_218, v36) == 0) {
                    *(uint32_u *)&local_218[4] = 0;
                    v37 = *(uint64_u *)&local_218[8];
                    if (((v37 == 0) | ((uint64_t)local_208 == v37)) == 0) {
                        sub_144d9c130(v37);
                    }
                    goto L_b61;
                }
                local_118 = *(uint128_t *)v24;
                sub_144dc3790(&local_118, local_88);
                sub_140e7c2b0(v34, &local_78, local_88);
                v38 = local_78;
                v39 = (void *)a1->f0x2d0_64;
                v40 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                v43 = rsqrtps(v42);
                v44 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v42), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v38), 0x3f800000);
                v45 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v44, v44, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v44, v44, 1, 2, 4, 7), 0x3f800000));
                VCALL(v39, 18)(v39, &local_98, 0, 1.0f);
                v46 = local_98;
                class_1462e68f0__vf65((struct class_1462e68f0 *)v2, &local_a8);
                v47 = *(ptr_u *)&local_208[24];
                v48 = v_fsub32x4(local_a8, v46);
                if (!(0.0f > f32_fma(as_f32((uint32_t)v_shuffle64x2(v45, v45, 1, 2)), as_f32((uint32_t)v_shuffle64x2(v48, v48, 1, 2)), f32_fma(as_f32((uint32_t)v_shuffle32x4(v45, v45, 1, 1, 3, 3)), as_f32((uint32_t)v_shuffle32x4(v48, v48, 1, 1, 3, 3)), as_f32((uint32_t)v45) * as_f32((uint32_t)v48))))) {
                    sub_1416c6d80(local_140, v6, 0, local_218);
                    v49 = (struct s_1420cad50_1 *)sub_14021d280(local_140);
                    if (v49 != NULL) {
                        sub_14065f580(v47, &g_1463cb688, v49, 0);
                    }
                    sub_1416c6d80(local_168, v2, 0, local_240);
                    v50 = (uint64_t)local_168;
                } else {
                    sub_1416c6d80(local_140, v2, 0, local_240);
                    v51 = (struct s_1420cad50_1 *)sub_14021d280(local_140);
                    if (v51 != NULL) {
                        sub_14065f580(v47, &g_1463cb688, v51, 0);
                    }
                    sub_1416c6d80(local_168, v6, 0, local_218);
                    v50 = (uint64_t)local_168;
                }
                v52 = (struct s_1420cad50_1 *)sub_14021d280(v50);
                if (v52 != NULL) {
                    sub_14065f580(v47, &g_1463cb68c, v52, 0);
                }
                v53 = *(ptr_u *)&local_168[16];
                if (v53 != NULL) {
                    VCALL(v53, 0)(v53, 1);
                }
                v54 = *(ptr_u *)&local_140[16];
                if (v54 != NULL) {
                    VCALL(v54, 0)(v54, 1);
                }
                *(uint32_u *)&local_218[4] = 0;
                v55 = *(uint64_u *)&local_218[8];
                if (((v55 == 0) | ((uint64_t)local_208 == v55)) == 0) {
                    sub_144d9c130(v55);
                }
            }
        }
        *(uint32_u *)&local_240[4] = 0;
        v56 = *(uint64_u *)&local_240[8];
        if (((v56 == 0) | ((uint64_t)local_230 == v56)) != 0) {
            sub_141317e70(*(uint64_u *)a1->f0x250_64, a2->f0x50_64);
            return;
        }
        sub_144d9c130(v56);
        sub_141317e70(*(uint64_u *)a1->f0x250_64, a2->f0x50_64);
        return;
    }
L_b61:
    *(uint32_u *)&local_240[4] = 0;
    v57 = *(uint64_u *)&local_240[8];
    if (((v57 == 0) | ((uint64_t)local_230 == v57)) != 0) {
        return;
    }
    sub_144d9c130(v57);
    return;
}
