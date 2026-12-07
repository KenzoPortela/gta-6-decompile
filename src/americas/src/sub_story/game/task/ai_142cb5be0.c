#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cb5be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/frontend/frontend_143543c70.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

uint64_t sub_142cb5be0(struct s_142cb5be0_0 *a1, struct s_142cb5be0_1 *a2)
{
    struct s_142cb5be0_32 *v1;
    void *v2, *v23, *v25, *v29, *v34, *v36, *v39;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v26, v44, v45, v46, v47, v48, v50,
        v51, v52, v53;
    struct s_142cb5be0_33 *v15;
    struct s_142cb5be0_35 *v16;
    uint32_t v17, v19, v20, v30, v33, v37, v41, v42, v43;
    struct s_142cb5be0_36 *v18;
    uint64_t v21, v22, v24, v28, v31, v40;
    float v27, v49, v54;
    struct s_142cb5be0_37 *v32;
    struct s_142cb5be0_38 *v35;
    uint16_t v38;
    uint32_t local_10c;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 27))(a1)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_142cb6080(a1, a2->f0x9c_32) == 0) {
        return 0;
    }
    v1 = (struct s_142cb5be0_32 *)VCALL(a1, 13)(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)a2 + 112;
    local_d8 = *(uint128_t *)v2;
    sub_144dc3790(&local_d8, &local_c8);
    v3 = v_fsub32x4(*(uint128_t *)((void *)v1 + 16), local_c8);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = *(uint128_t *)((void *)a2 + 80);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12);
    v14 = v_fmul32x4(v_fmul32x4(v13, v8), v_fcmp_olt32x4(0, v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3));
    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) {
        return 0;
    }
    v15 = (struct s_142cb5be0_33 *)sub_144da10f0(a2->f0x9c_32);
    if (v15 == NULL) {
        return 0;
    }
    v16 = *(ptr_u *)(v15->f0x660_64 + 32);
    if (v16 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 47))(v16, &local_c8, v13, v12)   == 0) {
        return 0;
    }
    v17 = v16->f0xd0_32;
    if ((v17 & 0x7ff) != 240) {
        return 0;
    }
    v18 = (struct s_142cb5be0_36 *)v16->f0x200_64;
    if ((((v17 & 0x1fc0000) == 0xc0000) | (v18 == NULL)) != 0) {
        return 0;
    }
    if ((uint8_t)sub_143543c70(v18, v1->f0x0_32, v1->f0x4_32, 1) == 0) {
        return 0;
    }
    local_e8 = *(uint128_t *)v2;
    sub_144dc3790(&local_e8, &local_108);
    v19 = v16->f0x208_32;
    v20 = v18->f0x14_32;
    if (v19 >= v20) {
        v21 = v20;
        v22 = VCALL(a1, 28)(a1, a2, v21);
        return v22;
    }
    v23 = (void *)v18 + 32;
    v24 = v19;
    v25 = *(ptr_u *)&g_14ab7f678;
    v21 = v20;
    v26 = local_108;
    v27 = 0.0f;
    do {
        v28 = v24 << 6;
        v29 = v23 + v28;
        v30 = *(uint32_u *)(v29 + 32);
        v31 = (uint64_t)v30 & 0xffff;
        if (v31 != 0xffff && (uint32_t)v31 <= 4799) {
            v32 = *(ptr_u *)(v25 + (v31 << 3) + 32);
            if (v32 != NULL) {
                v33 = v30 >> 16;
                if (v33 < v32->f0x8_16) {
                    v34 = (void *)v32->f0x0_64;
                    if (v34 != NULL) {
                        v35 = (struct s_142cb5be0_38 *)(uint64_t)((uint32_t)v21 - 1);
                        v36 = v34 + (v33 << 6);
                        if (v24 < (uint64_t)v35) {
                            v37 = *(uint32_u *)(v29 + 96);
                            local_10c = v37;
                            if (v30 == v37) {
                                v35 = (struct s_142cb5be0_38 *)(uint64_t)v37;
                            } else {
                                v38 = *(uint16_u *)(v36 + 16);
                                if (v38 == 0) {
                                    v35 = (struct s_142cb5be0_38 *)(uint64_t)v37;
                                    v28 = v38;
                                } else {
                                    v39 = *(ptr_u *)(v36 + 8);
                                    v40 = 0;
                                    for (;;) {
                                        v41 = *(uint32_u *)(v39 + (v40 << 2));
                                        v35 = (struct s_142cb5be0_38 *)(uint64_t)(uint16_t)v41;
                                        if ((uint16_t)v41 > 4799) goto continue_b27;
                                        v35 = *(ptr_u *)(v25 + ((uint64_t)v35 << 3) + 32);
                                        if (v35 == NULL) goto continue_b27;
                                        v42 = v41 >> 16;
                                        if (v42 >= v35->f0x18_16) goto continue_b27;
                                        v35 = (struct s_142cb5be0_38 *)v35->f0x10_64;
                                        if (v35 == NULL) goto continue_b27;
                                        v35 = (void *)v35 + (uint64_t)v42 * 24;
                                        if (*(uint32_u *)v35 != local_10c && *(uint32_u *)((void *)v35 + 4) != local_10c) goto continue_b27;
                                        v43 = *(uint32_u *)((void *)v35 + 12) & 4;
                                        if (v43 == 0) {
                                            v35 = (struct s_142cb5be0_38 *)(uint64_t)v43;
                                            v28 = v38;
                                            break;
                                        }
                                        v21 = v43 ^ 5;
                                        v44 = v26;
                                        goto L_b32;
                                    continue_b27:
                                        v40 = v40 + 1;
                                        if (v38 == v40) {
                                            v28 = v38;
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                        v44 = *(uint128_t *)(v36 + 32);
                        v45 = v_fsub32x4(v26, v44);
                        local_108 = v44;
                        v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                        v49 = as_f32(rsqrtss((uint32_t)v48));
                        v27 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v48)), 0, 32) & insert128(v48, as_u32(f32_fma(f32_fma(-0.5f, v49 * v49 * as_f32((uint32_t)v48), 0.5f), v49, v49) * as_f32((uint32_t)v48)), 0, 32))) + v27;
                        if (v30 != v1->f0x4_32) {
                            if (v30 != v1->f0x0_32) {
                                v21 = 0;
                                goto L_b31;
                            }
                            v35 = NULL;
                        }
                        VCALL(a1, 15)(a1, &local_f8, v35, v28);
                        v50 = v_fsub32x4(v44, local_f8);
                        v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                        v54 = as_f32(rsqrtss((uint32_t)v53));
                        v27 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v53)), 0, 32) & insert128(v53, as_u32(f32_fma(f32_fma(-0.5f, v54 * v54 * as_f32((uint32_t)v53), 0.5f), v54, v54) * as_f32((uint32_t)v53)), 0, 32))) + v27;
                        v21 = 2;
                        v25 = *(ptr_u *)&g_14ab7f678;
                    L_b31:
                        if (v27 > 50.0f) {
                            return 0;
                        }
                    L_b32:
                        if ((uint32_t)v21 == 0 || (uint32_t)v21 == 4) {
                            v26 = v44;
                            goto continue_b36;
                        }
                        if ((uint32_t)v21 != 2) {
                            return 0;
                        }
                        v22 = VCALL(a1, 28)(a1, a2, v21);
                        return v22;
                    }
                }
            }
        }
    continue_b36:
        v21 = v18->f0x14_32;
        v24 = v24 + 1;
    } while (v24 < v21);
    v22 = VCALL(a1, 28)(a1, a2, v21);
    return v22;
}

