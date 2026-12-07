#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc53a0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118100.h"
#include "americas/src/sub_story/game/physics/physics_140575e70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5850.h"

void sub_144fc53a0(struct s_144fc53a0_0 *a1, uint128_t a2)
{
    uint8_t v1;
    uint32_t v2;
    struct s_144fc53a0_33 *v3, *v12;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11;
    uint8_t local_a8[48];
    uint8_t local_68[64];

    v1 = a1->f0x0_8;
    if ((v1 & 2) != 0 || (v1 & 1) == 0) {
        return;
    }
    if (a1->f0x14_32 != 0) {
        return;
    }
    if ((uint8_t)sub_144fc5520(a1, a2) == 0) {
        return;
    }
    if (a1->f0x18_32 != 0) {
        v2 = *(uint32_u *)(a1->f0x40_64 + 60);
        sub_140118050(local_a8, (void *)a1 + 28);
        sub_140118100(a1, a1->f0x30_32, a1->f0x18_32, (void *)a1 + 216, (void *)a1 + 232, (void *)a1 + 96, local_a8, v2);
    }
    v3 = (struct s_144fc53a0_33 *)a1->f0x48_64;
    if (v3 != NULL) {
        if (v3->f0x13c_32 != 0) {
            sub_140118050(local_a8, (void *)v3 + 312);
            v4 = v_fmuladd32x4(0, *(uint128_u *)&local_a8[32], v_fmuladd32x4(0, *(uint128_t *)local_a8, *(uint128_u *)&local_a8[16]));
            v5 = v_fmul32x4(v4, v4);
            v6 = (uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            v8 = rsqrtps(v7);
            v9 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8);
            v10 = v_fmul32x4(v9, v4);
            v11 = atan2f(v_fmuladd32x4(v_fneg32x4(v4), v9, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v10, v10, 1, 1, 3, 3));
            sub_140118050(local_68, a1->f0x48_64 + 312);
            v12 = (struct s_144fc53a0_33 *)a1->f0x48_64;
            sub_140118100(a1, v12->f0x0_32, v12->f0x13c_32, (void *)v12 + 280, (void *)v12 + 296, (void *)v12 + 144, local_68, (uint32_t)v11);
        }
    }
    a1->f0x0_8 = a1->f0x0_8 | 2;
    return;
}

int32_t sub_144fc5520(struct s_144fc5520_0 *a1, float a2)
{
    uint32_t v1, v4, v9, v16, v17, v18, v20, v23, v25, v26, v28, v29, v31, v32, v37, v44, v45, v46, v48,
        v51, v53, v54;
    struct s_144fc5520_32 *v2;
    uint64_t v3, v7, v8, v14, v15, v21, v35, v36, v42, v43, v49;
    void *v5, *v6, *v12, *v13, *v22, *v24, *v33, *v34, *v40, *v41, *v50, *v52;
    struct s_144fc5520_33 *v10;
    int32_t v11, v39;
    struct s_144fc5850_0 *v19;
    struct s_144fc5520_35 *v27;
    struct s_144fc5520_36 *v30;
    struct s_144fc5520_37 *v38;
    struct s_144fc5850_0 *v47;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = a1->f0x18_32;
    v2 = *(ptr_u *)&g_1498f1470;
    if (v2 == NULL) {
        v3 = v1;
    } else {
        if (v1 == 0) {
            v3 = v1;
            goto L_b27;
        }
        if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
            v4 = v2->f0x14_32;
            if (v4 == 0) {
                v3 = v1;
                goto L_b20;
            }
            v5 = (void *)v2->f0x18_64;
            v6 = *(ptr_u *)&g_14ab83ec0;
            v7 = (uint64_t)v4 << 2;
            v8 = 0;
            for (;;) {
                v9 = *(uint32_u *)(v5 + v8);
                v10 = v6 + v9;
                if (*(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v1) break;
                v8 = v8 + 4;
                if (v7 == v8) {
                    v3 = v1;
                    goto L_b19;
                }
            }
        } else {
            v11 = v2->f0x14_32 - 1;
            if (v11 < 0) {
                v3 = v1;
                goto L_b20;
            }
            v12 = (void *)v2->f0x18_64;
            v13 = *(ptr_u *)&g_14ab83ec0;
            v14 = 0;
            v15 = (uint32_t)v11;
            for (;;) {
                v16 = (uint32_t)(v14 + v15) >> 1;
                v17 = *(uint32_u *)(v12 + ((uint64_t)v16 << 2));
                v10 = v13 + v17;
                v18 = *(uint32_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
                if (v18 == v1) break;
                if (v18 <= v1) {
                    v14 = v16 + 1;
                } else {
                    v15 = v16 - 1;
                }
                if ((int32_t)v14 > (int32_t)v15) {
                    v3 = v1;
                    goto L_b19;
                }
            }
        }
        if (v10 == NULL || v10->f0x19_8 != 1) {
            v3 = v1;
        } else {
            sub_140019da0(*(uint32_u *)(v10->f0x10_64 + 48), &local_2c);
            v3 = local_2c;
        }
    }
L_b19:
    if ((uint32_t)v3 != 0) {
    L_b20:
        sub_140117f00(*(uint64_u *)&g_14ab7ee48, (uint32_t)v3, 2, 0, a2);
        v19 = *(ptr_u *)&g_14ab7ee48;
        v20 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)((uint32_t)v3 % *(uint32_u *)&g_14abcc550) << 2));
        if (v20 == -1) {
            v21 = 0x3fffff;
        } else {
            v22 = *(ptr_u *)&g_14abcc538;
            v23 = v20;
            for (;;) {
                v24 = v22 + (uint64_t)v23 * 12;
                if (*(uint32_u *)v24 != (uint32_t)v3) goto continue_144fc5675;
                v25 = *(uint32_u *)(v24 + 4);
                if (v25 == -1) {
                    v21 = 0x3fffff;
                    break;
                }
                v21 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v25 & 0x3fffff);
                break;
            continue_144fc5675:
                v26 = *(uint32_u *)(v24 + 8);
                if (v26 == -1) {
                    v21 = 0x3fffff;
                    break;
                }
                v23 = v26;
            }
        }
        if ((uint8_t)sub_144fc5850(v19, v21) == 0) {
            return 0;
        }
    }
