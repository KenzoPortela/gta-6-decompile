#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a90fa0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/1400044d0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140067d10.h"
#include "unsorted/14007a980.h"
#include "unsorted/140084520.h"
#include "unsorted/140084d70.h"
#include "unsorted/14013ca70.h"
#include "unsorted/140140130.h"
#include "unsorted/1401f5c60.h"
#include "unsorted/140302130.h"
#include "unsorted/140358ae0.h"
#include "unsorted/1403b3c50.h"
#include "unsorted/1404b8f60.h"
#include "unsorted/1404f7c50.h"
#include "unsorted/1405780c0.h"
#include "unsorted/140826460.h"
#include "unsorted/140e18c40.h"
#include "unsorted/141259440.h"
#include "unsorted/142571200.h"
#include "unsorted/142d619b0.h"
#include "unsorted/142d6db30.h"
#include "unsorted/143aa1870.h"
#include "unsorted/143bb90c0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144eae470.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144f00f10.h"
#include "unsorted/144f136d0.h"
#include "unsorted/144f7ad70.h"
#include "unsorted/144ff69c0.h"
#include "unsorted/144ffa0a0.h"
#include "unsorted/1450bc930.h"
#include "unsorted/1451c63c0.h"
#include "unsorted/145203a10.h"
#include "unsorted/1452115d0.h"
#include "unsorted/1452247f0.h"
#include "unsorted/14523d450.h"
#include "unsorted/14523d920.h"
#include "unsorted/1452be290.h"
#include "unsorted/1452d71e0.h"
#include "unsorted/1455db8cc.h"

void sub_140a90fa0(struct s_1403b3ee0_0 *a1)
{
    sub_1403b3ee0(a1);
    sub_140a90fc0(((struct s_1403b42e0_0 *)(a1))); return;
}

uint64_t sub_140a90fc0(struct s_140a90fc0_0 *a1)
{
    struct s_1403b4b40_0 *v1;
    void *v2, *v3, *v4, *v12, *v14, *v15, *v23, *v25, *v26, *v34;
    uint128_t v5, v16, v27;
    uint64_t v6, v11, v17, v22, v28, v33;
    uint32_t v7, v9, v13, v18, v20, v24, v29, v31, v35;
    struct s_140a90fc0_32 *v8, *v19, *v30;
    uint8_t v10, v21, v32;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = (struct s_1403b4b40_0 *)sub_1403b4770(a1);
    v2 = ((char *)((void *)a1)) + 848;
    local_58 = u128(0xfffffffe, 0x100000003);
    if (__builtin_expect(!!(a1->f0x70_8 == 0), 0)) {
        v1 = (struct s_1403b4b40_0 *)sub_14523d450(((struct s_14523d450_0 *)(a1)), ((struct s_140072ed0_2 *)(&local_58)));
        if (__builtin_expect(!!((int32_t)(uint64_t)v1 < 0), 0)) {
            return (uint64_t)v1;
        }
        v3 = ((char *)(v2)) + (uint64_t)(uint32_t)(uint64_t)v1 * 288;
        v1 = (struct s_1403b4b40_0 *)VCALL(v3, 2)(v3);
        if ((uint8_t)(uint64_t)v1 != 0) {
            v4 = ((char *)(v3)) + 192;
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v4)) & 7) != 0), 0)) {
                if ((uint32_t)sub_142d630c0(*(uint32_u *)(((char *)(v3)) + 44)) != 0) {
                    v5 = *(uint128_t *)v4;
                    v6 = 48;
                    v1 = NULL;
                    v7 = 1;
                    goto L_b6;
                }
            }
            v8 = (struct s_140a90fc0_32 *)a1->f0x340_64;
            VCALL(v3, 4)(v3, local_68);
            v1 = (struct s_1403b4b40_0 *)sub_1452115d0(v8->f0x2a070_64, local_68);
            if (v1 == NULL) goto L_b10;
            sub_144ffa0a0(v1, &local_88);
            v5 = local_88;
            v6 = 32;
            v7 = 0;
        L_b6:
            local_98 = v5;
            *(uint32_u *)(((char *)(v3)) + v6 + 12) = *(uint32_u *)&g_14abbef40;
            v9 = movemask32x4(v_fcmp_oeq32x4(0, local_98));
            v10 = ~(uint8_t)v9;
            if (__builtin_expect(!!((v10 & 7) == 0), 0)) {
                v1 = (struct s_1403b4b40_0 *)(((uint64_t)v9 & 0xffffffffffffff00) | v10);
            } else {
                v11 = sub_140a91450(((struct s_14013ca70_0 *)(((char *)(v3)) + 208)), &local_98, ((struct s_1400044d0_32 *)(&local_88)));
                if ((uint8_t)v11 == 0) {
                    v1 = (struct s_1403b4b40_0 *)v11;
                } else {
                    v12 = ((char *)((void *)a1)) + 96;
                    *(uint128_t *)v12 = local_98;
                    local_78 = local_88;
                    v1 = (struct s_1403b4b40_0 *)sub_1403b4830(((struct s_1403b3ee0_32 *)(((char *)((void *)a1)) + 112)), &local_78, v1, ((char *)((void *)a1)) + 80, ((uint64_t)(v12)));
                    if ((uint8_t)(uint64_t)v1 != 0) {
                        v13 = *(uint32_u *)(((char *)(v3)) + 144);
                        a1->f0xa0_32 = v13;
                        a1->f0xa4_32 = v7;
                        *(uint32_u *)(((char *)(v3)) + 92) = 0;
                        v1 = (struct s_1403b4b40_0 *)(uint64_t)v13;
                    }
                }
            }
        }
    }