int32_t sub_142cb6080(struct s_142cb6080_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1, v2, v7, v11, v16, v18, v24, v27, v30;
    uint64_t v3, v9, v12, v15, v17, v23, v25, v26, v28, v29, v31;
    struct s_142cb6080_32 *v4;
    struct s_142cb6080_33 *v5;
    void *v6, *v8, *v10, *v13, *v14, *v19, *v20, *v21, *v22;

    v1 = a1->f0xac_32;
    v2 = a1->f0xbc_32;
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((v1 | v2) == 0) {
        return (v3 & 0xffffffffffffff00) | 1;
    }
    v4 = (struct s_142cb6080_32 *)sub_144e59150(a2);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_142cb6080_33 *)v4->f0x88_64;
    if (v5 == NULL) {
        return 0;
    }
    if (a1->f0xa0_8 != 0) {
        v6 = (void *)v5->f0x50_64;
        v7 = v5->f0x4c_32;
        if (v1 == 0) {
            if (v7 == 0) {
                return v3;
            }
        } else {
            if (v7 == 0) {
                return 0;
            }
            v8 = (void *)a1->f0xb0_64;
            v9 = (uint64_t)v7 << 2;
            v10 = v8 + ((uint64_t)v1 << 2);
            do {
                v11 = *(uint32_u *)v8;
                v12 = 0;
                while (*(uint32_u *)(v6 + v12) != v11) {
                    v12 = v12 + 4;
                    if (v9 == v12) {
                        return 0;
                    }
                }
                v8 = v8 + 4;
            } while (v8 != v10);
        }
        if (v2 == 0) {
            return v3;
        }
        v13 = (void *)a1->f0xc0_64;
        v14 = v6 + ((uint64_t)v7 << 2);
        v15 = (uint64_t)v2 << 2;
        do {
            v16 = *(uint32_u *)v6;
            v17 = 0;
            do {
                if (*(uint32_u *)(v13 + v17) == v16) {
                    return 0;
                }
                v17 = v17 + 4;
            } while (v15 != v17);
            v6 = v6 + 4;
        } while (v6 != v14);
        return v3;
    }
    v18 = v5->f0x4c_32;
    if (v18 == 0) {
        return 0;
    }
    v19 = (void *)v5->f0x50_64;
    v20 = v19 + ((uint64_t)v18 << 2);
    v21 = (void *)a1->f0xb0_64;
    if (v2 != 0) {
        v22 = (void *)a1->f0xc0_64;
        v23 = (uint64_t)v2 << 2;
        if (v1 == 0) {
            do {
                v24 = *(uint32_u *)v19;
                v25 = 0;
                do {
                    if (*(uint32_u *)(v22 + v25) == v24) {
                        return 0;
                    }
                    v25 = v25 + 4;
                } while (v23 != v25);
                v19 = v19 + 4;
            } while (v19 != v20);
            return 0;
        }
        v26 = (uint64_t)v1 << 2;
        do {
            v27 = *(uint32_u *)v19;
            v28 = 0;
            do {
                if (*(uint32_u *)(v22 + v28) == v27) {
                    return 0;
                }
                v28 = v28 + 4;
            } while (v23 != v28);
            v3 = 0;
            do {
                if (*(uint32_u *)(v21 + v3) == v27) {
                    return (v3 & 0xffffffffffffff00) | 1;
                }
                v3 = v3 + 4;
            } while (v26 != v3);
            v19 = v19 + 4;
        } while (v19 != v20);
        return 0;
    }
    if (v1 == 0) {
        return 0;
    }
    v29 = (uint64_t)v1 << 2;
    do {
        v30 = *(uint32_u *)v19;
        v31 = 0;
        do {
            if (*(uint32_u *)(v21 + v31) == v30) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | 1;
            }
            v31 = v31 + 4;
        } while (v29 != v31);
        v19 = v19 + 4;
    } while (v19 != v20);
    return 0;
}
