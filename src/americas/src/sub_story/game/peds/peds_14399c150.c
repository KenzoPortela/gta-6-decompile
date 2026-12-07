#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14399c150.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/script/script_1414a32c0.h"
#include "americas/src/sub_story/game/peds/peds_145d9a820.h"

int32_t sub_14399c150(struct s_14399c150_0 *a1, struct s_14399c150_1 *a2, struct s_14399c150_2 *a3, struct s_14399c150_3 *a4, uint64_t a5)
{
    void *v1, *v5, *v11, *v13, *v16, *v23, *v25, *v32, *v40, *v43, *v47;
    uint16_t v2, v10, v22;
    uint8_t v3, v31, v38;
    uint32_t v4, v8, v12, v15, v17, v18, v19, v24, v27, v41, v42, v45, v46, v48, v49, v50, v53;
    uint64_t v6, v7, v9, v14, v20, v26, v29, v33, v34, v35, v36, v37, v39, v44, v51, v55;
    struct s_14399c150_33 *v21;
    bool v28, v30, v54;
    struct s_14399c150_32 *v52;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a5;
    v2 = a3->f0x8_16;
    v3 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        if (__builtin_expect(!!(v3 != 7 || a4->f0x8_16 != 0), 1)) {
            if (a1 != NULL) {
                v4 = a1->f0x4_32;
                if (v4 != 0) {
                    v5 = (void *)a1 + 8;
                    v6 = 0;
                    v7 = v2;
                    v8 = v4;
                    do {
                        v10 = a4->f0x8_16;
                        v9 = v6 * 52;
                        if (v10 != 0) {
                            v11 = (void *)a4->f0x0_64;
                            v12 = *(uint32_u *)(v5 + v9);
                            v13 = v11;
                            v14 = (uint32_t)v10 << 2;
                            while (*(uint32_u *)v13 != v12) {
                                if (v14 == 4) goto L_b53;
                                v13 = v13 + 4;
                                v14 = v14 - 4;
                            }
                            if ((uint32_t)(~((uint64_t)v13 - (uint64_t)v11) >> 2) != 0) goto continue_b56;
                        }
                    L_b53:
                        v7 = (v7 & 0xffffffffffffff00) | 1;
                        if (__builtin_expect(!!(v3 == 7), 1)) {
                            return v7;
                        }
                        local_58 = *(uint128_t *)a5;
                        if ((uint8_t)sub_145d9a820(*(uint32_u *)(v5 + v9 + 4), &local_58) != 0) {
                            return v7;
                        }
                        v8 = a1->f0x4_32;
                    continue_b56:
                        v6 = v6 + 1;
                    } while (v6 < v8);
                }
            }
            if (((a2 == NULL) | (v3 == 7)) != 0) {
                return 0;
            }
            v15 = a2->f0x0_32;
            v16 = (void *)a2->f0x8_64;
            v17 = v15 << 4;
            if (__builtin_expect(!!(v17 == 0), 1)) {
                v18 = 0;
            } else {
                v18 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v16 + (uint64_t)(v18 >> 4) * 912 + (v18 & 0xf)))) break;
                    v19 = v18 + 1;
                    if (v17 == v19) {
                        v18 = v17;
                        break;
                    }
                    v18 = v19;
                }
            }
            v20 = (uint64_t)(v18 >> 4) * 912 + (v18 & 0xf) * 56;
            if (v20 == (uint64_t)(v15 & 0xfffffff) * 912) {
                return 0;
            }
            v21 = v16 + (v20 + 16);
            do {
                v22 = a4->f0x8_16;
                if (v22 != 0) {
                    v23 = (void *)a4->f0x0_64;
                    v24 = v21->f0x4_32;
                    v25 = v23;
                    v26 = (uint32_t)v22 << 2;
                    while (*(uint32_u *)v25 != v24) {
                        if (v26 == 4) goto L_b88;
                        v25 = v25 + 4;
                        v26 = v26 - 4;
                    }
                    if ((~((uint64_t)v25 - (uint64_t)v23) & 0x3fffffffc) != 0) goto L_b78;
                }
            L_b88:
                local_68 = *(uint128_t *)a5;
                if ((uint8_t)sub_145d9a820(v21->f0x8_32, &local_68) != 0) {
                    return ((uint64_t)a4 & 0xffffffffffffff00) | 1;
                }
            L_b78:
                if (v18 == v17) {
                    v27 = v17;
                    goto continue_b86;
                }
                v27 = v18 + 1;
                for (;;) {
                    v28 = v27 == v17;
                    if (v27 >= v17) {
                        if (v28) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v16 + (uint64_t)(v27 >> 4) * 912 + (v27 & 0xf)))) goto continue_b86;
                    v27 = v27 + 1;
                }
                v27 = v17;
            continue_b86:
                v29 = (uint64_t)(v27 & 0xf) * 56 + ((uint64_t)(v27 >> 4) * 912 + (uint64_t)v16);
                v21 = (struct s_14399c150_33 *)(v29 + 16);
                v18 = v27;
            } while (v29 != (uint64_t)(a2->f0x0_32 & 0xfffffff) * 912 + a2->f0x8_64);
            return 0;
        }
        v30 = a1 == NULL;
        v7 = v2;
    } else {
        if (v3 == 7) {
            if (a1 == NULL) {
                v31 = 1;
            } else {
                v32 = (void *)a3->f0x0_64;
                v33 = sub_14399c630(a1, *(uint32_u *)v32);
                if ((uint8_t)v33 == 0) {
                    v31 = 0;
                } else {
                    v34 = (uint32_t)((uint64_t)v2 - 1);
                    v35 = v34 + 1;
                    v36 = 0;
                    for (;;) {
                        if (v34 == v36) {
                            v37 = v35;
                            break;
                        }
                        v37 = v36 + 1;
                        v33 = sub_14399c630(a1, *(uint32_u *)(v32 + (v36 << 2) + 4));
                        if ((uint8_t)v33 == 0) break;
                        v36 = v37;
                    }
                    v31 = v37 >= v2;
                }
            }
            return ((uint64_t)v2 & 0xffffffffffffff00) | ((a1 != NULL) & v31);
        }
        local_a0 = (uint64_t)a3;
        v38 = a1 != NULL;
        local_90 = (uint64_t)a1 + 12;
        v7 = ((uint64_t)v2 & 0xffffffffffffff00) | v38;
        v39 = 0;
        do {
            v40 = (void *)a3->f0x0_64;
            local_98 = v39;
            v41 = *(uint32_u *)(v40 + (v39 << 2));
            if (__builtin_expect(!!(a1 != NULL), 1)) {
                v42 = a1->f0x4_32;
                if (__builtin_expect(!!(v42 != 0), 1)) {
                    v43 = (void *)local_90;
                    v44 = 0;
                    v45 = v42;
                    for (;;) {
                        if (*(uint32_u *)(v43 - 4) != v41) goto continue_b17;
                        local_78 = *(uint128_t *)a5;
                        if ((uint8_t)sub_145d9a820(*(uint32_u *)v43, &local_78) != 0) goto continue_b41;
                        v45 = a1->f0x4_32;
                    continue_b17:
                        v44 = v44 + 1;
                        if (v44 >= v45) break;
                        v43 = v43 + 52;
                    }
                }
            }
            if (a2 == NULL) {
                return 0;
            }
            v46 = a2->f0x0_32;
            v47 = (void *)a2->f0x8_64;
            v48 = v46 << 4;
            if (v48 == 0) {
                v49 = 0;
            } else {
                v49 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v47 + (uint64_t)(v49 >> 4) * 912 + (v49 & 0xf)))) break;
                    v50 = v49 + 1;
                    if (v48 == v50) {
                        v49 = v48;
                        break;
                    }
                    v49 = v50;
                }
            }
            v51 = (uint64_t)(v49 >> 4) * 912 + (v49 & 0xf) * 56;
            if (v51 == (uint64_t)(v46 & 0xfffffff) * 912) {
                return 0;
            }
            v52 = v47 + (v51 + 16);
            for (;;) {
                if (__builtin_expect(!!(v52->f0x4_32 == v41), 0)) {
                    local_88 = *(uint128_t *)a5;
                    if ((uint8_t)sub_145d9a820(v52->f0x8_32, &local_88) != 0) break;
                }
                if (v49 == v48) {
                    v53 = v48;
                    goto continue_b38;
                }
                v53 = v49 + 1;
                for (;;) {
                    v54 = v53 == v48;
                    if (v53 >= v48) {
                        if (v54) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v47 + (uint64_t)(v53 >> 4) * 912 + (v53 & 0xf)))) goto continue_b38;
                    v53 = v53 + 1;
                }
                v53 = v48;
            continue_b38:
                v55 = (uint64_t)(v53 & 0xf) * 56 + ((uint64_t)(v53 >> 4) * 912 + (uint64_t)v47);
                if (__builtin_expect(!!(v55 == (uint64_t)(a2->f0x0_32 & 0xfffffff) * 912 + a2->f0x8_64), 0)) {
                    return 0;
                }
                v52 = (struct s_14399c150_32 *)(v55 + 16);
                v49 = v53;
            }
        continue_b41:
            a3 = (struct s_14399c150_2 *)local_a0;
            v39 = local_98 + 1;
        } while (v39 < a3->f0x8_16);
        if ((v38 | (a2 == NULL)) != 0) {
            return v7;
        }
        v30 = a2->f0x4_32 == 0;
    }
    return (v7 & 0xffffffffffffff00) | (uint8_t)!v30;
}

int8_t sub_14399c630(struct s_14399c650_0 *a1, uint32_t a2)
{
    bool v1;

    v1 = sub_14399c650(a1, a2) != 0;
    return v1;
}

uint64_t sub_14399c650(struct s_14399c650_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint8_t v2;
    struct s_14399c650_32 *v3;
    uint64_t v4;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x1a8_8;
    v3 = (void *)a1 + 8;
    v4 = v1;
    do {
        if ((uint8_t)sub_1414a36a0(v2, v3->f0x10_8) == 0 && v3->f0x0_32 == a2) {
            return (uint64_t)v3;
        }
        v3 = (void *)v3 + 52;
        v4 = v4 - 1;
    } while (v4 != 0);
    return 0;
}