L_b10:
    if (__builtin_expect(!!(a1->f0xd0_8 == 0), 0)) {
        v1 = (struct s_1403b4b40_0 *)sub_14523d450(((struct s_14523d450_0 *)(a1)), ((struct s_140072ed0_2 *)(&local_58)));
        if ((int32_t)(uint64_t)v1 < 0) {
            return (uint64_t)v1;
        }
        v14 = ((char *)(v2)) + (uint64_t)(uint32_t)(uint64_t)v1 * 288;
        v1 = (struct s_1403b4b40_0 *)VCALL(v14, 2)(v14);
        if ((uint8_t)(uint64_t)v1 != 0) {
            v15 = ((char *)(v14)) + 192;
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v15)) & 7) != 0), 0)) {
                if ((uint32_t)sub_142d630c0(*(uint32_u *)(((char *)(v14)) + 44)) != 0) {
                    v16 = *(uint128_t *)v15;
                    v17 = 48;
                    v1 = NULL;
                    v18 = 1;
                    goto L_b16;
                }
            }
            v19 = (struct s_140a90fc0_32 *)a1->f0x340_64;
            VCALL(v14, 4)(v14, local_68);
            v1 = (struct s_1403b4b40_0 *)sub_1452115d0(v19->f0x2a070_64, local_68);
            if (v1 == NULL) goto L_b20;
            sub_144ffa0a0(v1, &local_88);
            v16 = local_88;
            v17 = 32;
            v18 = 0;
        L_b16:
            local_98 = v16;
            *(uint32_u *)(((char *)(v14)) + v17 + 12) = *(uint32_u *)&g_14abbef40;
            v20 = movemask32x4(v_fcmp_oeq32x4(0, local_98));
            v21 = ~(uint8_t)v20;
            if (__builtin_expect(!!((v21 & 7) == 0), 0)) {
                v1 = (struct s_1403b4b40_0 *)(((uint64_t)v20 & 0xffffffffffffff00) | v21);
            } else {
                v22 = sub_140a91450(((struct s_14013ca70_0 *)(((char *)(v14)) + 208)), &local_98, ((struct s_1400044d0_32 *)(&local_88)));
                if ((uint8_t)v22 == 0) {
                    v1 = (struct s_1403b4b40_0 *)v22;
                } else {
                    v23 = ((char *)((void *)a1)) + 192;
                    *(uint128_t *)v23 = local_98;
                    local_78 = local_88;
                    v1 = (struct s_1403b4b40_0 *)sub_1403b4830(((struct s_1403b3ee0_32 *)(((char *)((void *)a1)) + 208)), &local_78, v1, ((char *)((void *)a1)) + 176, ((uint64_t)(v23)));
                    if ((uint8_t)(uint64_t)v1 != 0) {
                        v24 = *(uint32_u *)(((char *)(v14)) + 144);
                        a1->f0x100_32 = v24;
                        a1->f0x104_32 = v18;
                        *(uint32_u *)(((char *)(v14)) + 92) = 0;
                        v1 = (struct s_1403b4b40_0 *)(uint64_t)v24;
                    }
                }
            }
        }
    }
L_b20:
    if (__builtin_expect(!!(a1->f0x130_8 != 0), 1)) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1403b4b40_0 *)sub_14523d450(((struct s_14523d450_0 *)(a1)), ((struct s_140072ed0_2 *)(&local_58)));
    if ((int32_t)(uint64_t)v1 < 0) {
        return (uint64_t)v1;
    }
    v25 = ((char *)(v2)) + (uint64_t)(uint32_t)(uint64_t)v1 * 288;
    v1 = (struct s_1403b4b40_0 *)VCALL(v25, 2)(v25);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v26 = ((char *)(v25)) + 192;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v26)) & 7) != 0), 0)) {
        if ((uint32_t)sub_142d630c0(*(uint32_u *)(((char *)(v25)) + 44)) != 0) {
            v27 = *(uint128_t *)v26;
            v28 = 48;
            v1 = NULL;
            v29 = 1;
            goto L_b26;
        }
    }
    v30 = (struct s_140a90fc0_32 *)a1->f0x340_64;
    VCALL(v25, 4)(v25, local_68);
    v1 = (struct s_1403b4b40_0 *)sub_1452115d0(v30->f0x2a070_64, local_68);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_144ffa0a0(v1, &local_88);
    v27 = local_88;
    v28 = 32;
    v29 = 0;
L_b26:
    local_98 = v27;
    *(uint32_u *)(((char *)(v25)) + v28 + 12) = *(uint32_u *)&g_14abbef40;
    v31 = movemask32x4(v_fcmp_oeq32x4(0, local_98));
    v32 = ~(uint8_t)v31;
    if ((v32 & 7) == 0) {
        return ((uint64_t)v31 & 0xffffffffffffff00) | v32;
    }
    v33 = sub_140a91450(((struct s_14013ca70_0 *)(((char *)(v25)) + 208)), &local_98, ((struct s_1400044d0_32 *)(&local_88)));
    if ((uint8_t)v33 == 0) {
        return v33;
    }
    v34 = ((char *)((void *)a1)) + 288;
    *(uint128_t *)v34 = local_98;
    local_78 = local_88;
    v1 = (struct s_1403b4b40_0 *)sub_1403b4830(((struct s_1403b3ee0_32 *)(((char *)((void *)a1)) + 304)), &local_78, v1, ((char *)((void *)a1)) + 272, ((uint64_t)(v34)));
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 == 0), 1)) {
        return (uint64_t)v1;
    }
    v35 = *(uint32_u *)(((char *)(v25)) + 144);
    a1->f0x160_32 = v35;
    a1->f0x164_32 = v29;
    *(uint32_u *)(((char *)(v25)) + 92) = 0;
    return v35;
}

int32_t sub_140a91450(struct s_140a91450_0 *a1, void *a2, struct s_14057dcf0_3 *a3)
{
    struct s_144edb2c0_0 *v1;
    struct s_14057b8e0_0 *v2;
    uint64_t v3;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[184];

    sub_144eae690(a1);
    v1 = (struct s_144edb2c0_0 *)a1->f0x40_64;
    v2 = (struct s_14057b8e0_0 *)a1->f0x38_64;
    if (__builtin_expect(!!(((uint64_t)v1 | (uint64_t)v2) == 0), 0)) {
        v3 = 0;
    } else {
        sub_144edb290(v2, v1, ((struct s_140005a50_0 *)(&local_e8)));
        local_f8 = v_fsub32x4(*(uint128_t *)a2, local_e8);
        ((struct class_1466c8690 *)((struct class_1466c8690 *)local_d8))->ctor(a1, &local_f8, 0);
        v3 = sub_140a914d0(((struct s_14013ca70_0 *)(local_d8)), a3, 1);
    }
    return v3;
}

