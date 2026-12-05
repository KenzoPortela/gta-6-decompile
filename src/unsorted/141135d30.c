#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141135d30.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005570.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14003e7a0.h"
#include "unsorted/140057970.h"
#include "unsorted/140072420.h"
#include "unsorted/140080df0.h"
#include "unsorted/1402eb290.h"
#include "unsorted/140461c60.h"
#include "unsorted/140865e00.h"
#include "unsorted/1408861f0.h"
#include "unsorted/140c7fc30.h"
#include "unsorted/140ddc380.h"
#include "unsorted/14113f620.h"
#include "unsorted/141aa0f90.h"
#include "unsorted/142aec820.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e28db0.h"
#include "unsorted/144fc04a0.h"
#include "unsorted/1450e6b20.h"
#include "unsorted/1451acc30.h"

int8_t sub_141135d30(void)
{
    sub_141135d40();
    return 1;
}

void sub_141135d40(void)
{
    uint32_t v1, v3, v4, v5, v10, v12, v15, v16, v19;
    void *v2, *v17, *v18;
    uint64_t v6, v7, v8, v11, v13;
    struct s_141135d40_32 *v9;
    struct s_141135d40_33 *v14;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = *(uint32_u *)&g_14a9e8b38;
    v2 = *(ptr_u *)&g_14a9e8b40;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 528 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 528;
    v7 = (uint64_t)(v4 >> 4) * 528 + ((v4 & 0xf) << 5);
    if (v7 == v6) {
        return;
    }
    v8 = v7 + 16;
    do {
        sub_140865e00(local_50, *(uint32_u *)(v2 + v8));
        v9 = *(ptr_u *)&local_50[8];
        if (v9 != NULL) {
            v10 = v9->f0x4_32;
            if (v10 != 0) {
                local_58 = v9->f0x8_64;
                v11 = 0;
                do {
                    v12 = *(uint32_u *)(local_58 + v11);
                    v13 = (uint64_t)v12 & 0x1ffff;
                    if (v13 == 0x1ffff) goto continue_b16;
                    v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
                    if (v14 == NULL) goto continue_b16;
                    v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                    if (((v15 >> 17) & 0x3ff) != v12 >> 22) goto continue_b16;
                    v16 = v14->f0x30_32;
                    if ((v15 & v16) != v16) goto continue_b16;
                    v17 = (void *)v14->f0x0_64;
                    if (v17 == NULL) goto continue_b16;
                    v18 = v17 + (uint32_t)v13 * v14->f0x8_32;
                    if (!(((uint32_t)28 >> (*(uint32_u *)(v18 + 48) & 0x1f)) & 1)) goto continue_b16;
                    if ((uint8_t)sub_1411361a0(v18) == 0) {
                        sub_141135f50(*(uint32_u *)(v18 + 156));
                    }
                continue_b16:
                    v11 = v11 + 4;
                } while ((uint64_t)v10 << 2 != v11);
            }
        }
        if (*(uint8_t *)local_50 == 1) {
            sub_144d9dab0(&g_14ab565a8);
        }
        if (v4 == v3) {
            v19 = v3;
            goto continue_b24;
        }
        v19 = v4 + 1;
        for (;;) {
            if (v19 >= v3) {
                if (v19 == v3) {
                    v19 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v19 >> 4) * 528 + (v19 & 0xf)))) break;
            v19 = v19 + 1;
        }
    continue_b24:
        v8 = (uint64_t)(v19 >> 4) * 528 + ((v19 & 0xf) << 5) + 16;
        v4 = v19;
    } while (v8 != v6 + 16);
    return;
}

