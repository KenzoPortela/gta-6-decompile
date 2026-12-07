#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14147a440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_14033e5b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/audio/audio_140676520.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_145761b50.h"

int32_t sub_14147a440(struct s_14147a440_0 *a1, struct s_14147a440_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint64_t rdi;
    uint8_t v1, v7, v10;
    struct s_14147a440_36 *v2;
    uint64_t v3, v5, v8;
    uint32_t v4, v6, v12, v14, v15, v16, v17, v18, v20, v21, v24, v25, v26, v27;
    struct s_14147a440_32 *v9;
    struct s_14147a440_33 *v11;
    void *v13, *v22;
    uint128_t v19, v23, v30, v31, v32, v39, v40, v41;
    struct s_14147a440_35 *v28;
    struct s_144e409c0_0 *v29;
    float v33, v34, v35, v37, v38;
    bool v36;
    uint128_t local_68;
    uint8_t local_58[16];

    if ((uint32_t)sub_14096fca0(a1->f0x68_32) != 0 && (uint8_t)(a1->f0xfa_8 - 7) >= 2) {
        if (a2 != NULL) {
            v1 = a5;
            rdi = (rdi & 0xffffffffffffff00) | v1;
            v2 = (struct s_14147a440_36 *)sub_144dd7540(a2->f0x9c_32);
            if (v2 == NULL) {
                v3 = 0xffffffff;
            } else {
                v3 = v2->f0x5f0_32;
            }
            if (v1 == 0) {
                if ((uint8_t)sub_145761b50(a2, v3) == 0) {
                    return 0;
                }
            }
        }
    }
    v4 = a1->f0x9c_32;
    v5 = sub_144dd09f0(v4);
    v6 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v5 != 0) {
        return v6;
    }
    v7 = a1->f0xfa_8;
    if (v7 == 4) {
        return v6;
    }
    v8 = sub_144e24560(a1->f0x20_64, v7);
    if (a2 != NULL && (uint8_t)v8 == 0) {
        if ((uint8_t)sub_145430e70(a2->f0x9c_32, 120) != 0) {
            return v6;
        }
    }
    v9 = (struct s_14147a440_32 *)sub_144dd1230(v4);
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v10 = v9->f0x10_8;
    }
    if ((((uint8_t)a3 ^ 1) | ((uint8_t)(v7 - 5) > 1)) == 0) {
        v11 = (struct s_14147a440_33 *)sub_144fe37f0(v4);
        if (v11 != NULL) {
            v12 = v11->f0x30_32;
            if (v12 != 0) {
                v13 = (void *)v11->f0x38_64;
                v14 = v12 - 1;
                v15 = *(uint32_u *)(*(uint64_u *)&g_146c481c0 + 104);
                v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b;
                v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
                v18 = (v17 >> 16) ^ v17;
                v19 = (uint8_t)v18 & 0x7f;
                v20 = v18 >> 7;
                for (;;) {
                    v21 = v20 & v14;
                    v22 = v13 + (uint64_t)v21 * 144;
                    v23 = *(uint128_t *)v22;
                    v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v24 != 0) {
                        v25 = (uint16_t)v24;
                        do {
                            v26 = ctz32(v25);
                            if (*(uint32_u *)(v22 + ((uint64_t)v26 << 3) + 16) == v15) {
                                if ((v10 & ((v26 | (v21 << 4)) != -1)) != 0) goto L_b22;
                                goto break_b19;
                            }
                            v27 = (v25 - 1) & v25;
                            v25 = v27;
                        } while (v25 != 0);
                    }
                    if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
                    v20 = v21 + 1;
                }
            }
        }
    break_b19:
        if ((uint8_t)sub_14147a770(a1) == 0) {
            return 0;
        }
    }