int32_t sub_140a914d0(struct s_140a914d0_0 *a1, struct s_14057dcf0_3 *a2, uint32_t a3)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    uint8_t v3, v4;

    v1 = sub_140a92150(a1, a2, a3);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return v2;
    }
    if ((a1->f0xae_8 & 1) == 0) {
        sub_140a91680(a1);
    }
    if (__builtin_expect(!!((a1->f0xac_8 & 1) == 0), 0)) {
        v2 = 0;
    } else {
        if ((uint8_t)sub_140a91990(a1, a2) != 0) {
            return v2;
        }
        if ((uint8_t)sub_140a917d0(a1, a2) != 0) {
            return v2;
        }
        if (__builtin_expect(!!((uint8_t)sub_140a916c0(a1, a2) != 0), 1)) {
            return v2;
        }
        if ((uint8_t)sub_140a92570(a1, a2) != 0) {
            return v2;
        }
        if (__builtin_expect(!!((int8_t)a1->f0xae_8 > -1), 0)) {
            sub_140a92790(a1);
        }
        v3 = a1->f0xa0_8;
        if (__builtin_expect(!!(v3 == 1), 1)) {
            if ((a1->f0x68_8 & 8) != 0) {
                v4 = 0;
                goto L_b12;
            }
            if (__builtin_expect(!!((a1->f0xae_8 & 8) == 0), 0)) {
                sub_140a91a80(a1);
            }
            if ((a1->f0x6c_8 & 0x20) == 0) {
                v4 = 0;
                goto L_b12;
            }
        } else {
            if (v3 != 0) {
                v4 = 0;
                goto L_b12;
            }
            if ((a1->f0x68_8 & 0x10) != 0) {
                v4 = 0;
                goto L_b12;
            }
            if ((a1->f0xae_8 & 0x10) == 0) {
                sub_140a91a40(a1);
            }
            if ((a1->f0x74_8 & 0x20) == 0) {
                v4 = 0;
                goto L_b12;
            }
        }
        if ((uint8_t)sub_1452d7540(((struct s_140302130_0 *)(a1->f0x38_64)), ((void *)(a1->f0x40_64)), 3) != 0) {
            sub_14057dcf0(a1, v3 == 0, *(uint32_u *)&g_14a02d0cc, a2);
            return v2;
        }
        v4 = 1;
    L_b12:
        if ((a1->f0xae_8 & 4) == 0) {
            sub_140a91860(a1);
        }
        if ((a1->f0xac_8 & 4) == 0) {
            if (__builtin_expect(!!(v4 == 0), 0)) {
                sub_140a92510(a1, a2);
            } else {
                sub_14057dcf0(a1, v3 == 0, *(uint32_u *)&g_14a02d0cc, a2);
            }
        } else {
            sub_140a92070(a1, a2);
        }
    }
    return v2;
}

int8_t sub_140a91680(struct s_140a91680_0 *a1)
{
    bool v1;

    a1->f0xae_8 = a1->f0xae_8 | 1;
    sub_144eae690(a1);
    v1 = (a1->f0x38_64 | a1->f0x40_64) != 0;
    a1->f0xac_8 = (a1->f0xac_8 & 0xfe) | v1;
    return v1;
}

int8_t sub_140a916c0(struct s_140a916c0_0 *a1, struct s_140a92510_1 *a2)
{
    if ((a1->f0x68_8 & 1) == 0) {
        if ((uint8_t)sub_140a91700(((struct s_140302130_0 *)(a1->f0x38_64)), ((struct s_1400854e0_0 *)(a1->f0x40_64)), ((char *)((void *)a1)) + 80) == 0) {
            sub_140a92510(a1, a2);
            return 1;
        }
    }
    return 0;
}

int32_t sub_140a91700(struct s_140a91700_0 *a1, struct s_140a91700_1 *a2, void *a3)
{
    uint64_t v1, v3;
    struct s_140a91700_32 *v2;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        if (a1 == NULL) {
            v1 = 0;
        } else {
            local_38 = *(uint128_t *)a3;
            v1 = sub_143aa1910(a1, a1->f0x12c_32 & 0xf, &local_38);
        }
    } else {
        local_28 = *(uint128_t *)a3;
        v2 = (struct s_140a91700_32 *)a2->f0x0_64;
        v3 = sub_140a91770(v2->f0x54_32, v2->f0x58_32);
        v1 = sub_140a91d40(a2, (uint32_t)v3, &local_28);
    }
    return v1;
}

int32_t sub_140a91770(uint128_t a1, uint128_t a2)
{
    return sub_140a91780(a1, a2);
}

int32_t sub_140a91780(float a1, float a2)
{
    float v1, v2;
    uint32_t v3;

    v1 = f32_min_x86(a1, a2);
    v2 = v1 + v1;
    if (!(v2 > 0.0f)) {
        return 2;
    }
    if (1.3962634f > v2) {
        return 3;
    }
    if (__builtin_expect(!!(!(v2 > 2.443461f)), 0)) {
        if (!(v2 > 1.9198622f)) {
            v3 = 2;
        } else {
            v3 = 1;
        }
    } else {
        v3 = 0;
    }
    return v3;
}

int8_t sub_140a917d0(struct s_140a917d0_0 *a1, struct s_140a92510_1 *a2)
{
    uint64_t rax;
    uint8_t v1;
    uint32_t v2;
    uint128_t v3, v4, v5;

    if (__builtin_expect(!!((a1->f0xae_8 & 2) == 0), 0)) {
        ((int8_t (*)(FD_ANYARGS))sub_140a91ac0)(a1,   &rax);
    }
    v1 = a1->f0xac_8;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if (__builtin_expect(!!((v1 & 2) != 0), 0)) {
        sub_140a92510(a1, a2);
        v3 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 80), 4, 5, 2, 7);
        v4 = sub_142d6db30(((struct s_140302130_0 *)(a1->f0x38_64)), ((void *)(a1->f0x40_64)));
        v5 = (uint128_t)as_u32(as_f32((uint32_t)v4) + *(float_u *)&g_14a02d0d4);
        *(uint128_t *)a2 = v_fmuladd32x4(v3, v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)a2);
        v2 = v2;
    }
    return ((uint8_t)v2 & 2) >> 1;
}

