#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e3290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/task/ai_1409ab410.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"
#include "americas/src/sub_story/game/audio/audio_1409ac2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4ff40.h"
#include "americas/src/sub_story/game/peds/peds_140fc6050.h"
#include "americas/src/sub_story/game/streaming/streaming_141425f80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae3a00.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

int32_t sub_1456e3290(struct s_1456e36e0_0 *a1, uint32_t a2, struct class_1463936e0 *a3, struct s_1456e3290_3 *a4, uint32_t a5)
{
    uint64_t rbx;
    uint8_t v1, v38, v54;
    struct s_1456e3290_32 *v2;
    uint64_t v3, v48;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v23, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v40, v42, v49;
    float v15, v21, v24, v25, v26, v37, v41, v43;
    bool v22;
    uint32_t v36, v39, v44, v45, v46, v47, v50, v52, v53;
    int8_t v51;
    uint32_t local_17c;
    uint8_t local_178[8];
    uint8_t local_168[105];
    uint8_t local_f0[52];

    v1 = a3->f0x95_8;
    local_17c = a2;
    if (v1 != 0) {
        v2 = (struct s_1456e3290_32 *)sub_144e929d0(a3->f0x40_32);
        v3 = a3->f0x18_64;
        v4 = v_fsub32x4(*(uint128_t *)((void *)v2 + 64), *(uint128_u *)((void *)v2 + 48));
        *(uint64_u *)local_f0 = 0;
        *(uint64_u *)&local_f0[28] = 0xffffffff003fffff;
        *(uint64_u *)&local_f0[40] = 0;
        *(uint32_u *)&local_f0[48] = 0;
        *(uint64_u *)&local_f0[8] = a3->f0x80_64;
        *(uint32_u *)&local_f0[24] = a3->f0x74_32;
        *(uint64_u *)&local_f0[16] = v3;
        if ((uint8_t)sub_1409ab410(local_f0) == 0) {
            return 0;
        }
        if ((uint8_t)sub_1409a8cc0(*(uint32_u *)&local_f0[28], local_178) == 0) {
            return 0;
        }
        v5 = *(uint128_t *)((void *)a3 + 80);
        v6 = v_shuffle32x4(v5, 0, 0, 1, 6, 3);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v9);
        if ((~(uint8_t)movemask32x4(v10) & 7) != 0) {
            return 0;
        }
        v11 = *(uint128_t *)a4;
        v12 = *(uint128_t *)((void *)a4 + 16);
        v13 = *(uint128_t *)((void *)a3 + 96);
        v14 = v_shuffle32x4(v4, v4, 1, 1, 3, 3);
        v15 = f32_max_x86(*(float_u *)local_178, *(float_u *)&local_178[4]);
        v16 = v_shuffle32x4(v_fmul32x4(v12, v13), 0, 0, 1, 2, 7);
        v17 = v_shuffle32x4(v_fmul32x4(v11, v13), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v16, 0, 2, 4, 6), v_shuffle32x4(v17, v16, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, 0, 0, 2, 4, 6), v_shuffle32x4(v18, 0, 1, 3, 5, 7));
        v20 = v_fmax_x86_32x4(v_fmuladd32x4(v_fneg32x4(v4), v19, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v4, v19));
        v21 = as_f32((uint32_t)v_shuffle32x4(v20, v20, 1, 1, 3, 3));
        v22 = v21 > as_f32((uint32_t)v20);
        if (v22) {
            v23 = v12;
        } else {
            v23 = v11;
        }
        v24 = v15 * 0.5f;
        v25 = as_f32((uint32_t)v4) * 0.5f;
        v26 = as_f32((uint32_t)v14) * 0.5f;
        if (!(v21 > as_f32((uint32_t)v20))) {
            v27 = v_shuffle32x4(v_fmul32x4(v12, v5), 0, 0, 1, 2, 7);
            v28 = (uint128_t)as_u32(v24 + v26);
            v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
            v30 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) > 0.0f) {
                v31 = v_fmul32x4(v12, v29 ^ u128(0x8000000080000000, 0x8000000080000000));
            } else {
                v31 = v_fmul32x4(v12, v29);
            }
            v26 = v25;
            v14 = v4;
        } else {
            v32 = v_shuffle32x4(v_fmul32x4(v11, v5), 0, 0, 1, 2, 7);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = (uint128_t)as_u32(v25 + v24);
            v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) > 0.0f) {
                v31 = v_fmul32x4(v35 ^ u128(0x8000000080000000, 0x8000000080000000), v11);
            } else {
                v31 = v_fmul32x4(v11, v35);
            }
        }
        v36 = (rbx & 0xffffffffffffff00) | 1;
        if (v22) {
            v37 = v15 + v15;
        } else {
            v37 = v15;
        }
        v38 = a3->f0x95_8;
        v39 = v38 > 2 ? (uint32_t)v38 : 2;
        if (v38 == 0) {
            return v36;
        }
        v40 = rsqrtps(v9);
        v41 = v24 - v26;
        v42 = v_fadd32x4(v31, v_shuffle32x4(*(uint128_t *)((void *)a4 + 48), (uint128_t)as_u32(v2->f0x38_f32 + a4->f0x38_f32), 0, 1, 4, 3));
        v43 = f32_max_x86((as_f32((uint32_t)v14) - v37) / (float)(int32_t)(v39 - 1), v15);
        v44 = 0;
        v45 = v38;
        do {
            v46 = *(uint32_u *)&local_f0[28];
            v47 = *(uint32_u *)&local_f0[48];
            *(uint64_u *)&local_168[16] = a3->f0x10_64;
            v48 = *(uint64_u *)&local_f0[40];
            v49 = (uint128_t)as_u32(f32_fma(v43, (float)(int32_t)v44, v41));
            *(uint128_t *)&local_168[32] = v_fmuladd32x4(v23, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v42);
            *(uint128_t *)&local_168[48] = v_select32x4(v10, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v6), 0x3f80000000000000);
            *(uint32_u *)&local_168[64] = v46;
            v50 = local_17c;
            *(ptr_u *)local_168 = "pH";
            *(uint32_u *)&local_168[96] = 0xffffffff;
            *(uint8_t *)&local_168[104] = 0;
            *(uint64_u *)&local_168[24] = v3;
            *(uint64_u *)&local_168[80] = v48;
            *(uint32_u *)&local_168[88] = v47;
            *(uint32_u *)&local_168[92] = v50;
            if (v44 != v45 - 1) {
                *(uint32_u *)&local_168[100] = v44;
            } else {
                v51 = a3->f0x94_8;
                if (v51 != -1) {
                    v52 = a5;
                    *(uint32_u *)&local_168[100] = v51;
                    *(uint8_t *)&local_168[104] = 1;
                    *(uint32_u *)&local_168[96] = v52;
                } else {
                    *(uint32_u *)&local_168[100] = v44;
                }
            }
            if ((uint32_t)sub_1456e36e0(a1, local_168) == -1) {
                return 0;
            }
            v53 = v44 + 1;
            if (v53 == a3->f0x95_8) {
                return v36;
            }
            if ((uint8_t)sub_1409ab410(local_f0) == 0) {
                return 0;
            }
            v54 = a3->f0x95_8;
            v44 = v53;
            v45 = v54;
        } while (v44 < v54);
        return v36;
    }
    return (rbx & 0xffffffffffffff00) | 1;
}

