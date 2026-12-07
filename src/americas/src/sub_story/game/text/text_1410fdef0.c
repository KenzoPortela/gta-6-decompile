#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1410fdef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/audio/audio_14076dd40.h"
#include "americas/src/sub_story/game/system/system_140b15d70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5bec0.h"
#include "americas/src/sub_story/game/network/network_140d60e40.h"
#include "americas/src/sub_story/game/network/network_140d61140.h"
#include "americas/src/sub_story/game/camera/camera_1410fda30.h"
#include "americas/src/sub_story/game/peds/peds_142db5790.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

int8_t sub_1410fdef0(struct s_1410fdef0_0 *a1, struct s_1410fdef0_1 *a2)
{
    struct s_1410fdef0_32 *v1, *v21;
    struct s_1410fdef0_33 *v2;
    uint32_t v3, v39;
    struct s_1410fdef0_34 *v4;
    struct s_1410fdef0_35 *v5;
    struct s_1410fdef0_36 *v6;
    struct s_1410fdef0_37 *v7;
    uint64_t v8, v22, v25, v40, v41;
    uint8_t v9;
    struct s_140b162f0_0 *v10;
    struct s_1410fdef0_38 *v11;
    struct s_1410fdef0_39 *v12;
    struct s_1410fdef0_40 *v13;
    float v14, v31, v32, v35, v36;
    uint128_t v15, v20, v24, v26, v27, v28, v29, v30, v34, v38;
    struct s_1410fdef0_41 *v16;
    struct s_1410fdef0_42 *v17;
    void *v18, *v19, *v23;
    bool v33, v37;
    uint128_t local_78;
    uint128_t local_68;

    if (a1->f0x8a_8 == 2) {
        return 0 & 1;
    }
    if ((a1->f0x8b_8 & 0x40) == 0) {
        return 0 & 1;
    }
    v1 = (struct s_1410fdef0_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = (struct s_1410fdef0_33 *)sub_144ed0b20(v1->f0xc_32);
        if (v2 != NULL && v2->f0x204_8 == 1) goto L_b5;
    }
    if ((uint8_t)sub_1410fe260(a1, a2) == 0) {
        return 0 & 1;
    }
    v1 = (struct s_1410fdef0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return 0 & 1;
    }
L_b5:
    v3 = v1->f0xc_32;
    v4 = (struct s_1410fdef0_34 *)sub_144ed0b20(v3);
    if (v4 != NULL && (v4->f0x215_8 & 2) != 0) {
        if ((int32_t)v4->f0x208_32 <= 2) {
            return 1 & 1;
        }
    }
    v5 = (struct s_1410fdef0_35 *)sub_144ed0b20(v3);
    if (v5 == NULL || (v5->f0x214_8 & 4) == 0) {
        v6 = (struct s_1410fdef0_36 *)sub_144ed0b20(v3);
        if (v6 == NULL || (v6->f0x214_8 & 2) == 0 || (int8_t)a1->f0x8b_8 > -1 || (a1->f0x8c_8 & 1) != 0) {
            v7 = (struct s_1410fdef0_37 *)sub_144ed0b20(v3);
            if (v7 == NULL) {
                return 0 & 1;
            }
            v8 = sub_144fd5390(v7->f0x50_32);
            if ((uint8_t)v8 == 0) {
                return 0 & 1;
            }
            if ((int8_t)a1->f0x8b_8 > -1) {
                return 1 & 1;
            }
            return a1->f0x8c_8 & 1;
        }
    }
    if (a2 == NULL) {
        v9 = 0;
    } else {
        v10 = (struct s_140b162f0_0 *)sub_144fa1860(a2->f0x9c_32);
        if (v10 == NULL) {
            v9 = 0;
        } else {
            v11 = (struct s_1410fdef0_38 *)sub_140b5c2a0(a1->f0x18_32);
            if (v11 == NULL) {
                v9 = 0;
            } else {
                v12 = (struct s_1410fdef0_39 *)sub_144ed0b20(v3);
                if (v12 == NULL || (v12->f0x214_8 & 0x40) == 0) {
                    v9 = 0;
                } else {
                    v13 = (struct s_1410fdef0_40 *)sub_144ed0b20(v3);
                    if (v13 == NULL || (v13->f0x215_8 & 2) != 0) {
                        v14 = 0.0f;
                    } else {
                        v14 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - v13->f0x1a8_32) * 0.001f;
                    }
                    ((void * (*)(FD_ANYARGS))sub_140b162f0)(v10, 27,   &v15);
                    if (!(as_f32((uint32_t)v15) >= v14)) {
                        v9 = 0;
                    } else {
                        v16 = (struct s_1410fdef0_41 *)((void * (*)(FD_ANYARGS))sub_1450bd950)(v11->f0x9c_32, 27);
                        if (v16 != NULL && (v16->f0x2154_8 & 8) != 0) {
                            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_142db5790)(a1->f0x0_64, 27)   == 0) {
                                return 0 & 1;
                            }
                        }
                        v17 = (struct s_1410fdef0_42 *)sub_144d9f7c0(a2->f0x9c_32);
                        if (v17 != NULL) {
                            v18 = (void *)v17->f0x1e68_64;
                            if (v18 != NULL) {
                                v19 = v18 + 80;
                                v20 = *(uint128_t *)v19;
                                goto L_b38;
                            }
                        }
                        v21 = (struct s_1410fdef0_32 *)a1->f0x0_64;
                        if (v21 == NULL) {
                            v20 = 0;
                        } else {
                            v22 = sub_144ed0b20(v21->f0xc_32);
                            if (v22 == 0) {
                                v20 = 0;
                            } else {
                                v23 = (void *)(v22 + 16);
                                v20 = *(uint128_t *)v23;
                            }
                        }
                    L_b38:
                        local_78 = *(uint128_t *)((void *)v11 + 112);
                        sub_144dc3790(&local_78, &local_68);
                        v24 = v_fsub32x4(v20, local_68);
                        ((void * (*)(FD_ANYARGS))sub_140b162f0)(v10, 39,   &v25,   &v26);
                        v27 = (uint128_t)as_u32(as_f32((uint32_t)v26) * as_f32((uint32_t)v26));
                        v28 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v30, v_shuffle32x4(v27, v27, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v31 = as_f32(rsqrtss((uint32_t)v30));
                            v32 = f32_fma(f32_fma(v31 * v31 * as_f32((uint32_t)v30), -0.5f, 0.5f), v31, v31) * as_f32((uint32_t)v30);
                            v33 = 1.1754944e-38f <= as_f32((uint32_t)v30);
                            ((void * (*)(FD_ANYARGS))sub_140b162f0)(v10, 31,   &v34);
                            v35 = (as_f32((uint32_t)-(int32_t)v33 & as_u32(v32)) - as_f32((uint32_t)v26)) / (as_f32((uint32_t)v34) - as_f32((uint32_t)v26));
                            v36 = f32_min_x86(1.0f, v35);
                            v37 = v35 < 0.0f;
                            ((void * (*)(FD_ANYARGS))sub_140b162f0)(v10, 33,   &v38);
                            v39 = f32_to_i64_trunc(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)v37 & as_u32(v36)), as_f32((uint32_t)v38) - as_f32((uint32_t)v15), as_f32((uint32_t)v15)) * 1000.0f);
                            v40 = ((int32_t (*)(FD_ANYARGS))sub_140d61140)(a1->f0x0_64, 33);
                            v41 = sub_144fd53c0();
                            v25 = sub_144dc06d0((uint32_t)v40, (uint32_t)v41);
                            if ((uint32_t)v25 >= v39) {
                                return 0 & 1;
                            }
                        }
                        v9 = 1;
                    }
                }
            }
        }
    }
    return v9 & 1;
}