uint64_t sub_140a91860(struct s_140a91860_0 *a1)
{
    int16_t v1;
    int32_t v2;
    uint8_t v3, v6;
    uint64_t v4, v5;

    v1 = a1->f0xae_16;
    v2 = (uint32_t)v1 | 4;
    a1->f0xae_16 = v2;
    v3 = a1->f0xac_8 & 0xfb;
    a1->f0xac_8 = v3;
    if (__builtin_expect(!!(((uint8_t)v1 & 1) == 0), 0)) {
        v4 = sub_140a91680(a1);
        v5 = (v4 & 0xffffffffffffff00) | a1->f0xac_8;
    } else {
        v5 = ((uint64_t)v2 & 0xffffffffffffff00) | v3;
    }
    if (((uint8_t)v5 & 1) == 0) {
        return v5;
    }
    if ((a1->f0x68_8 & 4) != 0) {
        return v5;
    }
    if ((a1->f0xaf_8 & 1) == 0) {
        v5 = sub_140a91900(a1);
    }
    v6 = a1->f0xa1_8 - 3;
    v5 = (v5 & 0xffffffffffffff00) | v6;
    if (v6 < 254) {
        return v5;
    }
    if ((a1->f0xaf_8 & 2) == 0) {
        v5 = sub_140a91930(a1);
    }
    if (!(a1->f0xa4_f32 > *(float_u *)&g_14a02d0c8)) {
        a1->f0xac_8 = a1->f0xac_8 | 4;
    }
    return v5;
}

int8_t sub_140a91900(struct s_140a91900_0 *a1)
{
    uint64_t v1;

    a1->f0xaf_8 = a1->f0xaf_8 | 1;
    v1 = sub_144edbdd0(((struct s_140302130_0 *)(a1->f0x38_64)), ((void *)(a1->f0x40_64)));
    a1->f0xa1_8 = v1;
    return v1;
}

uint64_t sub_140a91930(struct s_140a91930_0 *a1)
{
    uint128_t v1;
    uint64_t v2;

    a1->f0xaf_8 = a1->f0xaf_8 | 2;
    v1 = ((float (*)(FD_ANYARGS))sub_140a91960)(a1->f0x38_64, a1->f0x40_64,   &v2);
    a1->f0xa4_32 = v1;
    return v2;
}

float sub_140a91960(struct s_140a91960_0 *a1, void *a2)
{
    if (a2 != NULL) {
        return *(float_u *)(*(uint64_u *)a2 + 72);
    }
    if (a1 == NULL) {
        return 0.0f;
    }
    return as_f32(a1->f0x100_32);
}

int8_t sub_140a91990(struct s_140a91990_0 *a1, struct s_14057dcf0_3 *a2)
{
    uint64_t rax;
    struct s_14057dcf0_3 *v1;
    uint8_t v2, v5, v6;
    uint64_t v3, v4, v7;

    if ((a1->f0x68_8 & 2) == 0) {
        return 0;
    }
    if ((a1->f0xae_8 & 1) == 0) {
        ((int8_t (*)(FD_ANYARGS))sub_140a91680)(a1,   &rax);
        v1 = (struct s_14057dcf0_3 *)__clobbered_rdx;
    } else {
        v1 = a2;
    }
    v2 = a1->f0xac_8;
    if ((v2 & 1) == 0) {
        return 0;
    }
    if ((a1->f0xae_8 & 2) != 0) {
        v3 = (rax & 0xffffffffffffff00) | v2;
    } else {
        ((int8_t (*)(FD_ANYARGS))sub_140a91ac0)(a1,   &v4);
        v3 = (v4 & 0xffffffffffffff00) | a1->f0xac_8;
        v1 = (struct s_14057dcf0_3 *)__clobbered_rdx;
    }
    if (((uint8_t)v3 & 2) != 0) {
        return 0;
    }
    if ((a1->f0xae_8 & 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_140a91a80)(a1,   &v3);
        v1 = (struct s_14057dcf0_3 *)__clobbered_rdx;
    }
    v5 = a1->f0x68_8;
    if ((v5 & 8) != 0 || (a1->f0x6f_8 & 2) == 0) {
        if ((a1->f0xae_8 & 0x10) != 0) {
            v6 = v5;
        } else {
            sub_140a91a40(a1);
            v6 = a1->f0x68_8;
            v1 = (struct s_14057dcf0_3 *)__clobbered_rdx;
        }
        if ((v6 & 0x10) != 0 || (a1->f0x77_8 & 2) == 0) {
            return 0;
        }
        v7 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    } else {
        v7 = 0;
    }
    sub_14057dcf0(a1, v7, *(uint32_u *)&g_14a02d0cc, a2);
    return 1;
}

void sub_140a91a40(struct s_140a91a40_0 *a1)
{
    uint32_t v1;
    uint8_t local_18[8];

    a1->f0xae_8 = a1->f0xae_8 | 0x10;
    sub_140a91bb0(((struct s_140a91bb0_0 *)(a1->f0x38_64)), ((void *)(a1->f0x40_64)), ((struct s_1401f5f50_1 *)(local_18)));
    a1->f0x71_8 = *(uint8_t *)local_18;
    v1 = *(uint32_u *)&local_18[4];
    a1->f0x72_32 = *(uint32_u *)&local_18[1];
    a1->f0x75_32 = v1;
    return;
}

void sub_140a91a80(struct s_140a91a80_0 *a1)
{
    uint32_t v1;
    uint8_t local_18[8];

    a1->f0xae_8 = a1->f0xae_8 | 8;
    sub_140a91b00(((struct s_140a91b00_0 *)(a1->f0x38_64)), ((void *)(a1->f0x40_64)), ((struct s_1401f5f50_1 *)(local_18)));
    a1->f0x69_8 = *(uint8_t *)local_18;
    v1 = *(uint32_u *)&local_18[4];
    a1->f0x6a_32 = *(uint32_u *)&local_18[1];
    a1->f0x6d_32 = v1;
    return;
}

