#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ac59d0.h"
#include "unsorted/140006180.h"
#include "unsorted/14000a040.h"
#include "unsorted/140014c20.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/14016a240.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140317110.h"
#include "unsorted/140358c00.h"
#include "unsorted/140465670.h"
#include "unsorted/140521ee0.h"
#include "unsorted/1407e3720.h"
#include "unsorted/140ac6470.h"
#include "unsorted/1412e5b50.h"
#include "unsorted/142425c90.h"
#include "unsorted/144d9fbe0.h"
#include "unsorted/144dad4b0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144ea5f40.h"
#include "unsorted/144ea6020.h"
#include "unsorted/144f1a1a0.h"
#include "unsorted/145109ec0.h"
#include "unsorted/1451adfc0.h"
#include "unsorted/145271240.h"
#include "unsorted/1454d1950.h"
#include "unsorted/145acc6c0.h"

int8_t sub_140ac59d0(void)
{
    sub_140ac59e0();
    return 1;
}

void sub_140ac59e0(void)
{
    struct s_140ac59e0_32 *v1;
    v256_t v2, v3, v5, v6;
    struct s_140ac59e0_33 *v4;
    uint8_t local_68[48];
    uint8_t local_38[48];

    if ((uint8_t)sub_1451adfc0() != 0) {
        sub_14510f5a0(local_38, 6);
        sub_14510f5a0(local_68, 9);
        v1 = (struct s_140ac59e0_32 *)sub_144ea6020(0);
        if (v1 != NULL) {
            sub_140ac5b10((void *)v1 + 672);
            v1->f0x106c_32 = *(uint32_u *)&g_14aac0eb0;
            v2 = *(v256_u *)&local_38[16];
            *(v256_u *)((void *)v1 + 1312) = *(v256_u *)local_38;
            *(v256_u *)((void *)v1 + 1328) = v2;
            v3 = *(v256_u *)&local_68[16];
            *(v256_u *)((void *)v1 + 1360) = *(v256_u *)local_68;
            *(v256_u *)((void *)v1 + 1376) = v3;
        }
        v4 = (struct s_140ac59e0_33 *)sub_144ea6020(1);
        if (v4 != NULL) {
            sub_140ac5b10((void *)v4 + 672);
            v4->f0x106c_32 = *(uint32_u *)&g_14aac0eb0;
            v5 = *(v256_u *)&local_38[16];
            *(v256_u *)((void *)v4 + 1312) = *(v256_u *)local_38;
            *(v256_u *)((void *)v4 + 1328) = v5;
            v6 = *(v256_u *)&local_68[16];
            *(v256_u *)((void *)v4 + 1360) = *(v256_u *)local_68;
            *(v256_u *)((void *)v4 + 1376) = v6;
        }
    }
    sub_140ac5c30();
    sub_140ac5b30();
    sub_140ac6000();
    sub_140ac5b50(); return;
}

void sub_140ac5b10(void *a1)
{
    sub_145271240(a1 + 800, &g_14aac0720); return;
}

void sub_140ac5b30(void)
{
    if (*(uint8_t *)&g_149e40e38 != 0 || (*(uint8_t *)&g_14ab44098 & 1) == 0) {
        return;
    }
    sub_145acc730(); return;
}

void sub_140ac5b50(void)
{
    uint64_t v1;

    sub_1400fd6e0(&g_149ce1f40);
    if (*(uint32_u *)&g_149e8c704 != 0) {
        v1 = 0;
        do {
            sub_140ac5ba0(*(uint64_u *)(*(uint64_u *)&g_149e8c708 + (v1 << 3)));
            v1 = v1 + 1;
        } while (v1 < *(uint32_u *)&g_149e8c704);
    }
    sub_140522430(&g_149ce1f40); return;
}

