#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416de6a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/audio/audio_140500370.h"
#include "americas/src/sub_story/game/network/network_140865e00.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_14097cf10.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/system/system_140b1c870.h"
#include "americas/src/sub_story/game/peds/peds_140ba9370.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/physics/physics_1452617d0.h"
#include "americas/src/sub_story/game/peds/peds_14526f740.h"

int32_t sub_1416de6a0(struct class_14665a4f0 *a1, struct s_1416de6a0_1 *a2, struct s_1416de6a0_2 *a3, void *a4)
{
    struct s_1416de6a0_32 *v1;
    uint32_t v2, v5, v14, v15, v22;
    struct s_1416de6a0_33 *v3;
    struct s_1416de6a0_34 *v4;
    struct s_1416de6a0_35 *v6;
    float v7, v20;
    void *v8, *v10;
    uint128_t v9, v11, v12, v13, v24, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    struct s_1416de6a0_36 *v16;
    uint8_t v17, v19;
    uint64_t v18, v21, v26, v27;
    struct s_1416de6a0_37 *v23;
    struct s_1416de6a0_38 *v25;
    uint8_t local_e9;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (a2 == NULL) {
        return 34;
    }
    v1 = (struct s_1416de6a0_32 *)sub_14526f740(a1->f0x10_64);
    if (v1 == NULL) {
        return 34;
    }
    if ((int32_t)v1->f0x38_32 >= 0) {
        return 34;
    }
    v2 = a3->f0x9c_32;
    if ((uint8_t)sub_1416deaf0(a2, v2) == 0) {
        return 34;
    }
    v3 = (struct s_1416de6a0_33 *)sub_144edb7b0(a2->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_1416de6a0_34 *)v3->f0x1888_64;
        if (v4 != NULL && (int32_t)v4->f0x2b70_32 >= 3) {
            v5 = v2;
            goto L_b8;
        }
    }
    if ((int32_t)sub_140baa060(a3) < 3) {
        if ((v_fcmp_uge32x4(u128(0x4361000043610000, 0x4361000043610000), *(uint128_u *)a4) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return 54;
        }
        return 37;
    }
    v5 = a3->f0x9c_32;
L_b8:
    v6 = (struct s_1416de6a0_35 *)sub_144f68b80(v5);
    if (v6 != NULL && (int32_t)v6->f0xcc84_32 > 4) {
        return 34;
    }
    if ((uint8_t)sub_1416deb60(a3, *(uint32_u *)&g_14a9509c8) != 0) {
        return 34;
    }
    v7 = *(float_u *)&g_14a9508bc;
    v8 = (void *)a2 + 112;
    local_b8 = *(uint128_t *)v8;
    v9 = (uint128_t)as_u32(v7 * v7);
    sub_144dc3790(&local_b8, &local_78);
    v10 = (void *)a3 + 112;
    local_c8 = *(uint128_t *)v10;
    sub_144dc3790(&local_c8, &local_88);
    v11 = v_fsub32x4(local_88, local_78);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v14 = 54;
    } else {
        if ((v1->f0x41_8 & 0x10) != 0) {
            return 34;
        }
        v15 = a1->f0x858_32;
        if (v15 != 0) {
            if ((uint32_t)sub_144dc06c0(v15) < 3000) {
                return 34;
            }
        }
        v16 = (struct s_1416de6a0_36 *)sub_144eda820(a3->f0x9c_32);
        if (v16 == NULL) {
            v17 = 0;
        } else {
            v17 = (v16->f0x13_8 & 0x10) >> 4;
        }
        local_e9 = 0;
        v18 = sub_140b1d620(a3, 0x3007a3e6, &local_e9);
        v19 = (uint8_t)v18 & local_e9;
        if (v19 != 0) {
            v20 = 20.0f;
        } else {
            if (v17 != 0) {
                v21 = sub_1404c2d80(a3->f0x9c_32, 23);
                v17 = 1;
                if ((uint32_t)v21 != 0) {
                    v22 = (uint32_t)sub_144dc06c0((uint32_t)v21);
                    if (v22 > 0x4e1f) {
                        v20 = 6.0f;
                    } else if (v22 < 5001) {
                        v20 = 3.5f;
                        v17 = 0;
                    } else {
                        v20 = f32_fma((float)(int32_t)(v22 - 5000), 0.00016666666f, 3.5f);
                    }
                } else {
                    v20 = 6.0f;
                }
            } else {
                v20 = 3.5f;
                v17 = 0;
            }
            v23 = (struct s_1416de6a0_37 *)sub_144d9f7c0(a3->f0x9c_32);
            if (v23 != NULL) {
                if ((uint8_t)sub_14097d2c0(v23->f0xf04_32) != 0) {
                    return 34;
                }
            }
        }
        v24 = (uint128_t)as_u32(v20 * v20);
        if ((v_fcmp_uge32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)a4) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 37;
        }
        if ((v19 | v17) == 0) {
            v25 = (struct s_1416de6a0_38 *)sub_144d9f7c0(a2->f0x9c_32);
            if (v25 != NULL) {
                if (0.5f > v25->f0x1630_f32) {
                    return 34;
                }
            }
            v26 = sub_144f3aef0(a3->f0x9c_32);
            if (v26 != 0) {
                v27 = sub_1450e52e0(v26 + 16, 45);
                if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v27, 45)   < 5000) {
                    return 34;
                }
            }
            local_d8 = *(uint128_t *)v8;
            sub_144dc3790(&local_d8, &local_98);
            local_e8 = *(uint128_t *)v10;
            sub_144dc3790(&local_e8, &local_a8);
            v28 = v_fsub32x4(local_98, local_a8);
            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = *(uint128_t *)((void *)a3 + 80);
            v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = rsqrtps(v35);
            v37 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v31) & v_fmul32x4(rsqrtps(v31), v28), v32), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36)), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x3f5db22d3f5db22d, 0x3f5db22d3f5db22d), v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 34;
            }
        }
        v14 = 54;
    }
    return v14;
}