int8_t sub_140a91ac0(struct s_140a91ac0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    a1->f0xae_8 = a1->f0xae_8 | 2;
    v1 = sub_144edbe30(((struct s_140302130_0 *)(a1->f0x38_64)), ((void *)(a1->f0x40_64)));
    v2 = ((uint8_t)v1 << 1) | (a1->f0xac_8 & 0xfd);
    a1->f0xac_8 = v2;
    return v2;
}

void sub_140a91b00(struct s_140a91b00_0 *a1, void *a2, struct s_140a91b00_2 *a3)
{
    uint32_t v1, v3;
    struct s_140a91b00_34 *v2;
    struct s_140a91b00_33 *v4;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        if (a1 == NULL) {
            sub_144f00f10(a3); return;
        }
        a3->f0x0_8 = a1->f0x133_8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1 = a1->f0x137_32;
        v2 = ((struct s_140827530_39 *)(((char *)((void *)a3)) + 1));
        v3 = a1->f0x134_32;
    } else {
        v4 = ((struct s_140a91b00_33 *)(*(ptr_u *)a2));
        a3->f0x0_8 = v4->f0x78_8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1 = v4->f0x7c_32;
        v2 = ((struct s_140827530_39 *)(((char *)((void *)a3)) + 1));
        v3 = v4->f0x79_32;
    }
    v2->f0x3_32 = v1;
    v2->f0x0_32 = v3;
    return;
}

void sub_140a91bb0(struct s_140a91bb0_0 *a1, void *a2, struct s_140a91bb0_2 *a3)
{
    uint32_t v1, v3;
    struct s_140a91bb0_34 *v2;
    struct s_140a91bb0_33 *v4;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        if (a1 == NULL) {
            sub_144f00f10(a3); return;
        }
        a3->f0x0_8 = a1->f0x9e_8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1 = a1->f0xa2_32;
        v2 = ((struct s_140827530_39 *)(((char *)((void *)a3)) + 1));
        v3 = a1->f0x9f_32;
    } else {
        v4 = ((struct s_140a91bb0_33 *)(*(ptr_u *)a2));
        a3->f0x0_8 = v4->f0x88_8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1 = v4->f0x8c_32;
        v2 = ((struct s_140827530_39 *)(((char *)((void *)a3)) + 1));
        v3 = v4->f0x89_32;
    }
    v2->f0x3_32 = v1;
    v2->f0x0_32 = v3;
    return;
}

void class_1466c8690::ctor(struct s_14013ca70_0 *a2, void *a3, void *a4)
{
    uint128_t v1;
    uint8_t local_90[13];
    uint8_t local_80[56];

    v1 = *(uint128_t *)a3;
    *(ptr_u *)local_90 = (void *)&g_1466c8688;
    *(uint32_u *)&local_90[8] = 0;
    *(uint8_t *)&local_90[12] = 0;
    sub_144ff6bf0(((struct s_1400854e0_0 *)(local_80)));
    sub_144ff6c40(((struct s_144ff6c40_0 *)(local_90)), a2);
    this->vt = ((struct class_1466c8690_vtbl *)((void *)&g_1466c8688));
    this->f0x8_32 = 0;
    this->f0xc_8 = 0;
    sub_144ff6bf0(((struct s_1400854e0_0 *)(((char *)((void *)this)) + 16)));
    sub_144ff6c40(((struct s_144ff6c40_0 *)(this)), ((struct s_14013ca70_0 *)(local_90)));
    this->vt = ((struct class_1466c8690_vtbl *)((void *)&g_1466c8690));
    *(uint128_t *)(((char *)((void *)this)) + 80) = v1;
    this->f0x60_64 = (uint64_t)a4;
    this->f0x68_8 = (a4 == NULL) << 1;
    sub_144f00f10(((struct s_1401f5f50_1 *)(((char *)((void *)this)) + 105)));
    sub_144f00f10(((struct s_1401f5f50_1 *)(((char *)((void *)this)) + 113)));
    this->f0xac_8 = 0;
    this->f0xae_16 = 0;
    return;
}

int8_t sub_140a91d40(struct s_140a91d40_0 *a1, uint32_t a2, void *a3)
{
    struct s_140a91d40_32 *v1, *v3, *v13;
    uint64_t v2, v5, v6, v8, v10, v12, v14;
    uint128_t v4, v7, v9, v11;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = (struct s_140a91d40_32 *)a1->f0x0_64;
    if (__builtin_expect(!!((v1->f0x94_8 & 4) != 0), 0)) {
        if ((v1->f0x96_8 & 0x20) == 0 && (v1->f0x84_8 & 0x20) == 0) {
            v2 = sub_143bb90c0(a1, &local_d8);
            if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
                return (v2 & 0xffffffffffffff00) | 1;
            }
            v3 = (struct s_140a91d40_32 *)a1->f0x0_64;
            if ((uint8_t)sub_140a91f00(v3->f0x54_32, v3->f0x58_32, &local_c8) == 0) {
                v4 = *(uint128_t *)a3;
                v5 = (uint64_t)local_28;
                v6 = (uint64_t)local_38;
                goto L_b11;
            }
            v7 = local_c8;
            v8 = (uint64_t)local_78;
            v9 = local_d8;
            v10 = (uint64_t)local_68;
            v11 = *(uint128_t *)a3;
            v12 = (uint64_t)local_88;
            goto L_b3;
        }
    }
    sub_1451c7370(a1, &local_d8);
    v13 = (struct s_140a91d40_32 *)a1->f0x0_64;
    if (__builtin_expect(!!((uint8_t)sub_140a91f00(v13->f0x54_32, v13->f0x58_32, &local_c8) == 0), 0)) {
        v4 = *(uint128_t *)a3;
        v5 = (uint64_t)local_48;
        v6 = (uint64_t)local_58;
        goto L_b11;
    }
    v7 = local_c8;
    v8 = (uint64_t)local_a8;
    v9 = local_d8;
    v10 = (uint64_t)local_98;
    v11 = *(uint128_t *)a3;
    v12 = (uint64_t)local_b8;
L_b3:
    *(uint128_t *)v8 = v7;
    *(uint128_t *)v10 = v9;
    *(uint128_t *)v12 = v11;
    v14 = sub_140a91e80(((void *)(v10)), ((struct s_14007c4d0_32 *)(v8)), ((void *)(v12)));
    return v14;
