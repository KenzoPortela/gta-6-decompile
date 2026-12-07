#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145002820.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_14013ff60.h"
#include "americas/src/sub_story/game/task/ai_14013ff70.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/renderer/renderer_14037c520.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_145002ca0.h"

int32_t sub_145002820(struct s_145002820_0 *a1)
{
    uint64_t rbp;
    uint64_t rbx;
    void *v1, *v4, *v13, *v15, *v17, *v20, *v26, *v33, *v34;
    uint64_t v2, v5, v6, v7, v14, v16, v18, v21, v22, v23, v25, v27, v28, v29, v30;
    uint32_t v3, v19;
    struct s_145002820_42 *v8;
    uint8_t v9, v10, v11, v12, v24;
    uint128_t v31, v32;
    uint8_t local_49;
    uint64_t local_48;

    v1 = (void *)a1 + 152;
    local_48 = (uint64_t)v1;
    sub_140004b40(v1);
    v2 = sub_145002ca0(a1);
    v3 = a1->f0xc_32;
    local_49 = v2;
    if (v3 == 0) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
    } else {
        v4 = (void *)a1->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        v7 = (rbx & 0xffffffffffffff00) | 1;
        do {
            v8 = *(ptr_u *)(v4 + v6);
            if (v8 != NULL) {
                if (v8->f0x96_8 == 5) {
                    v9 = v8->f0x2c_8;
                    v10 = v9 & 0xf;
                    if ((uint8_t)v2 == 0) {
                        rbp = (v8->f0x6c_8 & 0xf) == 2 ? 0 : ((v8->f0x4c_8 & 0xf) == 2 ? 0 : (v10 == 2 ? 0 : (uint32_t)(uint8_t)v7));
                        goto continue_b20;
                    }
                    if (v10 == 2) {
                        if (((uint8_t)v7 & 1) != 0) {
                            v8->f0x2c_8 = v9 | 3;
                            v7 = (v7 & 0xffffffffffffff00) | 1;
                        } else {
                            v7 = 0;
                        }
                    }
                    v11 = v8->f0x4c_8;
                    if ((v11 & 0xf) == 2) {
                        if (((uint8_t)v7 & 1) != 0) {
                            v8->f0x4c_8 = v11 | 3;
                            v7 = (v7 & 0xffffffffffffff00) | 1;
                        } else {
                            v7 = 0;
                        }
                    }
                    v12 = v8->f0x6c_8;
                    if ((v12 & 0xf) == 2) {
                        if (((uint8_t)v7 & 1) != 0) {
                            v8->f0x6c_8 = v12 | 3;
                            rbp = (rbp & 0xffffffffffffff00) | 1;
                            goto continue_b20;
                        }
                        rbp = 0;
                        goto continue_b20;
                    }
                } else {
                    if ((v8->f0x2c_8 & 0xf) == 2) {
                        v13 = (void *)v8 + 16;
                        if ((uint8_t)sub_145002c70(v13) != 0 && (v8->f0x2e_8 & 1) == 0) {
                            if (v8->f0x2d_8 >= 240) {
                                if ((uint8_t)sub_145002c40(v13) == 0 || ((uint8_t)v7 & 1) == 0) {
                                    rbp = 0;
                                    goto continue_b20;
                                }
                                v7 = (v7 & 0xffffffffffffff00) | 1;
                                v8->f0x2c_8 = (v8->f0x2c_8 & 0xf0) | 3;
                                v14 = a1->f0x58_64;
                                if (v14 != 0) {
                                    ((fn_t)v14)(a1->f0x80_64, v8->f0x84_32);
                                }
                            }
                        }
                    }
                    if ((v8->f0x4c_8 & 0xf) == 2) {
                        v15 = (void *)v8 + 48;
                        if ((uint8_t)sub_145002c70(v15) != 0 && (v8->f0x4e_8 & 1) == 0) {
                            if (v8->f0x4d_8 >= 240) {
                                if ((uint8_t)sub_145002c40(v15) == 0 || ((uint8_t)v7 & 1) == 0) {
                                    rbp = 0;
                                    goto continue_b20;
                                }
                                v7 = (v7 & 0xffffffffffffff00) | 1;
                                v8->f0x4c_8 = (v8->f0x4c_8 & 0xf0) | 3;
                                v16 = a1->f0x58_64;
                                if (v16 != 0) {
                                    ((fn_t)v16)(a1->f0x80_64, v8->f0x84_32);
                                }
                            }
                        }
                    }
                    if ((v8->f0x6c_8 & 0xf) == 2) {
                        v17 = (void *)v8 + 80;
                        if ((uint8_t)sub_145002c70(v17) != 0 && (v8->f0x6e_8 & 1) == 0) {
                            if (v8->f0x6d_8 >= 240) {
                                if ((uint8_t)sub_145002c40(v17) == 0 || ((uint8_t)v7 & 1) == 0) {
                                    rbp = 0;
                                    goto continue_b20;
                                }
                                v8->f0x6c_8 = (v8->f0x6c_8 & 0xf0) | 3;
                                a1->f0xe7_8 = 1;
                                v18 = a1->f0x58_64;
                                if (v18 == 0) {
                                    rbp = 1;
                                    goto continue_b20;
                                }
                                ((fn_t)v18)(a1->f0x80_64, v8->f0x84_32);
                                rbp = 1;
                                goto continue_b20;
                            }
                        }
                    }
                }
            }
            rbp = (uint32_t)v7;
        continue_b20:
            v6 = v6 + 8;
            v7 = (uint32_t)rbp;
        } while (v5 != v6);
    }
    v19 = a1->f0x1c_32;
    if (v19 == 0) {
        sub_144d9dab0(v1);
        return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
    }
    v20 = (void *)a1->f0x20_64;
    if ((uint8_t)v2 != 0) {
        v21 = (uint64_t)v19 << 3;
        v22 = 0;
        for (;;) {
            v23 = *(uint64_u *)(v20 + v22) + 12;
            v24 = *(uint8_t *)v23;
            if ((v24 & 0xf0) == 32) {
                *(uint8_t *)v23 = v24 | 0x30;
            }
            v22 = v22 + 8;
            if (v21 == v22) {
                sub_144d9dab0(v1);
                return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
            }
        }
    }
    v25 = ((uint64_t)v19 - 1) & 0x1fffffffffffffff;
    if (v25 < 7) {
        v26 = v20;
    } else {
        v27 = v25 + 1;
        v28 = v27 & 0xfffffffffffffff8;
        v29 = v28 << 3;
        v30 = 0;
        v31 = 0;
        v32 = 0;
        do {
            v33 = v20 + (v30 << 3);
            v30 = v30 + 8;
            v31 = v31 | v_sext8to32x4((uint32_t)v_eq8x16(insert128(insert128(insert128((uint128_t)*(uint32_u *)(*(uint64_u *)v33 + 12), *(uint8_t *)(*(uint64_u *)(v33 + 8) + 12), 8, 8), *(uint8_t *)(*(uint64_u *)(v33 + 16) + 12), 16, 8), *(uint8_t *)(*(uint64_u *)(v33 + 24) + 12), 24, 8) & u128(0xf0f0f0f0f0f0f0f0, 0xf0f0f0f0f0f0f0f0), u128(0x2020202020202020, 0x2020202020202020)));
            v32 = v32 | v_sext8to32x4((uint32_t)v_eq8x16(insert128(insert128(insert128((uint128_t)*(uint32_u *)(*(uint64_u *)(v33 + 32) + 12), *(uint8_t *)(*(uint64_u *)(v33 + 40) + 12), 8, 8), *(uint8_t *)(*(uint64_u *)(v33 + 48) + 12), 16, 8), *(uint8_t *)(*(uint64_u *)(v33 + 56) + 12), 24, 8) & u128(0xf0f0f0f0f0f0f0f0, 0xf0f0f0f0f0f0f0f0), u128(0x2020202020202020, 0x2020202020202020)));
        } while (v28 != v30);
        rbp = (v_shl32x4(v32 | v31, 31) & u128(0x8000000080000000, 0x8000000080000000)) != 0 ? 0 : (uint32_t)(uint8_t)rbp;
        if (v27 == v28) {
            sub_144d9dab0(v1);
            return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
        }
        v26 = v20 + v29;
    }
    v34 = v20 + ((uint64_t)v19 << 3);
    for (;;) {
        rbp = (*(uint8_t *)(*(uint64_u *)v26 + 12) & 0xf0) == 32 ? 0 : (uint32_t)(uint8_t)rbp;
        v26 = v26 + 8;
        if (v26 == v34) {
            sub_144d9dab0(v1);
            return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
        }
    }
}

uint64_t sub_145002c40(struct s_145002c40_0 *a1)
{
    uint8_t local_9[1];

    return ((fn_t)sub_14013ff60(a1->f0x10_8))(local_9, a1);
}

uint64_t sub_145002c70(struct s_145002c70_0 *a1)
{
    uint8_t local_9[1];

    return ((fn_t)sub_14013ff70(a1->f0x10_8))(local_9, a1);
}
