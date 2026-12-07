#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac7af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051b90.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/peds/peds_140217870.h"
#include "americas/src/sub_story/game/task/ai_1403c7dc0.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/peds/peds_140803cf0.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/network/network_140d66160.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/audio/audio_140da93b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140da97f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/peds/peds_1413653f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e6420.h"
#include "americas/src/sub_story/game/scene/scene_141556c10.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/task/ai_14172f830.h"
#include "americas/src/sub_story/game/renderer/renderer_141801ff0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14195ec10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a28e20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14205eed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e611c0.h"
#include "americas/src/sub_story/game/camera/camera_14383f8d0.h"
#include "americas/src/sub_story/game/peds/peds_1446d2be0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca2d70.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5ad0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144efb370.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/task/ai_1452efd70.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/animation/animation_14554ee30.h"

void sub_141ac7af0(struct class_146663950 *a1)
{
    uint32_t v1, v4, v5, v7;
    uint64_t v2, v12, v13, v14;
    struct s_141ac7af0_32 *v3;
    void *v6, *v9;
    struct s_140217560_1 *v8;
    struct s_141ac7af0_33 *v10;
    uint8_t v11;
    struct s_140da93b0_1 *v15;

    v1 = a1->f0x140_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = a1->f0x310_32;
    if (v7 == -1) {
        return;
    }
    v8 = (struct s_140217560_1 *)a1->f0x10_64;
    v9 = v6 + (uint32_t)v2 * v3->f0x8_32;
    v10 = (struct s_141ac7af0_33 *)sub_144ed5ad0(v9, v7);
    if (v10 == NULL) {
        sub_141801ff0(a1, 127, 0);
        v11 = 0;
    } else {
        sub_141801ff0(a1, 127, v10->f0x34_32 == 4);
        v11 = v10->f0x34_32 == 2;
    }
    sub_141801ff0(a1, 106, v11);
    v12 = sub_141591000(v8);
    sub_141801ff0(a1, 128, (uint8_t)v12);
    sub_141ac82a0(a1);
    if ((uint8_t)sub_141ac8490(a1) != 0) {
        sub_141801ff0(a1, 3, 1);
    }
    if ((uint8_t)sub_140803cf0(v9, a1->f0x310_32, 20) != 0) {
        sub_141801ff0(a1, 59, 1);
    }
    if ((a1->f0x1ce_8 & 2) != 0 && *(uint8_t *)(v9 + 48) == 2 && *(uint8_t *)(v9 + 250) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1413e6420(v8, v9, 0x24d5e69e, a1->f0x310_32) != 0), 1)) {
            if ((uint8_t)sub_14092e500(v9, a1->f0x310_32, 11) == 0) {
                sub_141801ff0(a1, 150, 0);
                sub_141801ff0(a1, 149, 1);
                sub_141801ff0(a1, 162, 0);
                goto L_b11;
            }
        }
        v13 = a1->f0x4c0_64;
        if (!((v13 >> 30) & 1)) {
            a1->f0x4c0_64 = v13 | 0x40000000;
        }
    }
L_b11:
    v14 = sub_141ac7dc0(a1, 0);
    sub_141801ff0(a1, 158, (uint8_t)v14);
    if ((a1->f0x1ba_8 & 0x20) != 0) {
        if ((uint8_t)sub_1446e5d40(a1->f0x10_64, (uint16_t)a1->f0x1c0_32, v9, a1->f0x310_32) == 0) {
            sub_141801ff0(a1, 3, 1);
        }
    }
    v15 = (struct s_140da93b0_1 *)sub_1411d14d0(a1->f0x140_32);
    if (v15 != NULL) {
        sub_141ac8320(v8, v15, a1->f0x310_32, a1->f0x318_32, 1);
        sub_140da93b0(v8, v15, (__clobbered_r8 & 0xffffffffffffff00) | 1); return;
    }
    return;
}

int8_t sub_141ac7dc0(struct class_146663950 *a1, uint32_t a2)
{
    struct s_141ac7e10_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_141ac7e10_0 *)a1->f0x10_64;
    v2 = a1->f0x310_32;
    v3 = sub_141ac7e10(v1, sub_1411d14d0(a1->f0x140_32), v2, a2);
    return (uint8_t)v3 & (uint8_t)((a1->f0x1c8_32 >> 30) & 1);
}

