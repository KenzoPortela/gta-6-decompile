#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c0fc90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/audio/audio_140355ca0.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/network/network_140549cd0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/peds/peds_1409de670.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4b20.h"
#include "americas/src/sub_story/game/task/ai_140e50f00.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141713c10.h"
#include "americas/src/sub_story/game/renderer/renderer_141806640.h"
#include "americas/src/sub_story/game/audio/audio_14180cca0.h"
#include "americas/src/sub_story/game/audio/audio_143121590.h"
#include "americas/src/sub_story/game/audio/audio_1449a7070.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6bb0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/audio/audio_14509a710.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"
#include "americas/src/sub_story/game/task/ai_14513b9d0.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/physics/physics_1454432a0.h"

int8_t sub_145c0fc90(struct class_1466bf8f0 *a1, struct s_145c0fc90_1 *a2, struct s_145c0fc90_2 *a3, struct s_145c0fc90_3 *a4, uint64_t a5)
{
    uint64_t rbp;
    struct s_145c0fc90_32 *v1, *v18;
    uint32_t v2, v11, v12, v15, v23, v24, v30, v37, v43, v50;
    uint64_t v3, v5, v6, v7, v10, v21, v26, v33, v41, v45, v46, v49;
    int32_t v4, v8, v9, v16, v19, v20;
    int16_t v13;
    uint8_t v14, v31, v32;
    int64_t v17;
    uint16_t v22, v29, v36, v51;
    void *v25, *v40, *v44, *v47;
    struct s_145c0fc90_34 *v27;
    struct s_145c0fc90_37 *v28;
    struct s_14126f950_2 *v34;
    struct s_145c0fc90_38 *v35;
    bool v38, v39;
    struct s_145c0fc90_35 *v42;
    struct s_145c0fc90_3 *v48;
    uint8_t local_1c9[9];
    uint8_t local_1bc[8];
    uint32_t local_1b4;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint8_t local_1a0[8];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[16];
    uint128_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint32_t local_c8;
    uint8_t local_58[4];

    if ((a1->f0x513_8 & 1) == 0) {
        return 0;
    }
    *(uint8_t *)local_1c9 = 0;
    if ((uint8_t)sub_145c10740(a1, a2, a3, a4, local_1bc, local_1c9) == 0) {
        return 0;
    }
    v1 = (struct s_145c0fc90_32 *)a5;
    if (*(uint8_t *)local_1c9 == 0) {
        v2 = (uint32_t)sub_145c10360(a1, a2, a4);
        v3 = sub_144eb5740(a3->f0x0_16, a3->f0x8_16);
        if (v2 != 0) {
            *(uint32_u *)&local_1c9[1] = *(uint32_u *)local_1bc;
            if ((uint8_t)v3 != 0) {
                v4 = (uint32_t)sub_144f4aa40(a3, (void *)a4 + ((int64_t)*(int32_u *)&local_1c9[1] << 3));
                if (v4 != -1) {
                    if (v4 < 0) {
                        v5 = (uint32_t)v4;
                        goto L_b27;
                    }
                    v6 = (uint32_t)(v4 + 1);
                    v7 = 0;
                    do {
                        sub_14509a710(v1, (uint32_t)v7, a3);
                        v7 = v7 + 1;
                        a3 = (void *)a3 + 8;
                    } while (v6 != v7);
                    v5 = (uint32_t)v4;
                    goto L_b27;
                }
            }
            v8 = (uint32_t)sub_144eb6c10(a4) - 1;
            v9 = *(uint32_u *)&local_1c9[1] + 1;
            *(uint32_u *)&local_1c9[1] = v9 >= v8 ? v8 : v9;
            v5 = 0;
        L_b27:
            if ((((int32_t)v5 > 34) | (*(int32_u *)&local_1c9[1] < 0)) == 0) {
                v10 = (uint64_t)*(uint32_u *)&local_1c9[1] << 3;
                for (;;) {
                    sub_14509a710(v1, (uint32_t)v5, (void *)a4 + v10);
                    if (v10 == 0) break;
                    if ((int32_t)v5 < 34) {
                        v10 = v10 - 8;
                        v5 = (uint32_t)(v5 + 1);
                    } else {
                        break;
                    }
                }
            }
            sub_140589610(v1, 0);
            local_168 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_168, local_128);
            local_118 = *(uint128_t *)((void *)a1 + 1360);
            sub_141809080(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x140_32, v1, local_128, &local_118);
            v1->f0x118_16 = 1;
            sub_143121590(v1);
        } else {
            if ((uint8_t)v3 != 0) {
                v11 = a3->f0x118_32;
                v12 = *(uint32_u *)((void *)a3 + ((uint64_t)(uint16_t)((int16_t)v11 > 1 ? v11 : 1) << 3) - 8);
                if ((uint16_t)v12 == 0xffff) {
                    v13 = v11;
                    v14 = 0;
                } else {
                    local_c8 = v12;
                    v14 = (uint8_t)sub_144eb6bb0(a4, &local_c8, 0, 0);
                    v13 = a3->f0x118_16;
                }
                v15 = *(uint32_u *)((void *)a3 + ((int64_t)v13 << 3));
                if ((uint16_t)v15 != 0xffff) {
                    local_c8 = v15;
                    if ((v14 & (uint8_t)sub_144eb6bb0(a4, &local_c8, 0, 0)) != 0) goto L_b9;
                }
            }
            if ((uint8_t)sub_145c10bd0(v1, a3, a4, *(uint32_u *)local_1bc) != 0) {
                v16 = *(uint32_u *)local_1bc + 2;
                v17 = 0;
                v18 = v1;
                for (;;) {
                    v19 = (uint32_t)sub_144eb6c10(v1);
                    v20 = (v19 > 11 ? 12 : v19) - 1;
                    if (v17 >= (v20 >= v16 ? v16 : v20)) {
                        local_178 = *(uint128_t *)((void *)a2 + 112);
                        sub_144dc3790(&local_178, local_e8);
                        local_d8 = *(uint128_t *)((void *)a1 + 1360);
                        sub_141809080(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x140_32, v1, local_e8, &local_d8);
                        v1->f0x118_16 = 1;
                        return 1;
                    }
                    v17 = v17 + 1;
                    if ((uint8_t)sub_144eb6bb0(v1, v18, (uint32_t)v17, 0) == 0) {
                        v18 = (void *)v18 + 8;
                    } else {
                        break;
                    }
                }
            }
            if ((uint8_t)sub_145c10d00(a2, a4) == 0) {
                return 0;
            }
        L_b9:
            sub_14522a0c0(v1, a4);
            v1->f0x118_16 = 1;
            local_188 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_188, local_108);
            local_f8 = *(uint128_t *)((void *)a1 + 1360);
            sub_141809080(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x140_32, v1, local_108, &local_f8);
        }
        return 1;
    }
    VCALL(a2, 138)(a2, local_138, 0);
    sub_14513b9d0(&local_c8, local_138, 20.0f);
    ((int32_t (*)(FD_ANYARGS))sub_14513b900)(&local_c8,   &v21);
    v22 = *(uint16_u *)local_58;
    if (v22 != 0xffff) {
        v23 = a4->f0x0_32;
        if (*(uint32_u *)local_58 != v23) {
            if ((uint8_t)sub_145c10d00(a2, a4) == 0) {
                v24 = *(uint32_u *)local_58;
                v25 = *(ptr_u *)&g_14a9e88c0;
                v26 = (uint64_t)v24 & 0xffff;
                if (v26 != 0xffff) {
                    if ((uint32_t)v26 > 4799) {
                        v27 = NULL;
                    } else {
                        v28 = *(ptr_u *)(v25 + (v26 << 3) + 3120);
                        if (v28 == NULL) {
                            v27 = NULL;
                        } else {
                            v29 = v28->f0x8_16;
                            v30 = v24 >> 16;
                            v31 = v29 != 0;
                            v32 = v28->f0x48_16 != 0;
                            if (v30 >= v29 || (v31 | v32) == 0) {
                                v27 = NULL;
                            } else {
                                v27 = (struct s_145c0fc90_34 *)((uint64_t)v30 * 52 + v28->f0x0_64);
                            }
                        }
                    }
                } else {
                    v27 = NULL;
                }
                local_1a8 = (uint64_t)v27;
                v33 = (uint64_t)v23 & 0xffff;
                if (v33 != 0xffff) {
                    if ((uint32_t)v33 > 4799) {
                        v34 = NULL;
                    } else {
                        v35 = *(ptr_u *)(v25 + (v33 << 3) + 3120);
                        if (v35 == NULL) {
                            v34 = NULL;
                        } else {
                            v36 = v35->f0x8_16;
                            v37 = v23 >> 16;
                            v38 = v36 != 0;
                            v39 = v35->f0x48_16 != 0;
                            if (v37 >= v36 || (v38 | v39) == 0) {
                                v34 = NULL;
                            } else {
                                v34 = (struct s_14126f950_2 *)((uint64_t)v37 * 52 + v35->f0x0_64);
                            }
                        }
                    }
                } else {
                    v34 = NULL;
                }
                local_1b4 = 0;
                v21 = sub_14126f950(v25, v27, v34, &local_1b4);
                rbp = (uint32_t)v21;
                if ((uint8_t)v21 == 0) {
                    return (v22 != 0xffff) & (uint8_t)rbp;
                }
                v40 = *(ptr_u *)&g_14a9e88c0;
                v41 = (int16_t)v27->f0x26_16 + local_1b4;
                v42 = *(ptr_u *)(v40 + ((uint64_t)v27->f0x14_16 << 3) + 3120);
                *(ptr_u *)&local_1c9[1] = v40;
                v43 = *(uint32_u *)(v42->f0x10_64 + (v41 << 5) + 4);
                v44 = *(ptr_u *)(v40 + ((uint64_t)(uint16_t)v43 << 3) + 3120);
                if (v44 == NULL) {
                    v45 = 0;
                } else {
                    v45 = (uint64_t)(v43 >> 16) * 52 + *(uint64_u *)v44;
                }
                local_1b0 = v45;
                sub_140e51440(v1);
                sub_14509a710(v1, 0, local_58);
                v46 = 1;
                for (;;) {
                    v47 = (void *)(local_1b0 + 20);
                    if (*(uint32_u *)v47 == v23) {
                        *(uint64_u *)&local_1c9[1] = 0;
                        v48 = a4;
                        for (;;) {
                            v49 = sub_144eb6c10(a4);
                            if (*(int64_u *)&local_1c9[1] >= (int32_t)v49) break;
                            *(uint32_u *)&local_1bc[4] = v46 + 1;
                            sub_14509a710(v1, (uint32_t)v46, v48);
                            v50 = *(uint32_u *)&local_1bc[4];
                            *(uint64_u *)&local_1c9[1] = *(uint64_u *)&local_1c9[1] + 1;
                            if (v50 == 35) break;
                            v46 = v50;
                            v48 = (void *)v48 + 8;
                        }
                    } else {
                        sub_14509a710(v1, (uint32_t)v46, v47);
                        if ((uint32_t)v46 != 34) goto continue_145c101be;
                    }
                L_b50:
                    local_198 = *(uint128_t *)((void *)a2 + 112);
                    sub_144dc3790(&local_198, local_158);
                    sub_140589610(v1, 0);
                    local_148 = *(uint128_t *)((void *)a1 + 1360);
                    ((void (*)(FD_ANYARGS))sub_141809080)(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x140_32, v1, local_158, &local_148,   &v21);
                    v1->f0x118_16 = 1;
                    return (v22 != 0xffff) & (uint8_t)rbp;
                continue_145c101be:
                    if ((uint8_t)sub_1454432a0(*(uint64_u *)&local_1c9[1], &local_1b0, &local_1a8, local_1a0, 0) == 0) goto L_b50;
                    v46 = (uint32_t)v46 + 1;
                }
            }
        }
        sub_14522a0c0(v1, a4);
        v51 = *(uint16_u *)local_1bc;
        v1->f0x118_16 = v51;
        v21 = v51;
        rbp = (rbp & 0xffffffffffffff00) | 1;
    }
    return (v22 != 0xffff) & (uint8_t)rbp;
}