L_b11:
    *(uint128_t *)v5 = v4;
    *(uint128_t *)v6 = local_d8;
    v14 = sub_142571200(((void *)(v6)), a2, ((void *)(v5)));
    return v14;
}

int8_t sub_140a91e80(void *a1, struct s_140a91e80_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = a2->f0x4_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = a2->f0x8_32;
    v4 = *(uint64_u *)a1;
    v5 = *(uint128_t *)a3;
    v6 = a2->f0x0_32;
    v7 = v_fmul32x4(v_shuffle64x2(v4, v4, 0, 0), v_shuffle32x4(v_shuffle32x4(v2, (uint128_t)a2->f0xc_32, 0, 4, -1, -1), v_shuffle32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v2, 0, 4, 1, 5), 0, 4, 1, 5));
    v8 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 1, 1, 3, 3), v7), v5, 0, 2, 4, 5);
    v9 = v_fmul32x4(v_shuffle32x4(v8, v8, 0, 2, 5, 7), v_shuffle32x4(v5, v5, 0, 0, 5, 5));
    v10 = v_fadd32x4(v_shuffle64x2(v9, v9, 1, 2), v9);
    v11 = v_fmul32x4(v_shuffle32x4(v10, v_shuffle32x4(v6, v6, 0, 0, 0, 0), 0, 4, 1, 5), v10);
    v12 = v_shuffle32x4(v10, v11, 0, 0, 4, 4);
    return (v_fcmp_ugt32x4(v_shuffle32x4(v11, v11, -1, 1, -1, 5), v_shuffle32x4(v12, v12, 0, 2, 5, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

int32_t sub_140a91f00(uint128_t a1, uint128_t a2, void *a3)
{
    uint16_t v1, v2;
    uint8_t v3;
    uint16_t local_4c;
    uint16_t local_4a;
    uint128_t local_48;
    uint128_t local_38;

    sub_140a91fc0(a1, a2, &local_4a, &local_4c);
    v1 = local_4a;
    v2 = local_4c;
    v3 = (v2 != 0xffff) & (v1 != 0xffff);
    if (v3 == 1) {
        sub_140a91f80(&local_38, v1);
        *(uint128_t *)a3 = local_38;
        sub_140a91fa0(&local_48, v2);
        *(uint128_t *)a3 = v_fadd32x4(local_48, *(uint128_u *)a3);
    }
    return ((uint64_t)&local_4c & 0xffffffffffffff00) | v3;
}

void sub_140a91f80(void *a1, uint16_t a2)
{
    *(uint128_t *)a1 = *(uint128_t *)(g_147647fb0 + ((uint32_t)a2 << 4));
    return;
}

void sub_140a91fa0(void *a1, uint16_t a2)
{
    *(uint128_t *)a1 = *(uint128_t *)(g_147648320 + ((uint32_t)a2 << 4));
    return;
}

void sub_140a91fc0(float a1, uint128_t a2, void *a3, void *a4)
{
    *(uint16_u *)a3 = (uint16_t)sub_140a92040(insert128(a2, as_u32(as_f32((uint32_t)a2) + a1), 0, 32));
    *(uint16_u *)a4 = (uint16_t)sub_140a92020((as_f32((uint32_t)a2) - a1) * 0.5f);
    if (__builtin_expect(!!(*(uint16_u *)a3 == 0), 0)) {
        *(uint16_u *)a3 = 18;
    }
    return;
}

int32_t sub_140a92020(float a1)
{
    return f32_to_i32_trunc(f32_fma(a1, 11.459156f, 18.0f));
}

int32_t sub_140a92040(uint128_t a1)
{
    return f32_to_i32_trunc(as_f32((uint32_t)(~insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < 0.0f), 0, 32) & insert128(0x4096cbe4, as_u32(f32_min_x86(4.712389f, as_f32((uint32_t)a1)) * 11.459156f), 0, 32))));
}

float sub_140a92070(struct s_140a92070_0 *a1, struct s_140a92070_1 *a2)
{
    uint16_t v1, v2;
    float v3, v4, v5;

    if ((a1->f0xae_8 & 0x20) == 0) {
        sub_140a92110(a1);
    }
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 128);
    v1 = a1->f0xae_16;
    if (__builtin_expect(!!((v1 >> 9) & 1), 1)) {
        v2 = v1;
    } else {
        sub_140a91930(a1);
        v2 = a1->f0xae_16;
    }
    v3 = a1->f0xa4_f32;
    v4 = *(float_u *)&g_14a02d0c4;
    if (!((v2 >> 10) & 1)) {
        sub_14057dd30(a1);
    }
    v5 = f32_min_x86(a1->f0xa8_f32, v4 + v3) + a2->f0x8_f32;
    a2->f0x8_f32 = v5;
    return v5;
}

void sub_140a92110(struct s_140a92110_0 *a1)
{
    uint128_t local_28;

    a1->f0xae_8 = a1->f0xae_8 | 0x20;
    sub_144edb290(((struct s_140302130_0 *)(a1->f0x38_64)), ((struct s_1400854e0_0 *)(a1->f0x40_64)), ((struct s_140005a50_0 *)(&local_28)));
    *(uint128_t *)(((char *)((void *)a1)) + 128) = local_28;
    return;
}