int32_t sub_141ac7e10(struct s_141ac7e10_0 *a1, struct s_141ac7e10_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v4, v6, v8, v9, v14, v27, v37, v39;
    struct s_141ac7e10_32 *v2;
    struct s_141ac7e10_33 *v3;
    struct s_141ac7e10_34 *v5;
    struct s_141ac7e10_35 *v7;
    void *v10, *v12, *v13;
    uint64_t v11, v24, v36;
    struct s_141ac7e10_36 *v15;
    struct s_144ca2d70_0 *v16;
    struct s_141ac7e10_37 *v17;
    struct s_144ca2d70_0 *v18;
    struct s_141ac7e10_39 *v19;
    struct s_141ac7e10_40 *v20;
    uint128_t v21, v22, v23, v25, v28, v29, v30, v31, v32, v33, v34;
    struct s_140d66160_0 *v26;
    struct s_141ac7e10_38 *v35;
    struct s_140066b50_0 *v38;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x9c_32;
    v2 = (struct s_141ac7e10_32 *)sub_144da6540(v1);
    if (v2 != NULL) {
        v3 = (struct s_141ac7e10_33 *)v2->f0x10a0_64;
        if (__builtin_expect(!!(v3 != NULL && (v3->f0x10_8 & 2) != 0), 0)) {
        L_b4:
            v4 = 0;
        L_b5:
            return v4;
        }
    }
    v5 = (struct s_141ac7e10_34 *)sub_145226dc0(v1);
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        return 0;
    }
    v6 = v5->f0x660_32;
    if (v6 == 0x1ffff) {
        return 0;
    }
    v7 = *(ptr_u *)&g_14abb6918;
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0) {
        return 0;
    }
    if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
        return 0;
    }
    v10 = (void *)v7->f0x0_64;
    if (v10 == NULL) {
        return 0;
    }
    v11 = v8 * v7->f0x8_32;
    if ((uint8_t)sub_140051b90(a1->f0x20_64) == 0) {
        return 0;
    }
    v12 = v10 + v11;
    if ((uint8_t)sub_140051b90(*(uint64_u *)(v12 + 32)) == 0) {
        return 0;
    }
    v13 = v12 + 156;
    v14 = *(uint32_u *)v13;
    v15 = (struct s_141ac7e10_36 *)sub_144dd7540(v14);
    if (v15 != NULL) {
        v16 = (struct s_144ca2d70_0 *)v15->f0x4c0_64;
        if (v16 != NULL) {
            if ((uint8_t)sub_144ca2d70(v16, a2) != 0) {
                return 0;
            }
        }
    }
    v17 = (struct s_141ac7e10_37 *)sub_144dd7540(v1);
    if (v17 != NULL) {
        v18 = (struct s_144ca2d70_0 *)v17->f0x4c0_64;
        if (v18 != NULL) {
            if ((uint8_t)sub_144ca2d70(v18, a2) != 0) {
                return 0;
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)a4 == 0), 0)) {
        v19 = (struct s_141ac7e10_39 *)sub_144ef6280(v14);
        if (v19 == NULL) {
            if (a3 == -1) {
                return 0;
            }
        } else {
            if (__builtin_expect(!!((v19->f0x52_8 & 0x40) != 0 || (v19->f0xde_8 & 0x40) != 0 || (v19->f0x83_8 & 0x40) != 0), 1)) {
                return 0;
            }
            if (a3 == -1) {
                return 0;
            }
            if (__builtin_expect(!!((v19->f0x10c_32 & 0x40000000) != 0), 0)) {
                return 0;
            }
        }
        v20 = (struct s_141ac7e10_40 *)sub_14096f9f0(a2, a3);
        if (v20 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_14554ee30(v20->f0x8_64, v20->f0x58_32) == 0) {
            return 0;
        }
        v21 = *(uint128_t *)(v12 + 112);
        v22 = a2->f0x50_64;
        v23 = *(uint128_t *)((void *)a2 + 112);
        local_78 = v22;
        local_68 = v21;
        local_88 = v23;
        v24 = sub_140da97f0(&local_68, &local_78, &local_88);
        v25 = *(uint128_t *)((void *)a1 + 112);
        local_a8 = v22;
        local_98 = v25;
        local_b8 = v23;
        if ((uint8_t)v24 != (uint8_t)sub_140da97f0(&local_98, &local_a8, &local_b8)) {
            return 0;
        }
        v26 = (struct s_140d66160_0 *)sub_144eb3780(a2->f0x9c_32);
        if (v26 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_141a28e20(v26, 0) != 0) {
            return 0;
        }
        if ((uint8_t)sub_140d66160(v26, a1, 0, 0) == 0) {
            return 0;
        }
        if ((uint8_t)sub_140d66160(v26, v12, 0, 0) == 0) {
            return 0;
        }
        if ((uint8_t)sub_145430e70(a1->f0x9c_32, 149) != 0) {
            return 0;
        }
        if ((uint32_t)sub_141557480(a1, 0) == 3) {
            return 0;
        }
        if ((uint8_t)sub_1413e6420(a1, a2, 0xdc0f380b, a3) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_1406e4300(a2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_143840140(a1, __noarg, __noarg) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14092e600(a1, 1, 0, 0) != 0) {
        return 0;
    }
    v27 = a1->f0x9c_32;
    if ((uint8_t)sub_144efb370(v27) != 0) {
        return 0;
    }
    v28 = *(uint128_t *)((void *)a2 + 96);
    v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = rsqrtps(v31);
    v33 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v28, u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32)), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    if (0.96f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)))) {
        return 0;
    }
    if ((uint8_t)sub_1452efd70(a2->f0x9c_32) != 0) {
        return 0;
    }
    v35 = (struct s_141ac7e10_38 *)sub_144eda820(v27);
    if (v35 != NULL && (v35->f0x369_8 & 0x10) != 0) {
        return 0;
    }
    v36 = sub_144e6ea40(v27);
    if (v36 == 0) {
        v37 = v27;
        v38 = NULL;
    } else {
        v38 = (struct s_140066b50_0 *)sub_144e6e9f0(v36);
        if ((uint8_t)sub_140066b50(v38, 0x2c7308e15) != 0) {
            return 0;
        }
        if ((uint8_t)sub_140066b50(v38, 0x29cdc96c2) != 0) goto L_b4;
        v37 = a1->f0x9c_32;
    }
    if ((uint8_t)sub_140d6c630(v37) == 0) goto L_b4;
    v39 = *(uint32_u *)v13;
    if ((uint8_t)sub_140d6c630(v39) == 0) goto L_b4;
    if ((uint8_t)sub_144db7b40(v39) != 0) goto L_b4;
    if ((uint8_t)sub_141365d70(v12) != 0) goto L_b4;
    v4 = ((uint64_t)v38 & 0xffffffffffffff00) | (uint8_t)(sub_144da10f0(*(uint32_u *)v13) != 0);
    goto L_b5;
}