L_b27:
    v27 = (struct s_144fc5520_35 *)a1->f0x48_64;
    v28 = (v3 & 0xffffffffffffff00) | 1;
    if (v27 == NULL) {
        return v28;
    }
    v29 = v27->f0x13c_32;
    v30 = *(ptr_u *)&g_1498f1470;
    if (v30 == NULL) {
        v31 = v29;
    } else {
        if (v29 == 0) {
            return v28;
        }
        if (v30->f0x20_8 != 1 || v30->f0x21_8 == 1) {
            v32 = v30->f0x14_32;
            if (v32 == 0) {
                v31 = v29;
                goto L_b51;
            }
            v33 = (void *)v30->f0x18_64;
            v34 = *(ptr_u *)&g_14ab83ec0;
            v35 = (uint64_t)v32 << 2;
            v36 = 0;
            for (;;) {
                v37 = *(uint32_u *)(v33 + v36);
                v38 = v34 + v37;
                if (*(uint32_u *)((v37 != 0 ? (uint64_t)v38 : (uint64_t)v37) + 32) == v29) break;
                v36 = v36 + 4;
                if (v35 == v36) {
                    v31 = v29;
                    goto L_b50;
                }
            }
        } else {
            v39 = v30->f0x14_32 - 1;
            if (v39 < 0) {
                v31 = v29;
                goto L_b51;
            }
            v40 = (void *)v30->f0x18_64;
            v41 = *(ptr_u *)&g_14ab83ec0;
            v42 = 0;
            v43 = (uint32_t)v39;
            for (;;) {
                v44 = (uint32_t)(v42 + v43) >> 1;
                v45 = *(uint32_u *)(v40 + ((uint64_t)v44 << 2));
                v38 = v41 + v45;
                v46 = *(uint32_u *)((v45 != 0 ? (uint64_t)v38 : (uint64_t)v45) + 32);
                if (v46 == v29) break;
                if (v46 > v29) {
                    v43 = v44 - 1;
                } else {
                    v42 = v44 + 1;
                }
                if ((int32_t)v42 > (int32_t)v43) {
                    v31 = v29;
                    goto L_b50;
                }
            }
        }
        if (v38 == NULL || v38->f0x19_8 != 1) {
            v31 = v29;
        } else {
            sub_140019da0(*(uint32_u *)(v38->f0x10_64 + 48), &local_30);
            v31 = local_30;
        }
    }
L_b50:
    if (v31 == 0) {
        return v28;
    }
L_b51:
    sub_140117f00(*(uint64_u *)&g_14ab7ee48, v31, 2, 0, a2);
    v47 = *(ptr_u *)&g_14ab7ee48;
    v48 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v31 % *(uint32_u *)&g_14abcc550) << 2));
    if (v48 == -1) {
        v49 = 0x3fffff;
        return sub_144fc5850(v47, v49);
    }
    v50 = *(ptr_u *)&g_14abcc538;
    v51 = v48;
    for (;;) {
        v52 = v50 + (uint64_t)v51 * 12;
        if (*(uint32_u *)v52 == v31) break;
        v53 = *(uint32_u *)(v52 + 8);
        if (v53 == -1) {
            v49 = 0x3fffff;
            return sub_144fc5850(v47, v49);
        }
        v51 = v53;
    }
    v54 = *(uint32_u *)(v52 + 4);
    if (v54 == -1) {
        v49 = 0x3fffff;
    } else {
        v49 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v54 & 0x3fffff);
    }
    return sub_144fc5850(v47, v49);
}