uint64_t sub_1410fe260(struct s_1410fe260_0 *a1, struct s_1410fe260_1 *a2)
{
    struct s_1410fe260_32 *v1, *v25;
    uint64_t v2, v6, v11, v12, v36;
    uint32_t v3, v5, v8, v9, v27, v29;
    struct s_1410fe260_33 *v4;
    struct s_1410fe260_34 *v7;
    void *v10;
    uint128_t v13, v15, v16, v17, v23, v26, v32, v33, v34;
    struct s_1410fe260_35 *v14;
    struct s_1410fe260_37 *v18;
    uint8_t v19, v31;
    float v20, v22, v24, v30;
    struct s_140b162f0_0 *v21;
    struct s_1410fe260_38 *v28;
    struct s_1410fe260_36 *v35;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_1410fe260_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = v1->f0xc_32;
    v4 = (struct s_1410fe260_33 *)sub_144ed0b20(v3);
    if (v4 != NULL) {
        if ((v4->f0x214_8 & 2) != 0) {
            v2 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
            if (a2 == NULL) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v5 = a1->f0x18_32;
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 == 0x1ffff) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
            if (v7 == NULL) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            if (((v8 >> 17) & 0x3ff) != v5 >> 22) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v9 = v7->f0x30_32;
            if ((v8 & v9) != v9) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v10 = (void *)v7->f0x0_64;
            if (v10 == NULL) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v11 = (uint32_t)v6 * v7->f0x8_32;
            local_b8 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_b8, &local_78);
            v12 = (uint64_t)v10 + v11 + 112;
            local_c8 = *(uint128_t *)v12;
            sub_144dc3790(&local_c8, &local_88);
            v13 = v_fsub32x4(local_78, local_88);
            v14 = (struct s_1410fe260_35 *)sub_144ed0b20(v3);
            if (v14 == NULL || (v14->f0x214_8 & 4) == 0) {
                v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = (struct s_1410fe260_37 *)sub_144ed0b20(v3);
                if (v18 == NULL) {
                    v19 = as_f32((uint32_t)v17) > 0.0f;
                } else {
                    v19 = as_f32((uint32_t)v17) > 0.0f;
                    if (as_f32((uint32_t)v17) > 0.0f) {
                        v20 = v18->f0x1d4_f32;
                        if (v20 > 0.0f) {
                            v21 = (struct s_140b162f0_0 *)sub_144fa1860(a2->f0x9c_32);
                            if (v21 == NULL) {
                                v22 = 3.5f;
                            } else {
                                ((void * (*)(FD_ANYARGS))sub_140b162f0)(v21, 70,   &v23);
                                v22 = as_f32((uint32_t)v23);
                            }
                            v19 = 1;
                            if (v22 * v22 > v20) {
                                v24 = as_f32(rsqrtss((uint32_t)v17));
                                if (0.9f > f32_sqrt(v20) * (v24 * -0.5f) * f32_fma(v24, as_f32((uint32_t)v17) * v24, -3.0f)) {
                                    v2 = 0;
                                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                                }
                            }
                        }
                    }
                }
                v25 = (struct s_1410fe260_32 *)a1->f0x0_64;
                if (v25 == NULL) {
                    v26 = 0;
                    goto L_b30;
                }
                v27 = v25->f0xc_32;
                v28 = (struct s_1410fe260_38 *)sub_144ed0b20(v27);
                if (v28 == NULL) {
                    v29 = v27;
                } else {
                    v30 = v28->f0x1d8_f32;
                    v31 = v30 > 0.0f;
                    if (!(v30 > 9.0f)) {
                        v29 = v27;
                    } else {
                        if ((v19 & v31) != 0) {
                            v2 = 0;
                            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                        }
                        v29 = v27;
                    }
                }
            } else {
                v29 = v3;
            }
            v25 = (struct s_1410fe260_32 *)sub_144ed0b20(v29);
            if (v25 != NULL && (v25->f0x214_8 & 0x40) != 0) {
                local_d8 = *(uint128_t *)v12;
                sub_144dc3790(&local_d8, &local_a8);
                v32 = v_fsub32x4(*(uint128_t *)((void *)a1 + 32), local_a8);
                v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                v2 = ((uint64_t)v25 & 0xffffffffffffff00) | (uint8_t)!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) > 9.0f);
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v25 = (struct s_1410fe260_32 *)sub_144ed0b20(v29);
            if (v25 == NULL) {
                v26 = 0;
            } else {
                v26 = *(uint128_t *)((void *)v25 + 64);
            }
        L_b30:
            local_e8 = *(uint128_t *)v12;
            sub_144dc3790(&local_e8, &local_98);
            v32 = v_fsub32x4(v26, local_98);
            v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v2 = ((uint64_t)v25 & 0xffffffffffffff00) | (uint8_t)!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) > 9.0f);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v35 = (struct s_1410fe260_36 *)sub_144ed0b20(v3);
    if (v35 != NULL) {
        v36 = sub_144fd5390(v35->f0x50_32);
        if ((uint8_t)v36 != 0) {
            if ((int8_t)a1->f0x8b_8 < 0) {
                v2 = (v36 & 0xffffffffffffff00) | a1->f0x8c_8;
            } else {
                v2 = (v36 & 0xffffffffffffff00) | 1;
            }
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