L_b22:
    v28 = (struct s_14147a440_35 *)sub_14000b830(a1);
    if (v28 == NULL) {
        return v6;
    }
    v29 = (struct s_144e409c0_0 *)sub_144db7a10(a1->f0x9c_32);
    if (v29 == NULL) {
        v30 = 0;
        v31 = 0;
    } else {
        sub_144e409c0(v29, local_58);
        v30 = *(uint128_t *)local_58;
        v31 = *(uint32_u *)&local_58[8];
    }
    v32 = v_fmul32x4(v30, v30);
    v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
    v34 = as_f32(rsqrtss(as_u32(v33)));
    v35 = f32_fma(f32_fma(v34 * v34 * v33, -0.5f, 0.5f), v34, v34) * v33;
    v36 = 1.1754944e-38f <= v33;
    if ((v10 & 1) != 0) {
        v37 = v28->f0x18_f32;
        if (!(v37 > 0.0f)) {
            v38 = as_f32(v28->f0x14_32);
        } else {
            v38 = v37;
        }
    } else {
        v38 = as_f32(v28->f0x14_32);
    }
    if (as_f32((uint32_t)-(int32_t)v36 & as_u32(v35)) > v38) {
        return 0;
    }
    if (f32_max_x86(as_f32((uint32_t)(v31 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v31)) > 2.5f) {
        return 0;
    }
    sub_144fe4920(v29, &local_68);
    v39 = local_68;
    v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    return ((uint64_t)&local_68 & 0xffffffffffffff00) | (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))) > 1.0f) | (uint8_t)a4);
}

