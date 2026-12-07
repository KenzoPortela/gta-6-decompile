#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f70d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/network/network_14054b920.h"
#include "americas/src/sub_story/game/peds/peds_140ba1e50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_142f70d50(struct s_142f70d50_0 *a1)
{
    uint64_t rdi;
    uint64_t rbp;
    struct s_142f70d50_33 *v1;
    uint64_t v2, v15, v30, v43, v47, v61, v65;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v11, v12, v16, v18, v19, v22, v23, v24, v26, v27, v31, v33, v34,
        v37, v38, v39, v42, v46, v50, v51, v52, v53, v54, v55, v56, v57, v58, v60, v64, v68;
    uint16_t v10, v25, v40, v44, v59, v62;
    void *v13, *v14, *v20, *v28, *v29, *v35;
    uint128_t v17, v21, v32, v36;
    uint8_t v41, v48, v49, v66, v67;
    struct s_142f70d50_37 *v45;
    struct s_142f70d50_41 *v63;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_142f70d50_33 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = (rdi & 0xffffffffffffff00) | 1;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = v1->f0x38_32;
    v4 = a1->f0x1c_32;
    if (v4 != 1) {
        v5 = v3;
    } else {
        v5 = v3 | v1->f0x3c_32;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v6 = v4;
    } else {
        sub_1455db994();
        v6 = a1->f0x1c_32;
    }
    v7 = v1->f0x40_32;
    if (v6 != 1) {
        v8 = v7;
    } else {
        v8 = v7 | v1->f0x44_32;
    }
    v9 = *(uint32_u *)&g_147efea98;
    if ((~v9 & v5) != 0 || (v9 & v8) != 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v10 = v1->f0x30_16;
    if (v10 == 0) {
        v2 = 0;
    } else {
        v11 = *(uint32_u *)&g_147efe970;
        v12 = v11 - 1;
        if (v11 == 0) {
            v2 = 0;
        } else {
            v13 = *(ptr_u *)&g_147efe978;
            v14 = (void *)v1->f0x28_64;
            v15 = 0;
            do {
                v16 = *(uint32_u *)(v14 + (v15 << 2));
                v17 = (uint8_t)v16 & 0x7f;
                v18 = v16 >> 7;
                for (;;) {
                    v19 = v18 & v12;
                    v20 = v13 + (uint64_t)v19 * 80;
                    v21 = *(uint128_t *)v20;
                    v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v22 == 0) {
                        rbp = v22;
                    } else {
                        rbp = (uint16_t)v22;
                        for (;;) {
                            v23 = ctz32((uint32_t)rbp);
                            if (*(uint32_u *)(v20 + ((uint64_t)v23 << 2) + 16) == v16) {
                                if ((v23 | (v19 << 4)) == -1) goto break_b22;
                                v2 = 0;
                                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                            }
                            v24 = ((uint32_t)rbp - 1) & (uint32_t)rbp;
                            if (v24 != 0) {
                                rbp = v24;
                            } else {
                                rbp = v24;
                                break;
                            }
                        }
                    }
                    if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
                    v18 = v19 + 1;
                }
            break_b22:
                v15 = v15 + 1;
            } while (v15 != v10);
            v2 = v16;
        }
    }
    v25 = v1->f0x20_16;
    if (v25 != 0) {
        v26 = *(uint32_u *)&g_147efe970;
        v27 = v26 - 1;
        if (v26 == 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v28 = *(ptr_u *)&g_147efe978;
        v29 = (void *)v1->f0x18_64;
        v30 = 0;
        do {
            v31 = *(uint32_u *)(v29 + (v30 << 2));
            v32 = (uint8_t)v31 & 0x7f;
            v33 = v31 >> 7;
            for (;;) {
                v34 = v33 & v27;
                v35 = v28 + (uint64_t)v34 * 80;
                v36 = *(uint128_t *)v35;
                v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v37 != 0) {
                    rbp = (uint16_t)v37;
                    do {
                        v38 = ctz32((uint32_t)rbp);
                        if (*(uint32_u *)(v35 + ((uint64_t)v38 << 2) + 16) != v31) goto continue_142f70f21;
                        if ((v38 | (v34 << 4)) != -1) goto break_142f70f4f;
                        v2 = 0;
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                    continue_142f70f21:
                        v39 = ((uint32_t)rbp - 1) & (uint32_t)rbp;
                        rbp = v39;
                    } while (v39 != 0);
                }
                if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) {
                    v2 = 0;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                v33 = v34 + 1;
            }
        break_142f70f4f:
            v30 = v30 + 1;
        } while (v30 != v25);
        v2 = ((uint64_t)v31 & 0xffffffffffffff00) | 1;
        if ((a1->f0x21_8 & 2) != 0) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = a1->f0x1c_32;
    }
    v40 = v1->f0x10_16;
    v2 = (v2 & 0xffffffffffffff00) | 1;
    v41 = 1;
    if (v40 != 0) {
        v42 = ((uint32_t)1 << ((uint8_t)v6 & 0x1f)) & 7;
        v43 = 0;
        v44 = v40;
        do {
            v45 = *(ptr_u *)(v1->f0x8_64 + (v43 << 3));
            if (v45 == NULL) goto continue_b49;
            VCALL(v45, 3)(v45, &local_48);
            v46 = local_48 & v42;
            local_48 = v46;
            if (v46 != 0) {
                v47 = VCALL(v45, 2)(v45, &g_147efe990);
                v48 = a1->f0x21_8;
                v49 = v45->f0x20_8;
                v50 = (v47 & 0xffffffffffffff00) | (uint8_t)(v49 != (uint8_t)v47);
                if (v49 == (uint8_t)v47) {
                    if ((v48 & 2) != 0) {
                        v41 = 0;
                        v44 = v1->f0x10_16;
                        goto continue_b49;
                    }
                } else if ((v48 & 2) == 0) {
                    v44 = v1->f0x10_16;
                    goto continue_b49;
                }
                v41 = v50;
                goto L_b52;
            }
            v44 = v1->f0x10_16;
        continue_b49:
            v43 = v43 + 1;
        } while (v43 < v44);
    }
L_b52:
    v51 = a1->f0x1c_32;
    if ((v41 & (v51 == 1)) != 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (((~v41 | (v51 != 0)) & 1) != 0) {
        if (((v41 | (v51 != 1)) & 1) != 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        a1->f0x1c_32 = 0;
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    a1->f0x1c_32 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v52 = a1->f0x1c_32;
        v53 = v1->f0x38_32;
        if (v52 != 1) {
            v54 = v52;
        } else {
            v54 = 1;
            v53 = v53 | v1->f0x3c_32;
        }
    } else {
        v55 = v1->f0x38_32;
        v54 = 1;
        v53 = v55 | v1->f0x3c_32;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v54 = a1->f0x1c_32;
    }
    v56 = v1->f0x40_32;
    if (v54 != 1) {
        v57 = v56;
    } else {
        v57 = v56 | v1->f0x44_32;
    }
    v58 = *(uint32_u *)&g_147efea98;
    if ((~v58 & v53) != 0 || (v58 & v57) != 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v54 = a1->f0x1c_32;
    }
    v59 = v1->f0x10_16;
    if (v59 == 0) {
        v2 = 1;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v60 = ((uint32_t)1 << ((uint8_t)v54 & 0x1f)) & 7;
    v61 = 0;
    v2 = 1;
    v62 = v59;
    do {
        v63 = *(ptr_u *)(v1->f0x8_64 + (v61 << 3));
        if (v63 == NULL) goto continue_b77;
        VCALL(v63, 3)(v63, &local_44);
        v64 = local_44 & v60;
        local_44 = v64;
        if (v64 != 0) {
            v65 = VCALL(v63, 2)(v63, &g_147efe990);
            v66 = a1->f0x21_8;
            v67 = v63->f0x20_8;
            v68 = (v65 & 0xffffffffffffff00) | (uint8_t)(v67 != (uint8_t)v65);
            if (v67 == (uint8_t)v65) {
                if ((v66 & 2) != 0) {
                    v2 = 0;
                    v62 = v1->f0x10_16;
                    goto continue_b77;
                }
            } else if ((v66 & 2) == 0) {
                v62 = v1->f0x10_16;
                goto continue_b77;
            }
            v2 = v68;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v62 = v1->f0x10_16;
    continue_b77:
        v61 = v61 + 1;
    } while (v61 < v62);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