void sub_140ac5ba0(struct s_140ac5ba0_0 *a1)
{
    uint128_t v1;
    float v2;
    uint128_t local_18;

    local_18 = *(uint128_t *)((void *)a1 + 240);
    ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(&local_18,   &v1);
    a1->f0x15c_32 = v1;
    a1->f0x17c_32 = *(uint32_u *)&g_14aa31c34;
    v2 = as_f32((uint32_t)v1) / *(float_u *)(g_149e2fed0 + ((uint64_t)*(uint8_t *)&g_149e2fedc << 2));
    a1->f0x160_f32 = as_f32((uint32_t)v_select32x4(insert128(v1, (uint32_t)-(int32_t)(v2 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v2)), 0, 32))) * a1->f0x154_f32;
    return;
}

void sub_140ac5c30(void)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_30;

    if (*(uint64_u *)&g_14ab45c00 == 0) {
        sub_142426ff0();
    }
    v1 = *(uint32_u *)&g_14ab45ca8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_14ab45ca8;
            v3 = v1 == v2;
            *(uint32_u *)&g_14ab45ca8 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (*(uint32_u *)&g_14ab445b0 != 0 || *(uint8_t *)&g_14ab445ee == 1) {
                sub_1412e5b50(&g_14ab44500);
            }
            if (*(uint32_u *)&g_14ab446b0 != 0 || *(uint8_t *)&g_14ab446ee == 1) {
                sub_1412e5b50(&g_14ab44600);
            }
            if (*(uint32_u *)&g_14ab447b0 != 0 || *(uint8_t *)&g_14ab447ee == 1) {
                sub_1412e5b50(&g_14ab44700);
            }
            if (*(uint32_u *)&g_14ab448b0 != 0 || *(uint8_t *)&g_14ab448ee == 1) {
                sub_1412e5b50(&g_14ab44800);
            }
            if (*(uint32_u *)&g_14ab449b0 != 0 || *(uint8_t *)&g_14ab449ee == 1) {
                sub_1412e5b50(&g_14ab44900);
            }
            if (*(uint32_u *)&g_14ab44ab0 != 0 || *(uint8_t *)&g_14ab44aee == 1) {
                sub_1412e5b50(&g_14ab44a00);
            }
            if (*(uint32_u *)&g_14ab44bb0 != 0 || *(uint8_t *)&g_14ab44bee == 1) {
                sub_1412e5b50(&g_14ab44b00);
            }
            if (*(uint32_u *)&g_14ab44cb0 != 0 || *(uint8_t *)&g_14ab44cee == 1) {
                sub_1412e5b50(&g_14ab44c00);
            }
            if (*(uint32_u *)&g_14ab44db0 != 0 || *(uint8_t *)&g_14ab44dee == 1) {
                sub_1412e5b50(&g_14ab44d00);
            }
            if (*(uint32_u *)&g_14ab44eb0 != 0 || *(uint8_t *)&g_14ab44eee == 1) {
                sub_1412e5b50(&g_14ab44e00);
            }
            if (*(uint32_u *)&g_14ab44fb0 != 0 || *(uint8_t *)&g_14ab44fee == 1) {
                sub_1412e5b50(&g_14ab44f00);
            }
            if (*(uint32_u *)&g_14ab450b0 != 0 || *(uint8_t *)&g_14ab450ee == 1) {
                sub_1412e5b50(&g_14ab45000);
            }
            if (*(uint32_u *)&g_14ab451b0 != 0 || *(uint8_t *)&g_14ab451ee == 1) {
                sub_1412e5b50(&g_14ab45100);
            }
            if (*(uint32_u *)&g_14ab452b0 != 0 || *(uint8_t *)&g_14ab452ee == 1) {
                sub_1412e5b50(&g_14ab45200);
            }
            if (*(uint32_u *)&g_14ab453b0 != 0 || *(uint8_t *)&g_14ab453ee == 1) {
                sub_1412e5b50(&g_14ab45300);
            }
            if (*(uint32_u *)&g_14ab454b0 != 0 || *(uint8_t *)&g_14ab454ee == 1) {
                sub_1412e5b50(&g_14ab45400);
            }
            if (*(uint32_u *)&g_14ab455b0 != 0 || *(uint8_t *)&g_14ab455ee == 1) {
                sub_1412e5b50(&g_14ab45500);
            }
            if (*(uint32_u *)&g_14ab456b0 != 0 || *(uint8_t *)&g_14ab456ee == 1) {
                sub_1412e5b50(&g_14ab45600);
            }
            if (*(uint32_u *)&g_14ab457b0 != 0 || *(uint8_t *)&g_14ab457ee == 1) {
                sub_1412e5b50(&g_14ab45700);
            }
            if (*(uint32_u *)&g_14ab458b0 != 0 || *(uint8_t *)&g_14ab458ee == 1) {
                sub_1412e5b50(&g_14ab45800);
            }
            if (*(uint32_u *)&g_14ab459b0 != 0 || *(uint8_t *)&g_14ab459ee == 1) {
                sub_1412e5b50(&g_14ab45900);
            }
            if (*(uint32_u *)&g_14ab45ab0 != 0 || *(uint8_t *)&g_14ab45aee == 1) {
                sub_1412e5b50(&g_14ab45a00);
            }
            if (*(uint32_u *)&g_14ab45bb0 != 0 || *(uint8_t *)&g_14ab45bee == 1) {
                sub_1412e5b50(&g_14ab45b00);
            }
            sub_1454d1950();
            sub_140465670(&g_14ab45ca8); return;
        }
        v4 = v1;
        v5 = *(uint32_u *)&g_14ab45ca8;
        v6 = v1 == v5;
        *(uint32_u *)&g_14ab45ca8 = v6 ? v1 + 0x10000 : v5;
        if (v1 != v5) {
            v1 = v6 ? v4 : (uint64_t)v5;
            continue;
        }
        v7 = ((uint32_t)*(uint64_u *)&g_14ab45cb8 >> 7) & 0xffffff;
        v8 = *(uint64_u *)&g_14ab45cb8;
        v9 = v7;
        while (v9 != 0) {
            if (v8 < 4294967296) {
                pause();
                v8 = *(uint64_u *)&g_14ab45cb8;
            } else {
                v10 = *(uint64_u *)&g_14ab45cb8;
                v11 = v8 == v10;
                *(uint64_u *)&g_14ab45cb8 = v11 ? v8 + -4294967296 : v10;
                v12 = v11 ? v8 : v10;
                if (v8 == v12) goto L_b18;
                v8 = v12;
            }
            v9 = v9 - 1;
        }
        v13 = *(uint64_u *)&g_14ab45cb8;
        do {
            local_30 = v13;
            for (; v13 <= 4294967295; v13 = local_30) {
                if ((uint8_t)sub_140006180(&g_14ab45cb8, 1, &local_30) != 0) goto L_b18;
            }
            v14 = *(uint64_u *)&g_14ab45cb8;
            v15 = v13 == v14;
            *(uint64_u *)&g_14ab45cb8 = v15 ? v13 + -4294967296 : v14;
            v13 = v15 ? v13 : v14;
        } while (local_30 != (uint64_t)v13);
    L_b18:
        v1 = v4;
    }
}