int32_t sub_14147a770(struct s_14147a770_0 *a1)
{
    uint64_t rbx;
    uint64_t v1, v2, v14, v22, v24, v30, v31;
    uint128_t v3, v4, v5, v8, v9, v10, v11, v12, v28;
    struct s_14147a770_34 *v6;
    struct s_14051b850_0 *v7;
    uint32_t v13, v21;
    v256_t v15, v16, v17, v18, v19, v20;
    uint16_t v23;
    struct s_14147a770_37 *v25, *v27;
    void *v26, *v29;
    uint8_t local_1b68[16];
    uint128_t local_1b58;
    uint128_t local_1b48;
    uint128_t local_1b38;
    uint128_t local_1b28;
    uint128_t local_1b18;
    uint8_t local_1b08[40];
    uint8_t local_1ae0[1224];
    uint8_t local_1618[40];
    uint8_t local_15f0[1133];
    uint8_t local_1178[400];
    uint8_t local_fe8[572];
    uint8_t local_da8[37];
    uint8_t local_d78[2032];
    uint64_t local_578;

    __chkstk();
    sub_144ee9d60(&local_578, a1);
    v1 = local_578;
    if (v1 != 0) {
        if ((uint8_t)sub_14033e5b0(v1, 2) != 0) {
            return (rbx & 0xffffffffffffff00) | 1;
        }
    }
    if ((uint8_t)sub_14147b000(*(uint16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 4), a1->f0x9c_32, &local_1b48, &local_1b58) == 0) {
        v2 = VCALL(a1, 144)(a1, 1);
        return ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
    }
    v3 = v_fsub32x4(local_1b58, local_1b48);
    v4 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
    local_1b18 = *(uint128_t *)((void *)a1 + 112);
    v5 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4), v_shuffle32x4(v3, v3, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    sub_144dc3790(&local_1b18, local_1b68);
    if ((uint8_t)(a1->f0xfa_8 - 5) <= 1) {
        v6 = (struct s_14147a770_34 *)sub_14515d910(a1->f0x9c_32);
        if (v6 != NULL && (int32_t)v6->f0x94_32 >= 1) {
            v7 = *(ptr_u *)v6->f0x98_64;
            if (v7 != NULL) {
                sub_14051b850(v7, local_1618);
                v8 = *(uint32_u *)&g_14abbe12c;
                v9 = v_fsub32x4(*(uint128_t *)local_1b68, *(uint128_u *)local_1618);
                v5 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(v9, v9, 2, 2, 6, 6));
            }
        }
    }
    v10 = *(uint32_u *)&local_1b68[8];
    v11 = *(uint128_t *)local_1b68;
    *(ptr_u *)local_da8 = local_d78;
    v12 = *(uint32_u *)&local_1b68[4];
    *(uint128_u *)&local_da8[8] = 0;
    *(uint64_u *)&local_da8[24] = 0x20ffffffff;
    *(uint32_u *)&local_da8[32] = 0;
    *(uint8_t *)&local_da8[36] = 0;
    *(v256_u *)&local_d78[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_d78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d78[32] = 0xffffffff00000000;
    *(uint16_u *)&local_d78[40] = 0xffff;
    *(v256_u *)&local_d78[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d78[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d78[96] = 0xffffffff00000000;
    *(uint16_u *)&local_d78[104] = 0xffff;
    *(v256_u *)&local_d78[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d78[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d78[160] = 0xffffffff00000000;
    *(uint16_u *)&local_d78[168] = 0xffff;
    *(v256_u *)&local_d78[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d78[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d78[224] = 0xffffffff00000000;
    *(uint16_u *)&local_d78[232] = 0xffff;
    *(v256_u *)&local_d78[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d78[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d78[288] = 0xffffffff00000000;
    *(uint16_u *)&local_d78[296] = 0xffff;
    *(v256_u *)&local_d78[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d78[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d78[352] = 0xffffffff00000000;
    *(uint16_u *)&local_d78[360] = 0xffff;
    *(v256_u *)&local_d78[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d78[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d78[416] = 0xffffffff00000000;
    *(uint16_u *)&local_d78[424] = 0xffff;
    *(v256_u *)&local_d78[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d78[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d78[480] = 0xffffffff00000000;
    *(uint16_u *)&local_d78[488] = 0xffff;
    *(v256_u *)&local_d78[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d78[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d78[544] = 0xffffffff00000000;
    *(uint16_u *)&local_d78[552] = 0xffff;
    *(v256_u *)&local_d78[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d78[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d78[608] = 0xffffffff00000000;
    *(uint16_u *)&local_d78[616] = 0xffff;
    *(v256_u *)&local_d78[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d78[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d78[672] = 0xffffffff00000000;
    *(uint16_u *)&local_d78[680] = 0xffff;
    *(v256_u *)&local_d78[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d78[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d78[736] = 0xffffffff00000000;
    *(uint16_u *)&local_d78[744] = 0xffff;
    *(v256_u *)&local_d78[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d78[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d78[800] = 0xffffffff00000000;
    *(uint16_u *)&local_d78[808] = 0xffff;
    *(v256_u *)&local_d78[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d78[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d78[864] = 0xffffffff00000000;
    *(uint16_u *)&local_d78[872] = 0xffff;
    *(v256_u *)&local_d78[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d78[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d78[928] = 0xffffffff00000000;
    *(uint16_u *)&local_d78[936] = 0xffff;
    *(v256_u *)&local_d78[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d78[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d78[992] = 0xffffffff00000000;
    *(uint16_u *)&local_d78[1000] = 0xffff;
    *(v256_u *)&local_d78[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d78[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d78[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_d78[1064] = 0xffff;
    *(v256_u *)&local_d78[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d78[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d78[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_d78[1128] = 0xffff;
    *(v256_u *)&local_d78[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d78[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d78[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_d78[1192] = 0xffff;
    *(v256_u *)&local_d78[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d78[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d78[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_d78[1256] = 0xffff;
    *(v256_u *)&local_d78[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d78[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d78[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_d78[1320] = 0xffff;
    *(v256_u *)&local_d78[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d78[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d78[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_d78[1384] = 0xffff;
    *(v256_u *)&local_d78[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d78[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d78[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_d78[1448] = 0xffff;
    *(v256_u *)&local_d78[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d78[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d78[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_d78[1512] = 0xffff;
    *(v256_u *)&local_d78[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d78[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d78[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_d78[1576] = 0xffff;
    *(v256_u *)&local_d78[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d78[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d78[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_d78[1640] = 0xffff;
    *(v256_u *)&local_d78[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d78[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d78[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_d78[1704] = 0xffff;
    *(v256_u *)&local_d78[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d78[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d78[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_d78[1768] = 0xffff;
    *(v256_u *)&local_d78[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d78[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d78[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_d78[1832] = 0xffff;
    *(v256_u *)&local_d78[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d78[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d78[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_d78[1896] = 0xffff;
    *(v256_u *)&local_d78[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d78[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d78[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_d78[1960] = 0xffff;
    *(v256_u *)&local_d78[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d78[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d78[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_d78[2024] = 0xffff;
    *(uint32_u *)&local_1178[368] = 0;
    *(uint128_u *)&local_1178[376] = 0;
    *(ptr_u *)&local_1178[392] = local_fe8;
    *(uint32_u *)&local_1178[384] = 6;
    *(uint64_u *)&local_fe8[48] = 128;
    *(uint32_u *)&local_fe8[568] = 0;
    ((struct s_1451ae520_0 * (*)(FD_ANYARGS))sub_1451ae520)(local_1b08, __noarg);
    if (*(uint8_t *)(*(uint64_u *)local_1b08 + 30) != 3) {
        memcpy(local_1618, local_1b08, 1264);
    } else {
        v13 = *(uint32_u *)&local_1b08[36];
        *(v256_u *)local_1618 = *(v256_u *)local_1b08;
        *(uint64_u *)&local_1618[32] = 256;
        if (v13 != 0) {
            v14 = (uint64_t)v13 << 2;
            if (v13 >= 257) {
                *(uint32_u *)&local_1618[32] = v13;
            }
            memcpy(local_15f0, local_1ae0, v14);
            *(uint32_u *)&local_1618[36] = v13;
        }
        v15 = *(v256_u *)&local_1ae0[1024];
        v16 = *(v256_u *)&local_1ae0[1101];
        v17 = *(v256_u *)&local_1ae0[1088];
        *(v256_u *)&local_15f0[1056] = *(v256_u *)&local_1ae0[1056];
        v18 = *(v256_u *)&local_1ae0[1144];
        *(v256_u *)&local_15f0[1101] = v16;
        *(v256_u *)&local_15f0[1088] = v17;
        *(v256_u *)&local_15f0[1024] = v15;
        v19 = *(v256_u *)&local_1ae0[1176];
        *(v256_u *)local_1178 = v18;
        v20 = *(v256_u *)&local_1ae0[1192];
        *(v256_u *)&local_1178[32] = v19;
        *(v256_u *)&local_1178[48] = v20;
    }
    v21 = *(uint32_u *)&local_da8[32];
    *(ptr_u *)local_1618 = local_1178;
    *(ptr_u *)&local_1178[376] = local_da8;
    if (v21 == 3) {
        sub_144e710b0(local_da8);
    }
    v22 = *(uint64_u *)local_da8;
    if (v22 == 0) {
        sub_144ec6720();
        v23 = *(uint16_u *)&local_da8[28];
        v24 = (uint32_t)v23 << 6;
        v25 = (struct s_14147a770_37 *)sub_144f97130(v24);
        if (v23 != 0 && v25 != NULL) {
            v26 = (void *)v25 + v24;
            v27 = v25;
            do {
                *(v256_u *)((void *)v27 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v27 = v256(0, 0, 0, 0);
                v27->f0x20_64 = 0xffffffff00000000;
                v27->f0x28_16 = 0xffff;
                v27 = (void *)v27 + 64;
            } while (v27 != v26);
        }
        *(ptr_u *)local_da8 = v25;
        sub_144ec6670();
        *(uint8_t *)&local_da8[36] = 1;
        v22 = *(uint64_u *)local_da8;
    }
    sub_144f65500(*(uint64_u *)local_1618, v22, *(uint16_u *)&local_da8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_1618 + 16) = local_da8;
    v28 = *(uint128_t *)local_1b68;
    v29 = (void *)sub_144febb80(local_1618);
    local_1b38 = v_shuffle32x4(v_shuffle32x4(v11, v_fsub32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v5), 0, 4, 1, 5), v_shuffle32x4(v12, v12, 0, 0, 0, 0), 0, 4, 1, 5);
    local_1b28 = v28;
    ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v29, &local_1b28, &local_1b38, 0);
    *(uint64_u *)&local_15f0[1096] = 0xe112ac4;
    ((void (*)(FD_ANYARGS))sub_144f64030)(local_1618, a1, 0, 0);
    v30 = sub_1400d0610(local_1618, 0);
    *(uint64_u *)&local_fe8[48] = 128;
    *(uint32_u *)&local_1178[388] = 0;
    v31 = *(uint64_u *)&local_1178[392];
    if ((uint64_t)local_fe8 != v31 && v31 != 0) {
        sub_144d9c130(v31);
    }
    *(uint32_u *)&local_1178[384] = 6;
    *(uint64_u *)&local_1178[392] = 0;
    sub_144f67c80(local_1618);
    sub_144e510e0(local_da8);
    return v30;
}

int8_t sub_14147b000(int16_t a1, uint32_t a2, void *a3, void *a4)
{
    struct s_14147b000_33 *v1;
    int16_t v2;
    struct s_14147b000_34 *v3;
    struct s_14147b000_35 *v4;

    if (a1 == -1) {
        return 0;
    }
    v1 = *(ptr_u *)(sub_144e25990(a2) + 24);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (uint16_t)sub_144e25cf0(v1, (uint32_t)a1);
    if (v2 != -1) {
        v3 = (struct s_14147b000_34 *)v1->f0x1a8_64;
        v4 = *(ptr_u *)(v3->f0x28_64 + ((uint32_t)((uint64_t)*(uint16_u *)(v3->f0x20_64 + (int64_t)v2 * 112 + 26) * 5) << 4) + 48);
        if (v4 != NULL && v4->f0x10_8 == 3) {
            *(uint128_t *)a3 = *(uint128_t *)((void *)v4 + 48);
            *(uint128_t *)a4 = *(uint128_t *)((void *)v4 + 32);
            return 1;
        }
    }
    return 0;
}