int32_t sub_145c10360(struct class_1466bf8f0 *a1, struct s_145c10360_1 *a2, struct s_145c10360_2 *a3)
{
    uint64_t v1, v2, v3;
    int32_t v4, v26;
    int16_t v5;
    struct s_14054a180_0 *v6;
    uint128_t v7, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v23, v24, v28, v29, v32;
    struct s_1449a7070_0 *v8;
    float v14, v21, v22, v30, v31, v33;
    uint32_t v25;
    struct s_1449a7070_1 *v27;
    uint32_t local_110;
    uint32_t local_10c;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[16];

    v1 = sub_144eb6c10(a3);
    VCALL(a2, 138)(a2, local_a8, 0);
    v2 = sub_140ce5ac0(a3, local_a8, &local_f8, &local_110, &local_10c, 0, (uint32_t)v1, 0x40400000);
    if ((uint8_t)sub_14180cca0(a1->f0x1f0_32) != 0) {
        if (as_f32(local_10c) > 0.5f) {
            local_110 = local_110 + 1;
        }
    }
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    v3 = sub_14180cca0(a1->f0x1f0_32);
    v4 = local_110;
    v5 = a3->f0x118_16;
    if ((uint8_t)v3 != 0) {
        if (v4 >= (v5 > 1 ? (int32_t)v5 : 1) - 1) {
            return 1;
        }
    }
    if (v4 < v5) {
        return 0;
    }
    v6 = (struct s_14054a180_0 *)sub_1404e2c40(a1->f0x1f0_32);
    if (v6 == NULL) {
        return 0;
    }
    v7 = sub_1405817e0(a3, (uint32_t)v5, (uint32_t)v4);
    v8 = (struct s_1449a7070_0 *)sub_144eb7050(a3, (uint32_t)v4);
    sub_1402727c0(a3, (uint32_t)v4, local_b8);
    VCALL(a2, 138)(a2, &local_108, 0);
    v9 = local_f8;
    v10 = v_fmul32x4((uint128_t)*(uint64_u *)local_b8, v_fsub32x4(local_108, v9));
    v11 = v_fsub32x4(*(uint128_u *)v8, v9);
    v12 = v_fmul32x4(v11, v11);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = as_f32(rsqrtss((uint32_t)v13));
    v15 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v13)), 0, 32) & insert128(v13, as_u32(f32_fma(f32_fma(-0.5f, v14 * v14 * as_f32((uint32_t)v13), 0.5f), v14, v14) * as_f32((uint32_t)v13)), 0, 32);
    v16 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
    v17 = *(uint128_u *)sub_144eb7050(a3, (uint32_t)(int16_t)a3->f0x118_16);
    local_e8 = *(uint128_t *)((void *)v6 + 112);
    sub_144dc3790(&local_e8, &local_c8);
    v18 = v_fsub32x4(v17, local_c8);
    v19 = v_fmul32x4(v18, v18);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = as_f32(rsqrtss((uint32_t)v20));
    v22 = as_f32((uint32_t)v16) + (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v20)), 0, 32) & insert128(v20, as_u32(f32_fma(f32_fma(-0.5f, v21 * v21 * as_f32((uint32_t)v20), 0.5f), v21, v21) * as_f32((uint32_t)v20)), 0, 32))) + as_f32((uint32_t)v7));
    VCALL(a2, 142)(a2, &local_108, 0, 0.0);
    v23 = v_shuffle32x4(v_fmul32x4(local_108, *(uint128_u *)local_b8), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    if (!(-0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))))) {
        v25 = 1;
    } else {
        v26 = local_110;
        if (v26 < 1) {
            v27 = NULL;
        } else {
            v27 = (struct s_1449a7070_1 *)sub_144eb7050(a3, (uint32_t)(v26 - 1));
        }
        sub_1449a7070(v8, v27, 0, 0);
        if (sub_140649910(a2->f0x9c_32) == 0) {
            sub_14054a180(v6, 1);
        }
        if (v22 > 1.0f) {
            return 1;
        }
        v25 = 1;
    }
    if (v22 > 250.0f) {
        return v25;
    }
    sub_144fe3470(&local_d8, v6, 1);
    v28 = local_d8;
    v29 = v_fmul32x4(v28, v28);
    v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
    v31 = as_f32(rsqrtss(as_u32(v30)));
    v32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v30), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v31 * v31 * v30, -0.5f, 0.5f), v31, v31) * v30), 0, 32);
    v33 = as_f32((uint32_t)v32) * 5.0f;
    return (uint32_t)(v22 > as_f32((uint32_t)v_select32x4(insert128(v32, (uint32_t)-(int32_t)(v33 < 5.0f), 0, 32), u128(0x40a0000040a00000, 0x40a0000040a00000), insert128(0x437a0000, as_u32(f32_min_x86(250.0f, v33)), 0, 32))));
}