void sub_141ac82a0(struct class_146663950 *a1)
{
    struct s_141ac82a0_32 *v1;
    void *v2, *v5;
    uint64_t v3;
    uint8_t v4;

    v1 = (struct s_141ac82a0_32 *)a1->f0x6d8_64;
    if (v1->f0x10_32 != -1) {
        v2 = (void *)v1->f0x8_64;
        if (v2 == NULL) {
            v3 = 0;
            v4 = 0;
            sub_141801ff0(a1, 150, v3);
            sub_141801ff0(a1, 149, v4); return;
        }
        v5 = v2 + (uint64_t)(v1->f0x4_32 - 1) * 288;
        if (*(uint8_t *)(v5 + 165) == 1) {
            v3 = *(uint8_t *)(v5 + 164);
            v4 = 1;
            sub_141801ff0(a1, 150, v3);
            sub_141801ff0(a1, 149, v4); return;
        }
    }
    v3 = 0;
    v4 = 0;
    sub_141801ff0(a1, 150, v3);
    sub_141801ff0(a1, 149, v4); return;
}

void sub_141ac8320(struct s_141ac8320_0 *a1, struct s_141ac8320_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_141ac8320_32 *v2;
    uint32_t v3, v5, v10, v17, v18, v19;
    struct s_141ac8320_33 *v4;
    void *v6, *v7, *v13, *v14;
    uint64_t v8, v9, v15, v16;
    struct s_141ac8320_34 *v11;
    uint32_t v12;
    struct s_142e61220_0 *v20;
    struct s_141ac8320_35 *v21;

    v1 = a5;
    v2 = (struct s_141ac8320_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x658_32;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_14908f800;
        if (v4 != NULL) {
            if (v4->f0x20_8 != 1 || v4->f0x21_8 == 1) {
                v5 = v4->f0x14_32;
                if (v5 == 0) goto L_b21;
                v6 = (void *)v4->f0x18_64;
                v7 = *(ptr_u *)&g_14ab83ec0;
                v8 = (uint64_t)v5 << 2;
                v9 = 0;
                for (;;) {
                    v10 = *(uint32_u *)(v6 + v9);
                    v11 = v7 + v10;
                    if (*(uint32_u *)((v10 != 0 ? (uint64_t)v11 : (uint64_t)v10) + 32) == v3) break;
                    v9 = v9 + 4;
                    if (v8 == v9) goto L_b21;
                }
            } else {
                v12 = v4->f0x14_32 - 1;
                if (v12 < 0) goto L_b21;
                v13 = (void *)v4->f0x18_64;
                v14 = *(ptr_u *)&g_14ab83ec0;
                v15 = 0;
                v16 = (uint32_t)v12;
                for (;;) {
                    v17 = (uint32_t)(v15 + v16) >> 1;
                    v18 = *(uint32_u *)(v13 + ((uint64_t)v17 << 2));
                    v11 = v14 + v18;
                    v19 = *(uint32_u *)((v18 != 0 ? (uint64_t)v11 : (uint64_t)v18) + 32);
                    if (v19 == v3) break;
                    if (v19 > v3) {
                        v16 = v17 - 1;
                    } else {
                        v15 = v17 + 1;
                    }
                    if ((int32_t)v15 > (int32_t)v16) goto L_b21;
                }
            }
            if (v11 != NULL && v11->f0x19_8 == 1) {
                sub_14205eed0(a2->f0x9c_32, v11->f0x10_64, 0);
            }
        }
    }
L_b21:
    if (a4 == -1) {
        return;
    }
    if (__builtin_expect(!!(a3 != -1 && v1 != 0), 1)) {
        v20 = (struct s_142e61220_0 *)sub_140217870(a2, a1, a3, a4);
        if (v20 != NULL) {
            v21 = (struct s_141ac8320_35 *)sub_142e61220(v20, 0x9a6dcb69);
            if (v21 != NULL) {
                sub_14205eed0(a2->f0x9c_32, v21->f0x10_64, 1);
                v2->f0x658_32 = v21->f0x20_32;
            }
        }
    }
    return;
}