void sub_141135f50(uint32_t a1)
{
    uint64_t v1, v8, v21;
    struct s_141135f50_32 *v2;
    uint32_t v3, v5, v6, v7, v10, v11, v12, v14, v15, v17, v18, v19, v20;
    void *v4;
    struct s_141135f50_33 *v9;
    struct s_141135f50_34 *v13;
    struct s_142aedb00_0 *v16;

    v1 = sub_140c7ff90(a1);
    if (v1 == 0) {
        return;
    }
    sub_140004b40(&g_1492c73e8);
    v2 = (struct s_141135f50_32 *)sub_140ddc560(v1);
    v3 = v2->f0x0_32;
    v4 = (void *)v2->f0x8_64;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 272 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v6 >> 4) * 272 + (uint8_t)(v6 << 4);
    if (v8 == (uint64_t)(v3 & 0xfffffff) * 272) {
        sub_144d9dab0(&g_1492c73e8); return;
    }
    v9 = v4 + (v8 + 16);
    v10 = v5;
    v11 = v3;
    do {
        v12 = v9->f0x0_32;
        if (v12 != 0x1ffff) {
            v13 = *(ptr_u *)&g_14abb6918;
            v14 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)(v12 & 0x1ffff) << 2));
            if ((~v14 & v13->f0x30_32) == 0 && (v14 & 0x7fe0000) == (v12 & 0xfffe0000) && v13->f0x0_64 != 0) {
                if (v6 == v10) {
                    v10 = v6;
                    goto continue_b18;
                }
                for (;;) {
                    v15 = v6 + 1;
                    if (v15 >= v10) {
                        if (v15 == v10) break;
                        v6 = v15;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v15 >> 4) * 272 + (v15 & 0xf)))) {
                            v6 = v15;
                            goto continue_b18;
                        }
                        v6 = v15;
                    }
                }
                v6 = v10;
                goto continue_b18;
            }
        }
        v16 = (struct s_142aedb00_0 *)v9->f0x8_64;
        if (v16 != NULL) {
            sub_142aedb00(v16);
            sub_144d9c130(v16);
        }
        v9->f0x8_64 = 0;
        if (v6 != v10) {
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 272 + (v6 & 0xf)))) break;
                v17 = v6 + 1;
                if (v10 == v17) {
                    v6 = v10;
                    break;
                }
                v6 = v17;
            }
        }
        sub_142aef9f0(v2, v6);
        v18 = v2->f0x0_32;
        v4 = (void *)v2->f0x8_64;
        v19 = v18 << 4;
        if (v6 != v19) {
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 272 + (v6 & 0xf)))) {
                    v10 = v19;
                    break;
                }
                v20 = v6 + 1;
                if (v19 == v20) {
                    v6 = v19;
                    v10 = v19;
                    break;
                }
                v6 = v20;
            }
        } else {
            v10 = v6;
        }
        v11 = v18;
    continue_b18:
        v21 = (uint8_t)(v6 << 4) + (uint64_t)(v6 >> 4) * 272;
        v9 = v4 + v21 + 16;
    } while (v21 != (uint64_t)(v11 & 0xfffffff) * 272);
    sub_144d9dab0(&g_1492c73e8); return;
}