int8_t sub_1416deaf0(struct s_1416deaf0_0 *a1, uint32_t a2)
{
    struct s_1416deaf0_33 *v1;
    uint32_t v2, v3;
    uint64_t v4;

    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
        return 0;
    }
    v1 = (struct s_1416deaf0_33 *)sub_144f68b80(a2);
    if (v1 == NULL || v1->f0xcc98_64 != (uint64_t)a1 || (v1->f0x10_8 & 8) == 0) {
        v2 = a1->f0x9c_32;
        if ((uint8_t)sub_140a395a0(v2) == 0) {
            return 0;
        }
        v3 = v2;
    } else {
        v3 = a1->f0x9c_32;
    }
    v4 = sub_144db7b20(v3);
    return (uint8_t)v4 ^ 1;
}

int32_t sub_1416deb60(struct s_1416deb60_0 *a1, float a2)
{
    struct s_1416deb60_32 *v1;
    uint32_t v2, v4, v10, v13, v14, v19;
    struct s_1416deb60_33 *v3;
    uint128_t v5, v8, v16, v17, v18;
    void *v6;
    uint64_t v7, v9, v11, v15;
    struct s_1416deb60_34 *v12;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];

    v1 = (struct s_1416deb60_32 *)sub_145226dc0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x680_32;
    if (v2 == 0) {
        return 0;
    }
    sub_140865e00(local_88, v2);
    v3 = *(ptr_u *)&local_88[8];
    if (v3 != NULL) {
        v4 = v3->f0x4_32;
        if (v4 != 0) {
            v5 = *(uint128_t *)((void *)a1 + 112);
            v6 = (void *)v3->f0x8_64;
            v7 = (uint64_t)v4 << 2;
            v8 = (uint128_t)as_u32(a2 * a2);
            v9 = 0;
            do {
                v10 = *(uint32_u *)(v6 + v9);
                v11 = (uint64_t)v10 & 0x1ffff;
                if (v11 == 0x1ffff) goto continue_b8;
                v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
                if (v12 == NULL) goto continue_b8;
                v13 = v12->f0x30_32;
                v14 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                v15 = (((v10 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) != 0 ? 0 : v12->f0x8_32 * (uint32_t)v11 + v12->f0x0_64;
                if (((v15 == (uint64_t)a1) | (v15 == 0)) != 0 || *(uint8_t *)(v15 + 48) != 3) goto continue_b8;
                if ((uint8_t)sub_145264770(*(uint32_u *)(v15 + 156), 3) == 0) goto continue_b8;
                local_b8 = v5;
                sub_144dc3790(&local_b8, &local_98);
                local_c8 = *(uint128_t *)(v15 + 112);
                sub_144dc3790(&local_c8, &local_a8);
                v16 = v_fsub32x4(local_a8, local_98);
                v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), v_shuffle32x4(v8, v8, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v19 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                    goto L_b17;
                }
            continue_b8:
                v9 = v9 + 4;
            } while (v7 != v9);
        }
    }
    v19 = 0;
L_b17:
    if (*(uint8_t *)local_88 != 1) {
        return v19;
    }
    sub_144d9dab0(&g_14ab565a8);
    return v19;
}