int8_t sub_140a92150(struct s_140a92150_0 *a1, void *a2, uint32_t a3)
{
    struct s_140a92150_32 *v1, *v24;
    uint32_t v2, v6, v10, v27;
    struct s_140a92150_33 *v3;
    uint8_t v4, v11;
    bool v5, v15;
    struct s_140a92150_34 *v7;
    struct s_140a924e0_0 *v8;
    uint128_t v9, v20, v21, v23, v26, v28, v29;
    uint64_t v12;
    float v13, v14, v17, v18, v19;
    struct s_140a92150_35 *v16;
    void *v22;
    struct s_140140130_0 *v25;
    uint8_t local_a8[16];
    uint32_t local_8c;
    uint8_t local_88[16];
    uint128_t local_78;

    v1 = (struct s_140a92150_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_140a92150_33 *)sub_1450bd950(v2);
    if (v3 == NULL) {
        return 0;
    }
    if ((v3->f0x2249_8 & 2) == 0) {
        return 0;
    }
    v4 = (uint8_t)sub_144e238f0(v2);
    v5 = v4 != 0;
    if (__builtin_expect(!!(v5), 0)) {
        v6 = v2;
    } else {
        v7 = (struct s_140a92150_34 *)sub_144da10f0(v2);
        if (v7 == NULL) {
            v6 = v2;
        } else {
            v8 = (struct s_140a924e0_0 *)sub_145203a10(((void *)(v7->f0x660_64)), 435);
            if (v8 == NULL) {
                v6 = v2;
            } else {
                if (__builtin_expect(!!(a3 == 0), 0)) {
                    v9 = *(uint128_t *)(((char *)((void *)v8)) + 592);
                } else {
                    sub_140a924e0(v8, local_a8);
                    v9 = *(uint128_t *)local_a8;
                }
                v10 = movemask32x4(v_fcmp_oeq32x4(v9, 0));
                v11 = ~(uint8_t)v10;
                if ((v11 & 7) != 0) {
                    *(uint128_t *)a2 = v9;
                    v12 = ((uint64_t)v10 & 0xffffffffffffff00) | v11;
                    return 1;
                }
                v6 = *(uint32_u *)(a1->f0x60_64 + 156);
            }
        }
    }
    sub_145225c10(v6, local_a8);
    v13 = v3->f0x112c_f32;
    v14 = *(float_u *)&g_14a02d0c8;
    v15 = v13 > v14;
    if (__builtin_expect(!!((v15 & v4) == 1), 0)) {
        v16 = (struct s_140a92150_35 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x60_64 + 156));
        if (v16 == NULL) {
            v17 = v13;
        } else if ((uint8_t)sub_144f14c70(v16->f0x14_32, 1) == 0) {
            v17 = v13;
        } else {
            v17 = as_f32(v3->f0x1130_32);
        }
    } else {
        v17 = v13;
    }
    if ((a1->f0x68_8 & 4) == 0) {
        if (__builtin_expect(!!(v14 >= v17), 0)) {
            v18 = v3->f0x1120_f32;
            if (v18 != 3.4028235e38f) {
                v19 = f32_min_x86(v14 - v17, *(float_u *)&g_14a02d0c4) + *(float_u *)(((char *)((void *)v3)) + ((uint64_t)v15 << 2) + 4388);
                v20 = ((float (*)(FD_ANYARGS))sub_14125b340)(a1->f0x60_64,   &v12);
                *(float_u *)&local_a8[8] = f32_max_x86(*(float_u *)&local_a8[8], f32_min_x86(v19, as_f32((uint32_t)v20) * 1.62f) + v3->f0x1120_f32);
                if (v13 > v14) goto L_b27;
                v21 = *(uint128_t *)local_a8;
                *(uint128_t *)a2 = v21;
                return 1;
            }
        }
        if (v5) goto L_b28;
        v22 = ((char *)((void *)v3)) + 4000;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v22)) & 7) == 0) {
            return 0;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v3)) + 4016))) & 7) == 0) {
            return 0;
        }
        v23 = sub_14125b340(((struct s_1400016d0_33 *)(a1->f0x60_64)));
        ((uint64_t (*)(FD_ANYARGS))sub_144f7ad70)(v3->f0xf98_32, v3->f0xf9c_8, local_88, v22,   &v12);
        *(float_u *)&local_a8[8] = f32_max_x86(*(float_u *)&local_a8[8], f32_fma(as_f32((uint32_t)v23), 1.62f, *(float_u *)&local_88[8]));
        v21 = *(uint128_t *)local_a8;
        *(uint128_t *)a2 = v21;
        return 1;
    }
L_b27:
    if (v4 == 0) {
        return 0;
    }
L_b28:
    v24 = (struct s_140a92150_32 *)a1->f0x60_64;
    v25 = (struct s_140140130_0 *)sub_1452c44c0(v24);
    if (v25 == NULL) {
        return 0;
    }
    *(uint128_t *)local_88 = *(uint128_t *)local_a8;
    if ((uint8_t)sub_140e195d0(v24, v25, ((struct s_140005a50_0 *)(local_88))) == 0) {
        *(uint128_t *)local_88 = *(uint128_t *)local_a8;
    } else {
        *(uint32_u *)&local_88[8] = *(uint32_u *)&local_a8[8];
    }
    local_78 = 0;
    v12 = sub_1404b8f60(v25, 0xe9284407, &local_78);
    if (__builtin_expect(!!((uint8_t)v12 == 0), 0)) {
        v21 = *(uint128_t *)local_88;
        *(uint128_t *)a2 = v21;
        return 1;
    }
    local_8c = 0;
    v12 = sub_140140130(v25, 0xf6e740bf, &local_8c);
    if ((uint8_t)v12 == 0) {
        v26 = 0;
    } else {
        v27 = local_8c;
        if (v27 == 1) {
            v26 = u128(0x80000000bf800000, 0x8000000080000000);
            v12 = v27;
        } else if (v27 != 0) {
            v26 = 0;
            v12 = v27;
        } else {
            v26 = u128(0x3f800000, 0x0);
            v12 = v27;
        }
    }
    v28 = local_78;
    v29 = *(uint32_u *)&g_14a02d0d0;
    *(uint128_t *)local_88 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7)), v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_shuffle32x4(v26, v26, 2, 0, 5, 7))), v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)local_88);
    v21 = *(uint128_t *)local_88;
    *(uint128_t *)a2 = v21;
    return 1;
}

uint128_t sub_140a924e0(struct s_140a924e0_0 *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 592);
    *(uint128_t *)a2 = v1;
    if (__builtin_expect(!!(a1->f0x230_8 == 1), 0)) {
        return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_145225c10)(*(uint32_u *)(a1->f0x10_64 + 156), a2)));
    }
    return v1;
}

float sub_140a92510(struct s_140a92510_0 *a1, struct s_140a92510_1 *a2)
{
    float v1;

    if ((a1->f0xae_8 & 0x20) == 0) {
        sub_140a92110(a1);
    }
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 128);
    if ((a1->f0xaf_8 & 4) == 0) {
        sub_14057dd30(a1);
    }
    v1 = a2->f0x8_f32 + a1->f0xa8_f32;
    a2->f0x8_f32 = v1;
    return v1;
}

