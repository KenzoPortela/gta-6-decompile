#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d35750.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1402ec830.h"
#include "americas/src/sub_story/game/streaming/streaming_140510de0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/network/network_1408b9250.h"
#include "americas/src/sub_story/game/network/network_140a54dc0.h"
#include "americas/src/sub_story/game/network/network_140d360e0.h"
#include "americas/src/sub_story/game/network/network_140d36190.h"
#include "americas/src/sub_story/game/network/network_141a20fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266d2e0.h"
#include "americas/src/sub_story/game/network/network_143b273a0.h"
#include "americas/src/sub_story/game/network/network_143d15660.h"
#include "americas/src/sub_story/game/network/network_143d15670.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

int8_t sub_140d35750(uint128_t a1)
{
    sub_140d35760(a1);
    return 1;
}

void sub_140d35760(uint128_t a1)
{
    ((void (*)(FD_ANYARGS))sub_140d35770)(a1); return;
}

void sub_140d35770(void)
{
    struct s_140d35770_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v11, v13, v15, v18, v22, v23, v26, v28, v34, v35;
    int32_t v10, v12, v24, v25;
    void *v14, *v16, *v17, *v27, *v29, *v30;
    uint64_t v19, v31, v33;
    uint8_t v20, v21, v32;
    uint8_t local_43[3];

    v1 = *(ptr_u *)&g_1499ab290;
    if (v1 == NULL) {
        *(uint128_u *)&g_1492e287c = 0;
        return;
    }
    v2 = *(uint32_u *)&g_1492e1dbc;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        *(uint128_u *)&g_1492e287c = 0;
        return;
    }
    v3 = *(uint32_u *)&g_1492e287c;
    if (v3 >= v2) {
        *(uint64_u *)&g_1492e287c = 0;
        v4 = 0;
    } else {
        v4 = v3;
    }
    v5 = *(uint32_u *)&g_1492e2884;
    if (__builtin_expect(!!(v5 < v2), 1)) {
        v6 = v5;
    } else {
        *(uint64_u *)&g_1492e2884 = 0;
        v6 = 0;
    }
    v7 = v1->f0xc_32;
    v8 = *(uint32_u *)&g_1492e2880;
    if (v8 >= v7) {
        *(uint32_u *)&g_1492e2880 = 0;
        *(uint32_u *)&g_1492e287c = (v4 + 1) % v2;
        v9 = 0;
    } else {
        v9 = v8;
    }
    v10 = (int32_t)v7 < 24 ? v7 : 24;
    if (__builtin_expect(!!(v9 >= v7), 1)) {
        v11 = v2;
    } else {
        v12 = 0;
        v13 = 0;
        do {
            if (v12 >= v10) break;
            if (v13 > 499) break;
            v14 = (void *)v1->f0x0_64;
            v15 = v9 & 0x1ffff;
            if (((v14 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v15 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b16;
            v16 = v14 + v15 * v1->f0x8_32;
            v17 = (void *)(*(uint64_u *)(v16 + 8) & 0xfffffffffffffff0);
            if (v17 == NULL) goto continue_b16;
            v18 = *(uint32_u *)(*(uint64_u *)&g_1492e1dc0 + ((uint64_t)*(uint32_u *)&g_1492e287c << 2));
            v19 = sub_140d35ab0(*(uint64_u *)(v16 + 24), *(uint32_u *)(v16 + 32), v18);
            if (__builtin_expect(!!(v19 != 0), 0)) {
                v20 = *(uint8_t *)(v19 + 8);
                v21 = *(uint8_t *)(v19 + 9);
                *(uint8_t *)local_43 = 1;
                *(uint8_t *)&local_43[1] = v20;
                *(uint8_t *)&local_43[2] = v21;
                if ((uint8_t)sub_140d35af0(v17, v18, local_43) == 0) {
                    if (*(uint8_t *)&local_43[1] == 0) {
                        v9 = *(uint32_u *)&g_1492e2880;
                        v12 = v12 + 1;
                        goto continue_b16;
                    }
                    if (*(uint8_t *)local_43 == 1) {
                        if (*(uint8_t *)&local_43[2] != 0) {
                            sub_140d36190(v17, v18, 0);
                        }
                        sub_140d360e0(v17, v18, 0);
                    }
                    sub_140d360d0(v16, v18);
                    v9 = *(uint32_u *)&g_1492e2880;
                    v12 = v12 + 1;
                    goto continue_b16;
                }
                if (*(uint8_t *)&local_43[1] != 0) {
                    v9 = *(uint32_u *)&g_1492e2880;
                    v12 = v12 + 1;
                    goto continue_b16;
                }
                sub_140d360e0(v17, v18, (__clobbered_r8 & 0xffffffffffffff00) | 1);
            } else {
                if ((uint8_t)sub_140d35af0(v17, v18, local_43) == 0) {
                    v9 = *(uint32_u *)&g_1492e2880;
                    v12 = v12 + 1;
                    goto continue_b16;
                }
                if (sub_140d360a0(v16, v18) == 0) {
                    v9 = *(uint32_u *)&g_1492e2880;
                    v12 = v12 + 1;
                    goto continue_b16;
                }
                sub_140d360e0(v17, v18, (__clobbered_r8 & 0xffffffffffffff00) | 1);
            }
            v9 = *(uint32_u *)&g_1492e2880;
            v12 = v12 + 1;
        continue_b16:
            v22 = v9 + 1;
            *(uint32_u *)&g_1492e2880 = v22;
            v13 = v13 + 1;
            v9 = v22;
        } while (v9 < v7);
        v6 = *(uint32_u *)&g_1492e2884;
        v11 = *(uint32_u *)&g_1492e1dbc;
    }
    if (v6 >= v11) {
        return;
    }
    v23 = *(uint32_u *)&g_1492e2888;
    v24 = 0;
    v25 = 0;
    do {
        if (v23 >= v7) goto continue_b32;
        v26 = *(uint32_u *)(*(uint64_u *)&g_1492e1dc0 + ((uint64_t)v6 << 2));
        do {
            if (v24 > 7) {
                return;
            }
            if (v25 > 499) {
                return;
            }
            v27 = (void *)v1->f0x0_64;
            v28 = v23 & 0x1ffff;
            if (((v27 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v28 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b27;
            v29 = v27 + v28 * v1->f0x8_32;
            v30 = (void *)(*(uint64_u *)(v29 + 8) & 0xfffffffffffffff0);
            if (v30 == NULL) goto continue_b27;
            v31 = sub_140d35ab0(*(uint64_u *)(v29 + 24), *(uint32_u *)(v29 + 32), v26);
            if (v31 == 0 || *(uint8_t *)(v31 + 8) != 1) goto continue_b27;
            v32 = *(uint8_t *)(v31 + 9);
            v33 = sub_140d36010(v30, v26);
            if ((uint8_t)v33 != v32) {
                sub_140d36190(v30, v26, (uint32_t)v33);
            }
            v23 = *(uint32_u *)&g_1492e2888;
            v24 = v24 + 1;
        continue_b27:
            v34 = v23 + 1;
            v25 = v25 + 1;
            *(uint32_u *)&g_1492e2888 = v34;
            v23 = v34;
        } while (v23 < v7);
        v6 = *(uint32_u *)&g_1492e2884;
        v11 = *(uint32_u *)&g_1492e1dbc;
    continue_b32:
        v35 = v6 + 1;
        *(uint32_u *)&g_1492e2888 = 0;
        *(uint32_u *)&g_1492e2884 = v35;
        v23 = 0;
        v6 = v35;
    } while (v6 < v11);
    return;
}

void *sub_140d35ab0(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_140d35ab0_32 *v1;

    if (a2 == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)(a1 + ((uint64_t)(a3 % a2) << 3));
    if (v1 == NULL) {
        return NULL;
    }
    while (v1->f0x0_32 != a3) {
        v1 = (struct s_140d35ab0_32 *)v1->f0x18_64;
        if (v1 == NULL) {
            return NULL;
        }
    }
    return (void *)v1 + 8;
}

int32_t sub_140d35af0(struct s_140d35af0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v19, v20, v26, v27, v28, v29, v34, v42, v45;
    struct s_140d35af0_32 *v2;
    uint16_t v3;
    struct s_140d35af0_33 *v4, *v6;
    uint64_t v5, v8, v30, v32, v33, v36, v37, v39, v41, v44, v47;
    int64_t v7;
    void *v9, *v11, *v13, *v31, *v38, *v40, *v43, *v46;
    struct s_140d35af0_34 *v10;
    uint128_t v12, v14, v15, v16, v22, v23, v24, v25;
    float v17, v18;
    struct s_140d35af0_35 *v21;
    bool v35;
    struct class_146600350 *v48;
    struct s_140d35af0_36 *v49;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[258];

    *(uint8_t *)a3 = 1;
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1408b9250(a1->f0x34_32, v1) == 0) {
        *(uint8_t *)a3 = 0;
    } else {
        v2 = (struct s_140d35af0_32 *)sub_144f855e0(v1);
        if (__builtin_expect(!!(v2 != NULL && (v2->f0x11_8 & 4) != 0), 0)) {
            return 0;
        }
        v3 = *(uint16_u *)&g_1492e2850;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            return 0;
        }
        v4 = *(ptr_u *)&g_1492e2848;
        v5 = v3;
        v6 = v4;
        v7 = v3;
        do {
            v5 = v5 >> 1;
            v8 = v5 * 144;
            v9 = (void *)v6 + v8;
            if (*(uint32_u *)v9 < a2) {
                v5 = ~v5 + v7;
                v6 = v9 + 144;
            }
            v7 = v5;
        } while (v7 > 0);
        if ((uint64_t)v6 == (uint64_t)v4 + ((uint32_t)((uint64_t)v3 * 9) << 4) || v6->f0x0_32 != a2) {
            return 0;
        }
        v10 = (struct s_140d35af0_34 *)a1->f0x20_64;
        if (__builtin_expect(!!(v10 == NULL), 1)) {
            return 0;
        }
        v11 = (void *)sub_1402ec830();
        if (v11 == NULL) {
            return 0;
        }
        ((void (*)(FD_ANYARGS))sub_143b2a480)(v6->f0x14_32, v6->f0x18_32,   &v12);
        v13 = (void *)a1 + 112;
        local_188 = *(uint128_t *)v13;
        sub_144dc3790(&local_188, local_168);
        local_198 = *(uint128_t *)(v11 + 112);
        sub_144dc3790(&local_198, &local_178);
        v14 = v_fsub32x4(*(uint128_t *)local_168, local_178);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
        v18 = as_f32(rsqrtss(as_u32(v17)));
        if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v17), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v18 * v18 * v17, -0.5f, 0.5f), v18, v18) * v17), 0, 32))) > as_f32((uint32_t)v12)) {
            return 0;
        }
        if (v6->f0x78_32 != 0 && (v19 = v10->f0x1dc_32, !((*(uint32_u *)((void *)v6 + ((uint64_t)(v19 >> 5) << 2) + 120) >> (v19 & 0x1f)) & 1))) {
            return 0;
        }
        v20 = v6->f0x7c_32;
        if (v20 != 0 && !((v20 >> ((uint32_t)v10->f0x3da_8 & 0x1f)) & 1)) {
            return 0;
        }
        v21 = (struct s_140d35af0_35 *)sub_143b2a3d0(v1);
        if (v21 != NULL && (v21->f0x10_8 & 1) != 0) {
            return 0;
        }
        if (v6->f0x10_32 != 0) {
            v22 = VCALL(a1, 66)(a1, &local_178, v5, v8);
            v23 = *(uint128_t *)v13;
            v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)local_168 = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v23);
            *(uint32_u *)&local_168[16] = v22;
            *(uint16_u *)&local_168[20] = 0;
            *(v256_u *)&local_168[84] = v256(0, 0, 0, 0);
            *(v256_u *)&local_168[24] = v256(0, 0, 0, 0);
            *(v256_u *)&local_168[56] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_168[128] = 0;
            *(uint32_u *)&local_168[136] = 0;
            *(uint64_u *)&local_168[144] = 0xffffffffffffffff;
            *(uint8_t *)&local_168[152] = 0;
            *(ptr_u *)&local_168[120] = (void *)&g_1466fe130;
            *(uint32_u *)&local_168[44] = 1;
            *(uint32_u *)&local_168[24] = v6->f0x10_32;
            *(uint16_u *)&local_168[20] = 4096;
            sub_14266d2e0(&local_168[24], &local_168[48]);
            if ((uint8_t)sub_141a20fa0(*(uint64_u *)&g_14a4bbff8, local_168) != 0) {
                return 0;
            }
        }
        v25 = *(uint128_u *)((void *)v6 + 28);
        v26 = v6->f0x2c_32;
        v27 = v6->f0x30_32;
        v28 = v6->f0x34_32;
        if (v25 == 0) {
            if ((v26 | v27) == 0 && v28 == 0) goto L_b31;
        }
        if ((v10->f0x404_32 & (uint32_t)v25) == 0) {
            if ((v10->f0x408_32 & (uint32_t)(v25 >> 32)) == 0) {
                if ((v10->f0x40c_32 & (uint32_t)(v25 >> 64)) == 0) {
                    if ((v10->f0x410_32 & (uint32_t)(v25 >> 96)) == 0 && (v10->f0x414_32 & v26) == 0 && (v10->f0x418_32 & v27) == 0 && (v10->f0x41c_32 & v28) == 0) {
                        return 0;
                    }
                }
            }
        }
    L_b31:
        v29 = v6->f0x3c_32;
        if (v29 != 0) {
            v30 = v10->f0x60_64;
            v31 = (void *)v6->f0x40_64;
            v32 = (uint64_t)v29 << 3;
            v33 = 0;
            while (*(uint64_u *)(v31 + v33) != v30) {
                v33 = v33 + 8;
                if (v32 == v33) {
                    return 0;
                }
            }
        }
        v34 = v6->f0x4c_32;
        v35 = v34 == 0;
        if (v35) {
            if (v6->f0x5c_32 == 0 && v6->f0x6c_32 == 0) {
                v36 = v34;
                goto L_b58;
            }
            v37 = sub_144db6340(a1->f0x9c_32);
            if (v37 == 0) {
                v36 = v34;
                goto L_b58;
            }
            v38 = (void *)(v37 + 1664);
            if (v35) goto L_b49;
        } else {
            v39 = sub_144db6340(a1->f0x9c_32);
            if (v39 == 0) {
                v36 = v34;
                goto L_b58;
            }
            v38 = (void *)(v39 + 1664);
        }
        v40 = (void *)v6->f0x50_64;
        v41 = 0;
        do {
            if ((uint8_t)sub_1401a2a90(v38, *(uint32_u *)(v40 + (v41 << 2))) == 0) {
                return 0;
            }
            v41 = v41 + 1;
        } while (v34 != v41);
    L_b49:
        v42 = v6->f0x5c_32;
        if (v42 != 0) {
            v43 = (void *)v6->f0x60_64;
            v44 = 0;
            for (;;) {
                if ((uint8_t)sub_1401a2a90(v38, *(uint32_u *)(v43 + (v44 << 2))) != 0) break;
                v44 = v44 + 1;
                if (v42 == v44) {
                    return 0;
                }
            }
        }
        v45 = v6->f0x6c_32;
        if (v45 == 0) {
            v36 = v45;
        } else {
            v46 = (void *)v6->f0x70_64;
            v47 = 0;
            do {
                if ((uint8_t)sub_1401a2a90(v38, *(uint32_u *)(v46 + (v47 << 2))) != 0) {
                    return 0;
                }
                v47 = v47 + 1;
            } while (v45 != v47);
            v36 = v45;
        }
    L_b58:
        v48 = (struct class_146600350 *)v6->f0x80_64;
        if (v48 != NULL) {
            *(uint16_u *)local_168 = 0;
            *(uint8_t *)&local_168[2] = 1;
            *(v256_u *)&local_168[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_168[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_168[72] = 0;
            *(v256_u *)&local_168[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_168[112] = 0;
            *(v256_u *)&local_168[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_168[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_168[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_168[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_168[226] = v256(0, 0, 0, 0);
            sub_144ed0120(local_168, 0, a1);
            sub_144ed0120(local_168, 1, v11);
            if ((uint8_t)sub_14519fae0(v48, local_168) == 0) {
                return 0;
            }
            v36 = 0;
        }
        v49 = (struct s_140d35af0_36 *)sub_144e24640(a1->f0x9c_32);
        if (v49 == NULL || (v49->f0x647_8 & 8) == 0) {
            return (v36 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

int8_t sub_140d36010(void *a1, uint32_t a2)
{
    uint64_t v1, v7, v8;
    struct s_140d36010_32 *v2;
    int64_t v3;
    void *v4, *v5;
    uint8_t v6;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint8_t local_24;

    v1 = *(uint16_u *)&g_1492e2850;
    v2 = *(ptr_u *)&g_1492e2848;
    v3 = v1;
    do {
        v1 = v1 >> 1;
        v4 = (void *)v2 + v1 * 144;
        if (*(uint32_u *)v4 < a2) {
            v1 = ~v1 + v3;
            v2 = v4 + 144;
        }
        v3 = v1;
    } while (v3 > 0);
    v5 = (void *)v2->f0x88_64;
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = sub_1402ec830();
        local_38 = (uint64_t)a1;
        local_30 = v7;
        local_28 = a2;
        local_24 = 0;
        v8 = sub_140591ea0(v5);
        v6 = (uint32_t)v8 == 2;
    }
    return v6;
}

uint64_t sub_140d360a0(struct s_140d360a0_0 *a1, uint32_t a2)
{
    sub_143d15660(a1, a2);
    return sub_140d35ab0(a1->f0x18_64, a1->f0x20_32, a2);
}

void sub_140d360d0(void *a1, uint32_t a2)
{
    sub_143d15670(a1, a2); return;
}