int32_t sub_1456e36e0(struct s_1456e36e0_0 *a1, struct s_1456e36e0_1 *a2)
{
    uint64_t v1, v7, v14;
    uint8_t v2, v22;
    uint32_t v3, v5, v9, v10, v11, v12, v17, v21;
    struct s_1456e36e0_32 *v4;
    struct s_1456e36e0_33 *v6;
    struct s_1456e36e0_34 *v8;
    void *v13, *v16, *v18, *v19, *v20, *v24;
    struct s_1450cb0e0_0 *v15;
    struct s_1450cb0e0_0 *v23;
    uint8_t local_3b8[32];
    uint128_t local_398;
    uint128_t local_388;
    uint8_t local_378[64];
    uint8_t local_338[280];
    uint8_t local_208[60];
    uint8_t local_1c8[12];

    if ((uint8_t)sub_1409aa590(a2, local_378, &local_398) == 0) {
        return 0xffffffff;
    }
    v1 = a2->f0x10_64;
    local_388 = local_398;
    if ((uint8_t)sub_1409aa270(a1->f0x8a6_8, local_378, &local_388, v1) == 0) {
        v2 = a1->f0x8a6_8;
        if ((((v2 & 2) == 0) & (v2 ^ 1)) != 0) {
            v3 = 0xffffffff;
        } else {
            sub_1409aa410(a1);
            v3 = 0xffffffff;
        }
    } else {
        v4 = (struct s_1456e36e0_32 *)a2->f0x18_64;
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = (struct s_1456e36e0_33 *)sub_1407f5bc0(v4->f0x20_64);
            if (v6 == NULL) {
                v5 = 0;
            } else {
                v7 = sub_140fc6620(v6->f0xc_32);
                if (v7 == 0) {
                    v5 = 0;
                } else {
                    v5 = *(uint32_u *)v7;
                }
            }
        }
        sub_1409ac2e0(local_338, (void *)a2 + 64, local_378);
        *(uint16_u *)local_338 = 5;
        *(uint32_u *)&local_338[4] = 5;
        *(uint8_t *)&local_338[8] = 27;
        *(uint8_t *)&local_338[100] = 0;
        v8 = (struct s_1456e36e0_34 *)a2->f0x50_64;
        *(ptr_u *)&local_338[152] = v8;
        *(uint32_u *)&local_338[160] = a2->f0x58_32;
        *(uint16_u *)&local_338[96] = 257;
        *(uint16_u *)&local_338[103] = 257;
        v9 = *(uint32_u *)&local_338[168];
        *(uint32_u *)&local_338[168] = v9 + 1;
        *(uint32_u *)(local_3b8 + ((uint64_t)v9 << 2) + 300) = 0xe704e412;
        *(uint32_u *)&local_208[44] = a1->f0x808_32;
        *(uint32_u *)&local_208[48] = v5;
        *(uint8_t *)&local_338[111] = 1;
        if (a2->f0x68_8 == 1) {
            *(uint32_u *)&local_208[56] = a2->f0x64_32;
            *(uint8_t *)&local_338[105] = 1;
            v10 = 1;
        } else {
            v10 = 2;
        }
        *(uint32_u *)&local_338[124] = v10;
        if (v8 != NULL) {
            v11 = v8->f0xc_32;
            if (v11 != 0) {
                sub_14075e940(local_1c8, a2->f0x40_32, v11);
                v12 = *(uint32_u *)&local_1c8[8];
                *(uint64_u *)&local_338[84] = *(uint64_u *)local_1c8;
                *(uint32_u *)&local_338[92] = v12;
            }
        }
        sub_140c50380(local_338);
        sub_140c500a0(local_1c8, local_338);
        v13 = (void *)a1 + 1912;
        v14 = sub_1409ab5e0(v13, local_1c8, 0);
        if ((uint32_t)v14 == -1) {
            sub_140c50220(local_1c8);
            v15 = *(ptr_u *)local_208;
            if (v15 != NULL) {
                sub_1450cb0e0(v15, local_208);
            }
            *(uint64_u *)local_208 = 0;
            v16 = *(ptr_u *)&local_338[272];
            if (v16 != NULL) {
                VCALL(v16, 2)(v16);
            }
            v3 = 0xffffffff;
        } else {
            v3 = v14;
            if (a2->f0x68_8 == 1) {
                sub_141425f80(v13, local_1c8, (uint32_t)v14, a2->f0x60_32);
            }
            v17 = a1->f0x5fc_32;
            a1->f0x5fc_32 = v17 + 1;
            v18 = (void *)a1 + (uint64_t)v17 * 40;
            v19 = v18 + 1536;
            *(uint32_u *)v19 = 0x1ffff;
            v20 = v18 + 1552;
            *(uint32_u *)v20 = 0;
            sub_141ae3a00(v19);
            *(uint64_u *)(v18 + 1544) = a2->f0x50_64;
            *(uint32_u *)v20 = a2->f0x58_32;
            *(uint32_u *)(v18 + 1556) = v14;
            *(uint32_u *)(v18 + 1564) = a2->f0x64_32;
            v21 = a2->f0x5c_32;
            *(uint32_u *)(v18 + 1568) = v21;
            if (a2->f0x68_8 == 1) {
                *(uint8_t *)(v18 + 1575) = 1;
                v22 = 0;
            } else {
                v22 = 1;
            }
            *(uint8_t *)(v18 + 1574) = v22;
            sub_140c50220(local_1c8);
            v23 = *(ptr_u *)local_208;
            if (v23 != NULL) {
                sub_1450cb0e0(v23, local_208);
            }
            *(uint64_u *)local_208 = 0;
            v24 = *(ptr_u *)&local_338[272];
            if (v24 != NULL) {
                VCALL(v24, 2)(v24);
            }
        }
    }
    return v3;
}