int32_t sub_145c10740(struct class_1466bf8f0 *a1, struct s_145c10740_1 *a2, struct s_145c10740_2 *a3, struct s_145c10740_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v7, v23, v36;
    void *v2, *v11, *v35, *v39;
    uint128_t v3, v4, v5, v12, v13, v37, v38, v42, v43, v44, v45, v46, v47, v48, v50, v51;
    uint32_t v6, v8, v10, v19, v28, v30, v34, v40, v49;
    int64_t v9, v15, v29, v31, v32, v33;
    int32_t v14, v22, v24, v26, v27;
    struct s_145c10740_32 *v16;
    uint16_t v17, v21;
    struct s_145c10740_33 *v18;
    int16_t v20, v25;
    struct s_140378240_0 *v41;
    uint32_t local_16c;
    uint8_t local_168[32];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[72];

    if ((uint8_t)sub_144eb5740(a3->f0x0_16, a3->f0x8_16) == 0) {
        v1 = 0;
    } else {
        v1 = sub_145229d80(a3);
    }
    v2 = (void *)a5;
    VCALL(a2, 138)(a2, local_168, 0);
    if (v1 != 0) {
        v3 = *(uint128_u *)v1;
        v4 = v_fsub32x4(v3, *(uint128_u *)local_168);
        v5 = v_fmul32x4(v4, v4);
        if (10.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
            *(uint128_t *)local_168 = v3;
        }
    }
    v6 = (uint32_t)sub_144eb6c10(a4);
    local_e8 = *(uint128_t *)local_168;
    if ((uint8_t)sub_140ce5ac0(a4, &local_e8, &local_148, v2, &local_16c, 0, v6, 0x40400000) == 0) {
        return 0;
    }
    v7 = sub_14180cca0(a1->f0x1f0_32);
    v8 = *(uint32_u *)v2;
    if ((uint8_t)v7 == 0 || !(as_f32(local_16c) > 0.5f)) {
        v9 = v8;
    } else {
        v10 = v8 + 1;
        *(uint32_u *)v2 = v10;
        v9 = v10;
    }
    v11 = (void *)sub_144eb7050(a4, v9);
    if ((uint8_t)sub_141809f90(a2, v11) == 0) {
        return 0;
    }
    VCALL(a2, 138)(a2, &local_f8, 0);
    v12 = v_fsub32x4(local_148, local_f8);
    v13 = v_fmul32x4(v12, v12);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 40000.0f) {
        return 0;
    }
    v14 = *(uint32_u *)v2;
    *(uint64_u *)&local_168[24] = v1;
    *(ptr_u *)&local_168[16] = a2;
    if (v14 < 1) {
        v15 = (uint32_t)v14;
    } else {
        v16 = (struct s_145c10740_32 *)sub_144eb7050(a4, (uint32_t)v14);
        if (v16 == NULL || v16->f0x2b_8 != 10) {
            v15 = (uint32_t)v14;
        } else {
            *(uint32_u *)local_d8 = 0xffffffff;
            local_108 = *(uint128_u *)v16;
            sub_14014cc50(&local_108, local_d8, 0);
            v17 = *(uint16_u *)local_d8;
            if (v17 != 0xffff && v17 < *(uint16_u *)&g_14a951d10) {
                v18 = *(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v17 << 3));
                if (v18 != NULL && (v18->f0xbc_8 & 1) != 0) {
                    return 0;
                }
            }
            v15 = *(uint32_u *)v2;
        }
    }
    v19 = a3->f0x118_32;
    v20 = a4->f0x118_16;
    v21 = (int16_t)v19 > 1 ? v19 : 1;
    v22 = v20 < (int32_t)v15 ? (uint32_t)v20 : (uint32_t)v15;
    v23 = sub_144eb6c10(a4);
    v24 = *(uint32_u *)v2;
    v25 = a4->f0x118_16;
    v26 = v23 - 1;
    v27 = (v25 > v24 ? (int32_t)v25 : v24) + 5;
    if (v22 > (v27 >= v26 ? v26 : v27)) {
        v28 = v24;
    } else {
        v29 = (int32_t)v15;
        v30 = (uint32_t)v21 - 1;
        v31 = v29 < v20 ? v29 : (int64_t)v20;
        v32 = (int64_t)(int32_t)v23 - 1;
        v33 = (v24 > (int64_t)v25 ? (int64_t)v24 : (int64_t)v25) + 5;
        v34 = (v32 < v33 ? v32 : v33) + 1;
        v35 = (void *)a4 + (v31 << 3);
        do {
            if (*(uint16_u *)v35 == 0xffff) goto continue_b17;
            if ((uint8_t)sub_144eb6bb0(a3, v35, v30, 0) != 0) {
                *(uint32_u *)v2 = v31;
                return ((uint64_t)v15 & 0xffffffffffffff00) | 1;
            }
        continue_b17:
            v31 = v31 + 1;
            v35 = v35 + 8;
        } while (v34 != (uint32_t)v31);
        v28 = *(uint32_u *)v2;
    }
    if ((int32_t)v28 < 0) {
        return 0;
    }
    v36 = sub_144eb7050(a4, v28);
    if (v36 == 0) {
        return 0;
    }
    v37 = v_fsub32x4(*(uint128_t *)local_168, *(uint128_u *)v36);
    v38 = v_fmul32x4(v37, v37);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) > 400.0f) {
        return 0;
    }
    v39 = *(ptr_u *)&local_168[24];
    v40 = ((uint64_t)v15 & 0xffffffffffffff00) | 1;
    *(uint8_t *)a6 = (1e-6f >= as_f32(local_16c)) & (v28 == 0);
    if (((v36 == (uint64_t)v39) | (v39 == NULL)) != 0) {
        return v40;
    }
    sub_1403781b0(local_d8);
    v41 = *(ptr_u *)&local_168[16];
    v42 = *(uint128_u *)v36;
    v43 = *(uint128_t *)((void *)v41 + 112);
    local_128 = v43;
    sub_144dc3790(&local_128, &local_118);
    v44 = v_fsub32x4(v42, local_118);
    local_138 = v43;
    sub_144dc3790(&local_138, local_d8);
    v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = rsqrtps(v47);
    v49 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v47) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v47);
    *(uint32_u *)&local_d8[32] = v49;
    v50 = v_shuffle32x4((uint128_t)v49, (uint128_t)v49, 0, 0, 0, 0);
    v51 = rcpps(v50);
    *(uint128_t *)&local_d8[16] = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v51, v50, u128(0xbf800000bf800000, 0xbf800000bf800000))), v51, v51), v44);
    *(uint8_t *)&local_d8[44] = 0;
    *(uint8_t *)&local_d8[36] = *(uint8_t *)&local_d8[36] | 1;
    *(uint32_u *)&local_d8[68] = (uint32_t)sub_140378100(v41);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v44, 0)) & 7) == 0) {
        return v40;
    }
    if ((uint8_t)sub_140378120(local_d8) == 0) {
        return v40;
    }
    return 0;
}

