#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141335a20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/scene/scene_1413361f0.h"
#include "americas/src/sub_story/game/scene/scene_141336700.h"
#include "americas/src/sub_story/game/scene/scene_1413367a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144557d60.h"
#include "americas/src/sub_story/game/renderer/renderer_14455b220.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445844c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445844e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445845b0.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"

int32_t sub_141335a20(struct class_14658da80 *a1)
{
    uint32_t v1, v5, v6, v11, v12, v17, v23, v24, v26, v30, v32, v33, v35, v36, v41, v43, v45, v49, v50,
        v52, v55;
    struct s_141335a20_32 *v2;
    void *v3, *v8, *v9, *v10, *v13, *v18, *v20, *v22, *v37, *v47, *v51, *v54;
    uint8_t v4, v7, v29;
    uint64_t v14, v19, v21, v25, v27, v28, v34, v38, v42, v44, v46, v48;
    bool v15;
    struct s_141335a20_33 *v16;
    uint128_t v31, v39, v40;
    struct class_14663bde0 *v53;
    struct class_14663bde0 *v56;
    uint8_t local_1c8[16];
    uint8_t local_1a1[17];
    uint32_t local_190;
    uint32_t local_18c;
    uint8_t local_188[52];
    uint8_t local_148[48];
    uint8_t local_118[32];
    uint8_t local_f8[64];
    uint8_t local_b8[64];

    v1 = ((uint32_t (*)(FD_ANYARGS))a1->vt->vf5)(a1);
    v2 = (struct s_141335a20_32 *)a1->f0x28_64;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (void *)v2->f0x10_64;
    }
    v4 = a1->f0x48_8;
    *(uint64_u *)local_b8 = 0;
    *(uint32_u *)&local_b8[8] = 0x10000;
    *(ptr_u *)&local_b8[16] = &local_b8[32];
    *(v256_u *)&local_b8[24] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_b8[56] = 0;
    *(uint8_t *)local_1a1 = 0;
    *(uint64_u *)local_f8 = 0;
    *(uint32_u *)&local_f8[8] = 0x10000;
    *(ptr_u *)&local_f8[16] = &local_f8[32];
    *(v256_u *)&local_f8[24] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_f8[56] = 0;
    v5 = ((uint32_t)v4 & 2) >> 1;
    v6 = ((uint8_t)a1->f0x46_16 & 2) == 0 ? (uint32_t)a1->f0x44_8 : 1;
    local_190 = ((uint32_t (*)(FD_ANYARGS))a1->vt->vf5)(a1);
    local_18c = 0;
    v7 = v4 & 1;
    a1->vt->vf21(a1, v7, v5, v1, &local_18c, &local_190, local_1a1);
    v8 = (void *)(a1->f0x28_64 + 24);
    sub_14515adb0(v8);
    v9 = (void *)a1->f0x30_64;
    if (v9 == NULL) {
        v10 = NULL;
        v11 = 0;
        sub_14515ada0(v8);
    } else if ((a1->f0x48_8 & 4) != 0) {
        v10 = NULL;
        v11 = 0;
        sub_14515ada0(v8);
    } else {
        v12 = ((uint32_t (*)(FD_ANYARGS))VCALL(v9, 3))(v9);
        *(uint32_u *)&local_1a1[13] = v1;
        *(uint32_u *)&local_1a1[1] = v6;
        if (((v12 == 2) & v4) != 0) {
            v13 = (void *)a1->f0x30_64;
            sub_14455be40(VCALL(v13, 9)(v13), local_b8);
            v14 = (uint64_t)local_b8;
            v10 = NULL;
        } else {
            v15 = v7 != 0;
            if (!v15 && *(uint8_t *)local_1a1 == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 22))(v3, a1->f0x58_64)   != 0) {
                    if (VCALL(v3, 23)(v3, a1)   != 0) {
                        v16 = (struct s_141335a20_33 *)a1->f0x50_64;
                        if (v16 != NULL) {
                            v14 = (uint64_t)&v16->f0x18_32;
                            v10 = NULL;
                            goto L_b11;
                        }
                    }
                }
            }
            v17 = local_190;
            *(uint128_u *)local_1c8 = 0;
            v10 = (void *)sub_1445594f0(v17, v6, (void *)a1 + 56, 0, *(uint64_u *)local_1c8, *(uint64_u *)&local_1c8[8]);
            if (v10 == NULL) {
                v11 = 0;
                sub_14515ada0(v8);
                goto L_b22;
            }
            sub_14455be40(v10, local_b8);
            *(uint32_u *)local_b8 = v1 | 0x100000;
            v14 = (uint64_t)local_b8;
        L_b11:
            v18 = (void *)a1->f0x30_64;
            if (*(uint8_t *)local_1a1 != 0) {
                v19 = (uint64_t)sub_141336700;
            } else {
                v20 = (void *)a1->f0x58_64;
                VCALL(v20, 2)(v20,   &v19);
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 8))(v18, v14, v19, 0)   == 0) {
                v11 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                if (v14 != a1->f0x50_64 + 24) {
                    sub_14515ada0(v8);
                    goto L_b22;
                }
                VCALL(v3, 25)(v3, a1, 0);
                sub_14515ada0(v8);
                goto L_b22;
            }
            if (!v15) {
                v21 = 0;
                v22 = NULL;
                goto L_b16;
            }
        }
        if (*(uint8_t *)local_1a1 == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 22))(v3, a1->f0x58_64)   != 0) {
                if (VCALL(v3, 23)(v3, a1)   != 0) {
                    v21 = a1->f0x50_64 + 24;
                    v22 = NULL;
                    goto L_b50;
                }
            }
        }
        a1->vt->vf6(a1, local_188, 0);
        v23 = local_190;
        *(uint128_u *)local_1c8 = 0;
        v22 = (void *)sub_1445594f0(v23, *(uint32_u *)&local_1a1[1], local_188, 0, *(uint64_u *)local_1c8, *(uint64_u *)&local_1c8[8]);
        if (v22 == NULL) {
            v11 = 0;
            sub_14515ada0(v8);
            goto L_b22;
        }
        sub_14455be40(v22, local_f8);
        v21 = (uint64_t)local_f8;
    L_b50:
        v24 = local_18c;
        if (v24 != 0) {
            v25 = v24;
            sub_1445844e0(v21, v14, v25);
            v14 = v21;
        } else {
            v26 = (uint32_t)sub_1445844c0(*(uint32_u *)&local_1a1[13]);
            local_18c = v26;
            v27 = v26;
            sub_1445844e0(v21, v14, v27);
            v14 = v21;
        }
    L_b16:
        v28 = sub_1406fedb0(*(uint32_u *)&local_1a1[13]);
        v29 = *(uint8_t *)local_1a1;
        *(uint32_u *)&local_1a1[9] = v28;
        if (v29 == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 22))(v3, a1->f0x58_64)   != 0) goto L_b18;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 22))(v3, a1->f0x58_64)   == 0) {
            if (*(uint32_u *)&local_1a1[9] == 0) goto L_b19;
            v30 = 0;
            do {
                *(v256_u *)&local_188[16] = v256(0, 0, 0, 0);
                *(v256_u *)local_148 = v256(0, 0, 0, 0);
                *(v256_u *)local_188 = v256(0, 0, 0, 0);
                sub_1413367a0(v14, v30, local_148);
                v31 = *(uint128_u *)&local_148[8];
                v32 = *(uint32_u *)local_148;
                v33 = *(uint32_u *)&local_148[4];
                v34 = *(uint64_u *)&local_148[24];
                *(uint32_u *)local_188 = v32;
                *(uint32_u *)&local_188[4] = v33;
                *(uint128_u *)&local_188[8] = v31;
                *(uint64_u *)&local_188[24] = v34;
                *(uint64_u *)&local_188[32] = 0;
                *(uint32_u *)&local_188[40] = v32;
                *(uint32_u *)&local_188[44] = v33;
                *(uint32_u *)&local_188[48] = v30;
                a1->vt->vf19(a1, local_188, 1, 0);
                v35 = v30 + 1;
                v30 = v35;
            } while (*(uint32_u *)&local_1a1[9] != v30);
            v21 = v35;
        } else {
            if (VCALL(v3, 23)(v3, a1)   == 0) {
                if (v21 == 0) {
                    a1->vt->vf6(a1, local_188, 0);
                    v36 = local_190;
                    *(uint128_u *)local_1c8 = 0;
                    *(uint64_u *)&local_1a1[1] = sub_1445594f0(v36, *(uint32_u *)&local_1a1[1], local_188, 0, *(uint64_u *)local_1c8, *(uint64_u *)&local_1c8[8]);
                    if (v22 != NULL) {
                        VCALL(v22, 2)(v22);
                    }
                    if (*(uint64_u *)&local_1a1[1] == 0) {
                        v11 = 0;
                        sub_14515ada0(v8);
                        goto L_b22;
                    }
                    v22 = *(ptr_u *)&local_1a1[1];
                    sub_14455be40(v22, local_f8);
                    v21 = (uint64_t)local_f8;
                }
            } else {
                v21 = a1->f0x50_64 + 24;
            }
            v37 = (void *)a1->f0x58_64;
            sub_1445845b0(v21, v14, VCALL(v37, 2)(v37));
            v14 = v21;
        }
    L_b18:
        if ((v4 & 2) != 0 && *(uint32_u *)&local_1a1[9] != 0) {
            *(uint64_u *)&local_1a1[1] = 0;
            do {
                v38 = *(uint64_u *)&local_1a1[1];
                *(v256_u *)local_188 = v256(0, 0, 0, 0);
                *(v256_u *)local_148 = v256(0, 0, 0, 0);
                sub_1413367a0(v14, v38, local_188);
                if (a1->f0x44_8 < 2) goto continue_b62;
                v39 = *(uint128_u *)&local_188[8];
                v40 = *(uint64_u *)local_188;
                *(uint64_u *)&local_148[32] = *(uint64_u *)&local_188[24];
                v41 = 1;
                do {
                    v21 = a1->f0x50_64 + 24;
                    v42 = sub_1406fedb0(*(uint32_u *)v21);
                    v43 = (uint32_t)v42 * v41 + *(uint64_u *)&local_1a1[1];
                    sub_1413367a0(v21, v43, local_148);
                    if (*(uint8_t *)local_1a1 == 0) {
                        sub_144584650(local_148, local_188, *(uint32_u *)&local_1a1[13]);
                        v39 = *(uint128_u *)&local_148[8];
                        v40 = *(uint64_u *)local_148;
                        v44 = *(uint64_u *)&local_148[24];
                        *(uint64_u *)&local_148[32] = v44;
                        *(uint128_u *)&local_188[8] = v39;
                        *(uint64_u *)&local_188[24] = v44;
                    } else {
                        v45 = *(uint32_u *)&local_1a1[13];
                        v46 = *(uint64_u *)&local_148[32];
                        *(uint128_u *)&local_118[8] = v39;
                        v40 = v_umax32x4(v_lshr32x4(v40, 1), u128(0x100000001, 0x100000001));
                        *(uint64_u *)&local_118[24] = v46;
                        *(uint64_u *)local_118 = v40;
                        sub_144584650(local_118, local_188, v45);
                        v47 = (void *)a1->f0x58_64;
                        *(uint64_u *)&local_148[40] = *(uint64_u *)(v14 + 24);
                        v48 = VCALL(v47, 2)(v47);
                        sub_144584b00(local_148, local_118, v45, v48, *(uint64_u *)&local_148[40]);
                        v21 = v45;
                    }
                    *(uint64_u *)local_188 = v40;
                    v49 = v41 + 1;
                    v41 = v49;
                } while (v41 < a1->f0x44_8);
            continue_b62:
                v50 = (uint32_t)*(uint64_u *)&local_1a1[1] + 1;
                *(uint64_u *)&local_1a1[1] = v50;
            } while (v50 != *(uint32_u *)&local_1a1[9]);
        }
    L_b19:
        if (v14 != a1->f0x50_64 + 24) {
            a1->vt->vf22(a1, v14);
        } else {
            VCALL(v3, 25)(v3, a1, 1);
        }
        sub_14515ada0(v8);
        v11 = (v21 & 0xffffffffffffff00) | 1;
        if (v22 != NULL) {
            VCALL(v22, 2)(v22);
        }
    }
L_b22:
    if (v10 != NULL) {
        VCALL(v10, 2)(v10);
    }
    sub_1413361f0(local_f8);
    v51 = *(ptr_u *)&local_f8[24];
    if (v51 != NULL) {
        v52 = atomic_add32((uint64_t)v51, 0xffffffff);
        if (v52 == 1) {
            v53 = *(ptr_u *)&g_14abcc310;
            v53->vt->vf12__purecall(v53, v51);
        }
    }
    sub_1413361f0(local_b8);
    v54 = *(ptr_u *)&local_b8[24];
    if (v54 != NULL) {
        v55 = atomic_add32((uint64_t)v54, 0xffffffff);
        if (v55 == 1) {
            v56 = *(ptr_u *)&g_14abcc310;
            v56->vt->vf12__purecall(v56, v54);
        }
    }
    return v11;
}