void sub_140ac6000(void)
{
    uint32_t v1, v4, v6, v10, v12, v13, v14, v17, v19, v44, v45;
    struct s_140ac6000_32 *v2;
    struct s_140ac6000_33 *v3;
    struct s_140ac6000_34 *v5;
    uint64_t v7, v8, v9, v15, v16, v42, v43, v52;
    void *v11, *v18;
    struct s_144db5c70_0 *v20;
    struct s_144db5c70_0 *v21;
    uint128_t v22, v23, v25, v26, v29, v31, v32, v34, v35, v39, v41, v46, v47, v49, v50, v54;
    float v24, v27, v28, v30, v33, v36, v37, v38, v40, v48, v51, v53, v55;
    uint64_t local_c8;
    uint64_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint8_t local_b0[20];

    v1 = *(uint32_u *)&g_14abbef50;
    v2 = *(ptr_u *)&g_14aab7e28;
    *(uint32_u *)&g_147591480 = *(uint32_u *)&g_147591480 + v1;
    *(uint32_u *)&g_147591484 = *(uint32_u *)&g_147591484 + v1;
    if (v2 == NULL) {
        return;
    }
    *(uint32_u *)&g_149d27430 = (uint32_t)sub_144d9ff70((void *)v2 + 0xbd98, v2->f0xbea0_32);
    v3 = (struct s_140ac6000_33 *)v2->f0xb010_64;
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x98_32;
    *(uint64_u *)local_b0 = 0;
    *(uint64_u *)&local_b0[8] = 0xffffffff00000000;
    *(uint32_u *)&local_b0[16] = 0;
    sub_140ac6470(local_b0, v4);
    v5 = *(ptr_u *)local_b0;
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x8_32;
    if (v6 == 0) {
        v7 = 0xffffffff;
    } else if ((int32_t)v6 < 1) {
        v7 = 0xffffffff;
    } else {
        v8 = 0;
        v9 = v6 - 1;
        do {
            v10 = (uint32_t)(v8 + v9) >> 1;
            if (v6 > v10) {
                v11 = (void *)v5 + ((uint64_t)v10 << 3);
                v12 = *(uint32_u *)(v11 + 12);
                if (v12 >= 0x606068c4) {
                    if (v12 == 0x606068c4) {
                        v7 = *(uint32_u *)(v11 + 16);
                        goto L_b14;
                    }
                    v9 = v10 - 1;
                    continue;
                }
            }
            v8 = v10 + 1;
        } while ((int32_t)v8 <= (int32_t)v9);
        v7 = 0xffffffff;
    }
L_b14:
    sub_144dd3330(v7, &local_b4);
    sub_144f1a9b0(&local_c0, local_b4);
    v13 = v5->f0x8_32;
    if (v13 == 0) {
        v14 = 0xffffffff;
    } else if ((int32_t)v13 < 1) {
        v14 = 0xffffffff;
    } else {
        v15 = 0;
        v16 = v13 - 1;
        do {
            v17 = (uint32_t)(v15 + v16) >> 1;
            if (v13 > v17) {
                v18 = (void *)v5 + ((uint64_t)v17 << 3);
                v19 = *(uint32_u *)(v18 + 12);
                if (v19 >= 0x9838d707) {
                    if (v19 == 0x9838d707) {
                        v14 = *(uint32_u *)(v18 + 16);
                        goto L_b25;
                    }
                    v16 = v17 - 1;
                    continue;
                }
            }
            v15 = v17 + 1;
        } while ((int32_t)v15 <= (int32_t)v16);
        v14 = 0xffffffff;
    }
L_b25:
    sub_144dd3330(v14, &local_b8);
    sub_144f1a9b0(&local_c8, local_b8);
    v20 = (struct s_144db5c70_0 *)local_c0;
    if (v20 == NULL) {
        return;
    }
    v21 = (struct s_144db5c70_0 *)local_c8;
    if (v21 == NULL) {
        return;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_144db33a0)(v20, 0x68e24ea6,   &v22);
    ((uint64_t (*)(FD_ANYARGS))sub_144f1a840)(0, 0,   &v23);
    v24 = as_f32((uint32_t)v23) * as_f32((uint32_t)v22);
    if (v24 != 0.0f) {
        ((uint64_t (*)(FD_ANYARGS))sub_144db33a0)(v21, 0x68e24ea6,   &v25);
        ((uint64_t (*)(FD_ANYARGS))sub_144f1a8a0)(0, 0,   &v26);
        v27 = as_f32((uint32_t)v26) * as_f32((uint32_t)v25);
        v28 = f32_min_x86(v24, as_f32((uint32_t)v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v27 != 0.0f), 0, 32), insert128(v23, as_u32(v24 * *(float_u *)&g_14abbef4c / v27), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000))) + *(float_u *)&g_149d26c70);
        *(float_u *)&g_149d26c70 = v28;
        ((void (*)(FD_ANYARGS))sub_144f1aa10)(v28 / v24 - v24 + 1.0f, insert128(v23, as_u32(v24), 0, 32),   &v29);
        v30 = f32_min_x86(as_f32((uint32_t)v29), v24);
    } else {
        *(uint32_u *)&g_149d26c70 = 0;
        v30 = 0.0f;
    }
    *(float_u *)&g_149d26c94 = v30;
    ((uint64_t (*)(FD_ANYARGS))sub_144db33a0)(v20, 0x6436c92b,   &v31);
    ((uint64_t (*)(FD_ANYARGS))sub_144f1a840)(1, 0,   &v32);
    v33 = as_f32((uint32_t)v32) * as_f32((uint32_t)v31);
    if (__builtin_expect(!!(v33 != 0.0f), 1)) {
        ((uint64_t (*)(FD_ANYARGS))sub_144db33a0)(v21, 0x6436c92b,   &v34);
        ((uint64_t (*)(FD_ANYARGS))sub_144f1a8a0)(1, 0,   &v35);
        v36 = *(float_u *)&g_14abbef4c;
        v37 = as_f32((uint32_t)v35) * as_f32((uint32_t)v34);
        v38 = f32_min_x86(v33, as_f32((uint32_t)v_select32x4(insert128(v35, (uint32_t)-(int32_t)(v37 != 0.0f), 0, 32), (uint128_t)as_u32(v36 * v33 / v37), u128(0x3f8000003f800000, 0x3f8000003f800000))) + *(float_u *)&g_149d26c74);
        *(float_u *)&g_149d26c74 = v38;
        ((void (*)(FD_ANYARGS))sub_144f1aa10)(v38 / v33 - v33 + 1.0f, insert128(v32, as_u32(v33), 0, 32),   &v39);
        v40 = f32_min_x86(as_f32((uint32_t)v39), v33);
        v41 = (uint128_t)as_u32(v36);
    } else {
        v41 = *(uint32_u *)&g_14abbef4c;
        *(uint32_u *)&g_149d26c74 = 0;
        v40 = 0.0f;
    }
    *(float_u *)&g_149d26c98 = v40;
    v42 = 0;
    do {
        v43 = v42 << 2;
        v44 = *(uint32_u *)(g_1461d2400 + v43);
        v45 = v42 + 2;
        ((uint64_t (*)(FD_ANYARGS))sub_144db33a0)(v20, v44,   &v46);
        ((uint64_t (*)(FD_ANYARGS))sub_144f1a840)(v45, 0,   &v47);
        v48 = as_f32((uint32_t)v47) * as_f32((uint32_t)v46);
        if (__builtin_expect(!!(v48 != 0.0f), 1)) {
            ((uint64_t (*)(FD_ANYARGS))sub_144db33a0)(v21, v44,   &v49);
            ((uint64_t (*)(FD_ANYARGS))sub_144f1a8a0)(v45, 0,   &v50);
            v51 = as_f32((uint32_t)v50) * as_f32((uint32_t)v49);
            v52 = v43 + (uint64_t)g_149d26c78;
            v53 = f32_min_x86(v48, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f != v51), insert128(v41, as_u32(as_f32((uint32_t)v41) * v48 / v51), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000))) + *(float_u *)v52);
            *(float_u *)v52 = v53;
            ((void (*)(FD_ANYARGS))sub_144f1a810)(1.0f + (v53 / v48 - v48), insert128(v47, as_u32(v48), 0, 32),   &v54);
            v55 = f32_min_x86(as_f32((uint32_t)v54), v48);
        } else {
            *(uint32_u *)(g_149d26c78 + v43) = 0;
            v55 = 0.0f;
        }
        *(float_u *)(g_149d26c9c + v43) = v55;
        v42 = v42 + 1;
    } while (v42 != 7);
    return;
}