int32_t sub_145c10bd0(struct s_145c10bd0_0 *a1, struct s_145c10bd0_1 *a2, struct s_144eb6c10_0 *a3, int32_t a4)
{
    uint64_t v1, v4, v9, v14;
    uint32_t v2, v5, v8, v10, v13;
    uint16_t v3, v7;
    int32_t v6;
    void *v11, *v15;
    int64_t v12, v16;
    uint32_t local_44;

    v1 = sub_144eb7050(a3, (uint32_t)a4);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = a2->f0x118_16;
        local_44 = 0xffffffff;
        v4 = sub_144eb6bb0(a2, v1 + 20, 0, &local_44);
        v2 = v4;
        if ((uint8_t)v4 == 0) {
            return v2;
        }
        v5 = a2->f0x118_32;
        v6 = local_44;
        v7 = (int16_t)v5 > 1 ? v5 : 1;
        v8 = v6 - (uint32_t)v7;
        if (v6 < v7) {
            v9 = 0;
        } else {
            v10 = v8 + 1;
            v11 = (void *)a2 + ((uint64_t)v7 << 3) - 8;
            v12 = 0;
            do {
                v13 = v12 + 1;
                sub_14509a710(a1, v12, v11);
                v11 = v11 + 8;
                v12 = v13;
            } while (v10 != v13);
            v9 = v10;
        }
        if ((int32_t)sub_144eb6c10(a3) > a4) {
            if ((uint32_t)v9 <= 34) {
                v14 = a4;
                v15 = (void *)a3 + (v14 << 3);
                v16 = v14 + 1;
                for (;;) {
                    sub_14509a710(a1, (uint32_t)v9, v15);
                    if (v16 >= (int32_t)sub_144eb6c10(a3)) break;
                    if ((uint32_t)v9 < 34) {
                        v9 = (uint32_t)(v9 + 1);
                        v15 = v15 + 8;
                        v16 = v16 + 1;
                    } else {
                        break;
                    }
                }
            }
        }
        sub_140589610(a1, 0);
        sub_143121590(a1);
        a1->f0x118_16 = v3;
    }
    return v2;
}