int32_t sub_141ac8490(struct class_146663950 *a1)
{
    struct s_141ac8490_32 *v1;
    struct class_1462e6510 *v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    if (__builtin_expect(!!((a1->f0x1ca_8 & 0x40) == 0), 1)) {
        return 0;
    }
    v1 = (struct s_141ac8490_32 *)a1->f0x10_64;
    v2 = (struct class_1462e6510 *)sub_1450fb340(a1->f0x140_32);
    v3 = (void *)sub_144e63cf0(v1->f0x20_64, v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    local_c8 = 0;
    local_d8 = 0;
    if ((uint8_t)sub_14195ec10(v2, v1, a1->f0x310_32, &local_c8, &local_d8, 0, 0, 0x3f000000) == 0) {
        return 0;
    }
    local_b8 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_b8, &local_a8);
    v4 = local_c8;
    v5 = local_a8;
    v6 = v_fsub32x4(v5, v4);
    v7 = v_fmul32x4(v6, v6);
    if (!(0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))))) {
        v8 = local_d8;
        v9 = v_fsub32x4(v8, v4);
        v10 = VCALL(v3, 8)(v3, &local_a8);
        v11 = insert128(v10, as_u32(as_f32((uint32_t)v10) + as_f32((uint32_t)v10)), 0, 32);
        v12 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        v16 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15);
        v17 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v14)), 0, 32) & insert128(v16, as_u32(as_f32((uint32_t)v16) * as_f32((uint32_t)v14)), 0, 32);
        v18 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v11, insert128(v17, as_u32(as_f32((uint32_t)v17) * 0.5f), 0, 32), 0, 4, 2, 3), 0x3f400000, 0, 1, 4, 3), v11, 0, 1, 2, 4);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(0, v18)) & 7) == 0) {
            v19 = *(uint128_t *)((void *)v2 + 96);
            v20 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v14), v_fmul32x4(v9, v16), 0x3f80000000000000);
            v21 = v_shuffle32x4(v20, 0, 0, 4, 1, 5);
            v22 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v19, v19, 1, 2, 4, 7)), v_shuffle32x4(v20, v20, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), v_shuffle32x4(v20, v20, 1, 2, 4, 7)));
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = rsqrtps(v25);
            v27 = v_fmul32x4(v_fadd32x4(v8, v4), u128(0xbf000000bf000000, 0xbf000000bf000000));
            v28 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v25), v_fmul32x4(v22, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26)), 0x3f800000);
            v29 = v_shuffle32x4(v28, v19, 0, 4, 1, 5);
            v30 = (uint32_t)v27;
            v31 = v_shuffle32x4(v29, v21, 0, 4, 1, 5);
            v32 = v_shuffle32x4(v_shuffle32x4(v28, v19, 2, 6, 3, 7), v_shuffle32x4(v20, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v33 = v_shuffle32x4(v29, v21, 2, 6, 3, 7);
            v34 = (uint32_t)v5;
            v35 = v_fmuladd32x4(v32, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v31, v_shuffle32x4(v30, v30, 0, 0, 0, 0))));
            v36 = v_fmuladd32x4(v32, v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v31)));
            return (uint32_t)((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v35, v18) ^ u128(0x8000000080000000, 0x8000000080000000), v36) & v_fcmp_ole32x4(v36, v_fsub32x4(v18, v35))) & 7) == 0);
        }
    }
    return 0;
}
