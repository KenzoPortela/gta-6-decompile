#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f466b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bb520.h"
#include "americas/src/sub_story/game/animation/animation_141c47290.h"
#include "americas/src/sub_story/game/peds/peds_1450313f0.h"

void sub_144f466b0(struct s_144f466b0_0 *a1)
{
    uint64_t rbp;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t rdx;
    struct s_144f466b0_32 *v1;
    struct s_144f466b0_33 *v2;
    uint8_t v3, v8;
    uint64_t v4, v24, v27, v29;
    bool v5, v11;
    void *v6, *v7, *v12, *v13, *v21, *v22, *v23, *v26, *v30, *v33;
    uint32_t v9;
    struct s_144f466b0_34 *v10;
    uint16_t v14;
    uint128_t v15, v16, v17, v18, v19, v20, v31, v32, v34, v35, v36, v37;
    int8_t v25, v28, v38, v39;
    uint8_t local_e8[32];
    uint8_t local_c8[48];

    v1 = (struct s_144f466b0_32 *)a1->f0x18_64;
    v2 = (struct s_144f466b0_33 *)a1->f0x8_64;
    v3 = v1->f0x18e_8;
    v4 = (rdx & 0xffffffffffffff00) | v3;
    v5 = v2 == NULL;
    if (!v5) {
        if ((v2->f0x26e_8 & 2) != 0) {
            v6 = (void *)sub_145031fd0((void *)v2 + 768, v3);
            v7 = v6 + 16;
            v4 = (uint32_t)v4;
        } else {
            v6 = (void *)v2 + 208;
            v7 = (void *)v2 + 224;
        }
        xmm9 = *(uint128_t *)v6;
        xmm7 = *(uint128_t *)v7;
    }
    v8 = v1->f0x18f_8;
    v9 = (rbp & 0xffffffffffffff00) | v8;
    v10 = (struct s_144f466b0_34 *)a1->f0x10_64;
    v11 = v10 == NULL;
    if (!v11) {
        if ((v10->f0x26e_8 & 2) != 0) {
            v12 = (void *)sub_145031fd0((void *)v10 + 768, v8);
            v13 = v12 + 16;
            v4 = (uint32_t)v4;
            v9 = v9;
        } else {
            v12 = (void *)v10 + 208;
            v13 = (void *)v10 + 224;
        }
        xmm8 = *(uint128_t *)v12;
        xmm6 = *(uint128_t *)v13;
    }
    v14 = a1->f0x20_16;
    if (v14 != 0) {
        if (v1->f0x198_8 == 0) {
            v15 = v1->f0x17c_32;
            v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
            if ((v_fcmp_oeq32x4(v16, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v17 = v1->f0x180_64;
                v18 = v1->f0x180_32;
                v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
                v20 = v_shuffle32x4(v17, v17, 1, 1, 5, 5);
                if (!v5) {
                    xmm9 = v_fmuladd32x4(v20, *(uint128_u *)((void *)v1 + 160), v_fmuladd32x4(v19, *(uint128_u *)((void *)v1 + 144), v_fmuladd32x4(v16, *(uint128_u *)((void *)v1 + 112), xmm9)));
                    xmm7 = v_fmuladd32x4(v20, *(uint128_u *)((void *)v1 + 192), v_fmuladd32x4(v19, *(uint128_u *)((void *)v1 + 176), v_fmuladd32x4(v16, *(uint128_u *)((void *)v1 + 128), xmm7)));
                }
                if (!v11) {
                    xmm8 = v_fmuladd32x4(v20, *(uint128_u *)((void *)v1 + 304), v_fmuladd32x4(v19, *(uint128_u *)((void *)v1 + 288), v_fmuladd32x4(v16, *(uint128_u *)((void *)v1 + 256), xmm8)));
                    xmm6 = v_fmuladd32x4(v20, *(uint128_u *)((void *)v1 + 336), v_fmuladd32x4(v19, *(uint128_u *)((void *)v1 + 320), v_fmuladd32x4(v16, *(uint128_u *)((void *)v1 + 272), xmm6)));
                }
            }
        }
        if (v14 != 1) {
            v21 = (void *)v2 + 768;
            v22 = (void *)v10 + 768;
            *(ptr_u *)&local_c8[16] = (void *)v2 + 224;
            *(ptr_u *)&local_c8[24] = (void *)v2 + 208;
            *(ptr_u *)&local_c8[40] = (void *)v10 + 208;
            *(ptr_u *)&local_c8[32] = (void *)v10 + 224;
            v23 = (void *)v1 + 824;
            v24 = 1;
            do {
                if (*(uint8_t *)v23 != 0) goto continue_b27;
                if (!v5 && *(uint8_t *)(v23 - 12) == 0) {
                    v25 = v2->f0x26e_8;
                    if (v25 >= 0) {
                        if ((v25 & 2) == 0) {
                            *(uint128_t *)local_e8 = xmm9;
                            VCALL(v2, 7)(v2, local_e8);
                            *(uint128_t *)local_c8 = xmm7;
                            VCALL(v2, 8)(v2, local_c8);
                            v4 = __clobbered_rdx;
                        } else {
                            *(uint128_t *)local_e8 = xmm9;
                            *(uint128_t *)&local_e8[16] = xmm7;
                            sub_145032800(v21, v4, local_e8);
                        }
                    }
                    if ((v2->f0x26e_8 & 2) == 0) {
                        v26 = *(ptr_u *)&local_c8[16];
                        v27 = *(uint64_u *)&local_c8[24];
                    } else {
                        v27 = sub_145031fd0(v21, *(uint8_t *)(v23 - 10));
                        v26 = (void *)(v27 + 16);
                        v4 = __clobbered_rdx;
                    }
                    v4 = (v4 & 0xffffffffffffff00) | *(uint8_t *)(v23 - 10);
                    xmm9 = *(uint128_t *)v27;
                    xmm7 = *(uint128_t *)v26;
                }
                if (!v11 && *(uint8_t *)(v23 - 11) == 0) {
                    v28 = v10->f0x26e_8;
                    if (v28 >= 0) {
                        if ((v28 & 2) == 0) {
                            *(uint128_t *)local_e8 = xmm8;
                            VCALL(v10, 7)(v10, local_e8, v9);
                            *(uint128_t *)local_c8 = xmm6;
                            VCALL(v10, 8)(v10, local_c8);
                        } else {
                            *(uint128_t *)local_e8 = xmm8;
                            *(uint128_t *)&local_e8[16] = xmm6;
                            sub_145032800(v22, (uint8_t)v9, local_e8);
                        }
                    }
                    if ((v10->f0x26e_8 & 2) == 0) {
                        v29 = *(uint64_u *)&local_c8[40];
                        v30 = *(ptr_u *)&local_c8[32];
                    } else {
                        v29 = sub_145031fd0(v22, *(uint8_t *)(v23 - 9));
                        v30 = (void *)(v29 + 16);
                    }
                    xmm8 = *(uint128_t *)v29;
                    xmm6 = *(uint128_t *)v30;
                    v4 = (uint32_t)v4;
                    v9 = (v29 & 0xffffffffffffff00) | *(uint8_t *)(v23 - 9);
                }
                v31 = *(uint32_u *)(v23 - 28);
                v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
                if ((v_fcmp_oeq32x4(0, v32) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b27;
                v33 = v23 - 24;
                v34 = *(uint64_u *)v33;
                v35 = *(uint32_u *)v33;
                v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
                v37 = v_shuffle32x4(v34, v34, 1, 1, 5, 5);
                if (!v5) {
                    xmm9 = v_fmuladd32x4(v37, *(uint128_u *)(v23 - 248), v_fmuladd32x4(v36, *(uint128_u *)(v23 - 264), v_fmuladd32x4(v32, *(uint128_u *)(v23 - 296), xmm9)));
                    xmm7 = v_fmuladd32x4(v37, *(uint128_u *)(v23 - 216), v_fmuladd32x4(v36, *(uint128_u *)(v23 - 232), v_fmuladd32x4(v32, *(uint128_u *)(v23 - 280), xmm7)));
                }
                if (!v11) {
                    xmm8 = v_fmuladd32x4(v37, *(uint128_u *)(v23 - 104), v_fmuladd32x4(v36, *(uint128_u *)(v23 - 120), v_fmuladd32x4(v32, *(uint128_u *)(v23 - 152), xmm8)));
                    xmm6 = v_fmuladd32x4(v37, *(uint128_u *)(v23 - 72), v_fmuladd32x4(v36, *(uint128_u *)(v23 - 88), v_fmuladd32x4(v32, *(uint128_u *)(v23 - 136), xmm6)));
                }
            continue_b27:
                v24 = v24 + 1;
                v23 = v23 + 416;
            } while (v24 < a1->f0x20_16);
        }
    }
    if (!v5) {
        v38 = v2->f0x26e_8;
        if (v38 >= 0) {
            if ((v38 & 2) != 0) {
                *(uint128_t *)local_e8 = xmm9;
                *(uint128_t *)&local_e8[16] = xmm7;
                sub_145032800((void *)v2 + 768, v4, local_e8);
            } else {
                *(uint128_t *)local_e8 = xmm9;
                VCALL(v2, 7)(v2, local_e8);
                *(uint128_t *)local_c8 = xmm7;
                VCALL(v2, 8)(v2, local_c8);
            }
        }
    }
    if (v11) {
        return;
    }
    v39 = v10->f0x26e_8;
    if (v39 >= 0) {
        if ((v39 & 2) != 0) {
            *(uint128_t *)local_e8 = xmm8;
            *(uint128_t *)&local_e8[16] = xmm6;
            sub_145032800((void *)v10 + 768, (uint8_t)v9, local_e8);
        } else {
            *(uint128_t *)local_e8 = xmm8;
            VCALL(v10, 7)(v10, local_e8);
            *(uint128_t *)local_c8 = xmm6;
            VCALL(v10, 8)(v10, local_c8);
        }
    }
    return;
}