int32_t sub_1411361a0(struct s_1411361a0_0 *a1)
{
    uint64_t v1, v5, v7, v8, v11, v22, v23, v28, v32;
    struct s_1411361a0_32 *v2;
    uint32_t v3, v4, v6, v9, v12, v14, v15, v18, v19, v20, v21, v30, v36, v37, v38, v39;
    uint128_t v10, v24, v25, v26, v27;
    struct s_1411361a0_33 *v13;
    void *v16, *v31;
    struct s_1411361a0_34 *v17;
    struct s_1411361a0_35 *v29;
    struct s_1411361a0_36 *v33;
    struct s_1411361a0_37 *v34;
    float v35;
    uint32_t local_fc;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if ((uint8_t)sub_1411365a0(a1) != 0) {
        local_88 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_88, &local_d8);
        v1 = sub_144fc04a0(a1->f0x9c_32);
        if (v1 == 0) {
            return 0;
        }
        sub_140004b40(&g_1492c73e8);
        v2 = (struct s_1411361a0_32 *)sub_144e28f80(v1);
        v3 = v2->f0x0_32;
        local_f8 = v2->f0x8_64;
        v4 = v3 << 4;
        if (v4 == 0) {
            v5 = 0;
        } else {
            v5 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v5 & 0xf) + ((uint64_t)((uint32_t)v5 >> 4) * 272 + local_f8)))) break;
                v6 = (uint32_t)v5 + 1;
                if (v4 == v6) {
                    v5 = v4;
                    break;
                }
                v5 = v6;
            }
        }
        v7 = (uint64_t)(v3 & 0xfffffff) * 272;
        local_e0 = v7;
        v8 = (uint64_t)((uint32_t)v5 >> 4) * 272 + (uint8_t)((uint32_t)v5 << 4);
        if (v8 == v7) {
            v9 = 0;
            sub_144d9dab0(&g_1492c73e8);
            return v9;
        }
        v10 = local_d8;
        local_e0 = local_e0 + 16;
        v11 = v8 + 16;
        do {
            v12 = *(uint32_u *)(local_f8 + v11);
            if (v12 != 0x1ffff) {
                v13 = *(ptr_u *)&g_14abb6918;
                v14 = v12 & 0x1ffff;
                v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
                if ((~v15 & v13->f0x30_32) == 0 && (v15 & 0x7fe0000) == (v12 & 0xfffe0000)) {
                    v16 = (void *)v13->f0x0_64;
                    if (v16 != NULL) {
                        v17 = *(ptr_u *)(local_f8 + v11 + 8);
                        if (v17 != NULL) {
                            local_c8 = *(uint128_t *)(v16 + v14 * v13->f0x8_32 + 112);
                            sub_144dc3790(&local_c8, &local_98);
                            v18 = v17->f0x0_32;
                            local_f0 = v17->f0x8_64;
                            v19 = v18 << 4;
                            local_fc = v19;
                            if (v19 == 0) {
                                v20 = 0;
                            } else {
                                v20 = 0;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)((v20 & 0xf) + ((uint64_t)(v20 >> 4) * 272 + local_f0)))) break;
                                    v21 = v20 + 1;
                                    if (local_fc == v21) {
                                        v20 = local_fc;
                                        break;
                                    }
                                    v20 = v21;
                                }
                            }
                            v22 = (uint64_t)(v18 & 0xfffffff) * 272;
                            local_e8 = v22;
                            v23 = (uint64_t)(v20 >> 4) * 272 + (uint8_t)(v20 << 4);
                            if (v23 != v22) {
                                v24 = local_98;
                                local_e8 = local_e8 + 16;
                                v25 = v_fsub32x4(v24, v10);
                                v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                                v28 = v23 + 16;
                                do {
                                    v29 = *(ptr_u *)(local_f0 + v28 + 8);
                                    if (v29 != NULL) {
                                        v30 = v29->f0x4_32;
                                        if (v30 != 0) {
                                            v31 = (void *)v29->f0x8_64;
                                            v32 = 0;
                                            do {
                                                v33 = *(ptr_u *)(v31 + v32);
                                                if (v33 == NULL) goto continue_b44;
                                                local_a8 = 0;
                                                if ((uint8_t)sub_1451acc30(v33, &local_a8) == 0) goto continue_b44;
                                                local_b8 = local_d8;
                                                if ((uint8_t)sub_1402eb290(v33, &local_b8) == 0) goto continue_b44;
                                                v34 = (struct s_1411361a0_37 *)sub_141140040(v33->f0xd0_32);
                                                if (v34 == NULL) goto continue_b44;
                                                v35 = v34->f0x58_f32;
                                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) > v35 * v35) {
                                                    sub_142af67f0(a1->f0x30_8, a1->f0x9c_32);
                                                    v9 = (v5 & 0xffffffffffffff00) | 1;
                                                    sub_144d9dab0(&g_1492c73e8);
                                                    return v9;
                                                }
                                            continue_b44:
                                                v32 = v32 + 8;
                                            } while ((uint64_t)v30 << 3 != v32);
                                        }
                                    }
                                    v36 = local_fc;
                                    if (v20 == v36) {
                                        v37 = v36;
                                        goto continue_b46;
                                    }
                                    v37 = v20 + 1;
                                    for (;;) {
                                        v38 = local_fc;
                                        if (v37 >= v38) {
                                            if (v37 == v38) break;
                                        } else if (!sub_overflow_s8(0, *(uint8_t *)((v37 & 0xf) + ((uint64_t)(v37 >> 4) * 272 + local_f0)))) goto continue_b46;
                                        v37 = v37 + 1;
                                    }
                                    v37 = local_fc;
                                continue_b46:
                                    v28 = (uint64_t)(v37 >> 4) * 272 + (uint8_t)(v37 << 4) + 16;
                                    v20 = v37;
                                } while (v28 != local_e8);
                            }
                        }
                    }
                }
            }
            if ((uint32_t)v5 == v4) {
                v39 = v4;
                goto continue_b26;
            }
            v39 = (uint32_t)v5 + 1;
            for (;;) {
                if (v39 >= v4) {
                    if (v39 == v4) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)((v39 & 0xf) + ((uint64_t)(v39 >> 4) * 272 + local_f8)))) goto continue_b26;
                v39 = v39 + 1;
            }
            v39 = v4;
        continue_b26:
            v11 = (uint64_t)(v39 >> 4) * 272 + (uint8_t)(v39 << 4) + 16;
            v5 = v39;
        } while (v11 != local_e0);
        v9 = 0;
        sub_144d9dab0(&g_1492c73e8);
    } else {
        v9 = 0;
    }
    return v9;
}

int32_t sub_1411365a0(struct s_1411365a0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if (a1->f0x30_8 == 2) {
        if ((uint8_t)sub_1450e6b20(a1, 0) != 0) {
            v1 = 0;
        } else {
            v2 = sub_141aa0fd0(a1);
            v1 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
        }
    } else {
        v1 = 0;
    }
    return v1;
}