int8_t sub_140a92570(struct s_140a92570_0 *a1, struct s_14057dcf0_3 *a2)
{
    uint8_t v1, v2, v3;
    uint128_t v4, v5, v11;
    struct s_140a92570_32 *v6;
    uint64_t v7;
    struct s_140a92840_0 *v8;
    void *v9;
    float v10, v12;

    if (__builtin_expect(!!((int8_t)a1->f0xae_8 >= 0), 0)) {
        sub_140a92790(a1);
    }
    v1 = a1->f0xa0_8;
    if (__builtin_expect(!!(v1 < 2), 0)) {
        return 0;
    }
    v2 = a1->f0x68_8;
    if (__builtin_expect(!!(v1 != 2), 0)) {
        if (v1 != 3) {
            return 0;
        }
        if (__builtin_expect(!!((((uint8_t)sub_140a92840(((struct s_140302130_0 *)(a1->f0x38_64)), ((void *)(a1->f0x40_64))) == 255) & ((~v2 & 0x18) != 0)) != 0), 0)) {
            v3 = (v2 & 8) >> 3;
        } else {
            if ((a1->f0xae_8 & 0x40) == 0) {
                sub_14057de30(a1);
            }
            v4 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)a1)) + 144), *(uint128_u *)(((char *)((void *)a1)) + 80)), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            if (!(0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))))) {
                if ((v2 & 0x10) != 0) {
                    return 0;
                }
                v3 = 1;
            } else {
                if ((v2 & 8) != 0) {
                    return 0;
                }
                v3 = 0;
            }
        }
    } else {
        v6 = (struct s_140a92570_32 *)a1->f0x60_64;
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            if ((uint8_t)sub_144da28f0(v6->f0x9c_32) != 0) {
                v7 = sub_144edbdd0(((struct s_140302130_0 *)(a1->f0x38_64)), ((void *)(a1->f0x40_64)));
                if ((uint8_t)v7 == 3) {
                    if (__builtin_expect(!!((a1->f0xae_8 & 2) == 0), 0)) {
                        ((int8_t (*)(FD_ANYARGS))sub_140a91ac0)(a1,   &v7);
                    }
                    if ((a1->f0xac_8 & 2) != 0) {
                        return 1;
                    }
                }
            }
        }
        v8 = (struct s_140a92840_0 *)a1->f0x38_64;
        v9 = (void *)a1->f0x40_64;
        v10 = *(float_u *)&g_14a02d0d8 * 0.017453292f;
        v11 = sub_140a927c0(v8, v9, 1);
        v12 = as_f32((uint32_t)sub_140a927c0(v8, v9, 0));
        if (__builtin_expect(!!(v12 > as_f32((uint32_t)v11)), 1)) {
            if ((v2 & 8) != 0) {
                return 0;
            }
            if (!(v10 > as_f32((uint32_t)v11))) {
                return 0;
            }
            v3 = 0;
        } else {
            if (__builtin_expect(!!((v2 & 0x10) != 0 || !(v10 > v12)), 1)) {
                return 0;
            }
            v3 = 1;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1452d7540(((struct s_140302130_0 *)(a1->f0x38_64)), ((void *)(a1->f0x40_64)), 3) != 0), 0)) {
        sub_14057dcf0(a1, v3, *(uint32_u *)&g_14a02d0cc, a2);
        return 1;
    }
    if ((a1->f0xae_8 & 4) == 0) {
        sub_140a91860(a1);
    }
    if ((a1->f0xac_8 & 4) != 0) {
        sub_140a92070(a1, a2);
        return 1;
    }
    sub_14057dcf0(a1, v3, *(uint32_u *)&g_14a02d0cc, a2);
    return 1;
}

void sub_140a92790(struct s_140a92790_0 *a1)
{
    a1->f0xae_8 = a1->f0xae_8 | 0x80;
    a1->f0xa0_8 = (uint8_t)sub_140a927f0(((struct s_140302130_0 *)(a1->f0x38_64)), ((struct s_1400854e0_0 *)(a1->f0x40_64)));
    return;
}

uint128_t sub_140a927c0(struct s_143aa1b50_0 *a1, void *a2, uint8_t a3)
{
    struct s_140a927c0_32 *v1;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        if (a1 == NULL) {
            return 0;
        }
        return sub_143aa1b50(a1, a3);
    }
    v1 = ((struct s_1404f7fd0_16 *)(*(ptr_u *)a2));
    if (a3 == 0) {
        return v1->f0x58_32;
    }
    return v1->f0x54_32;
}

int32_t sub_140a927f0(struct s_140a927f0_0 *a1, struct s_140a927f0_1 *a2)
{
    struct s_140a927f0_0 *v1;
    struct s_140a927f0_32 *v2;
    uint64_t v3;

    if (a2 == NULL) {
        v1 = a1;
    } else {
        v2 = (struct s_140a927f0_32 *)sub_1451c6b80(((struct s_1400854e0_32 *)(a2->f0x0_64)), a2->f0x10_32);
        if (v2 != NULL) {
            v3 = __clobbered_rcx;
            return (v3 & 0xffffffffffffff00) | v2->f0x1f8_8;
        }
        v1 = (struct s_140a927f0_0 *)__clobbered_rcx;
    }
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 5;
    }
    v2 = (struct s_140a927f0_32 *)sub_14523d920(a1->f0x130_16);
    v3 = (__clobbered_rcx & 0xffffffffffffff00) | 5;
    if (v2 != NULL) {
        return (v3 & 0xffffffffffffff00) | v2->f0x1f8_8;
    }
    return v3;
}

int32_t sub_140a92840(struct s_140a92840_0 *a1, void *a2)
{
    uint32_t v1;

    if (a2 == NULL) {
        if (a1 == NULL) {
            v1 = 0;
        } else {
            v1 = a1->f0x12c_32 >> 4;
        }
    } else {
        v1 = f32_to_i32_trunc(*(float_u *)(*(uint64_u *)a2 + 68));
    }
    return v1;
}