int32_t sub_145c10d00(struct s_145c10d00_0 *a1, struct s_144eb6c10_0 *a2)
{
    uint32_t v1, v9;
    uint128_t v2, v3, v4, v5, v6, v7, v10, v11;
    float v8;
    uint64_t v12;
    uint8_t local_f0[4];
    uint8_t local_ec[4];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[72];

    VCALL(a1, 138)(a1, &local_e8, 0);
    v1 = (uint32_t)sub_144eb6c10(a2);
    local_c8 = local_e8;
    if ((uint8_t)sub_140ce5ac0(a2, &local_c8, &local_d8, local_ec, local_f0, 0, v1, 0x40400000) == 0) {
        return 0;
    }
    v2 = v_fsub32x4(local_d8, local_e8);
    v3 = v_shuffle64x2(v2, v2, 1, 2);
    if (f32_max_x86(as_f32((uint32_t)(v3 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v3)) > 3.0f) {
        return 0;
    }
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6)));
    if (v8 > 25.0f) {
        v9 = 0;
    } else if (1.5f > v8) {
        v9 = 1;
    } else {
        sub_1403781b0(local_b8);
        *(uint128_t *)local_b8 = local_e8;
        v10 = v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0);
        *(float_u *)&local_b8[32] = v8;
        v11 = rcpps(v10);
        *(uint128_t *)&local_b8[16] = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11), v2);
        *(uint8_t *)&local_b8[44] = 0;
        *(uint8_t *)&local_b8[36] = *(uint8_t *)&local_b8[36] | 0x11;
        *(uint32_u *)&local_b8[68] = (uint32_t)sub_140378100(a1);
        v12 = sub_140378120(local_b8);
        v9 = ((uint64_t)(uint32_t)v12 & 0xffffffffffffff00) | ((uint8_t)v12 ^ 1);
    }
    return v9;
}
