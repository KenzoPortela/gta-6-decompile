#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14116f520.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/140008bd0.h"
#include "unsorted/140018d40.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140080cb0.h"
#include "unsorted/1400beae0.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1402096b0.h"
#include "unsorted/140217360.h"
#include "unsorted/140229980.h"
#include "unsorted/140341430.h"
#include "unsorted/140417e10.h"
#include "unsorted/1404f4ef0.h"
#include "unsorted/1406035a0.h"
#include "unsorted/14062c2a0.h"
#include "unsorted/14074ba60.h"
#include "unsorted/1407926a0.h"
#include "unsorted/140830720.h"
#include "unsorted/1408fcb20.h"
#include "unsorted/140a36880.h"
#include "unsorted/140d20ef0.h"
#include "unsorted/140fb32a0.h"
#include "unsorted/141027f30.h"
#include "unsorted/14121b120.h"
#include "unsorted/1413d4180.h"
#include "unsorted/141960cf0.h"
#include "unsorted/141a289f0.h"
#include "unsorted/14205f420.h"
#include "unsorted/14205f800.h"
#include "unsorted/1420b04f0.h"
#include "unsorted/14270a8f0.h"
#include "unsorted/143016c20.h"
#include "unsorted/143703710.h"
#include "unsorted/1437ebb50.h"
#include "unsorted/14383f8d0.h"
#include "unsorted/143854460.h"
#include "unsorted/1440f9ba0.h"
#include "unsorted/1440f9c40.h"
#include "unsorted/14498f160.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144dc05e0.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e58940.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/1450021f0.h"
#include "unsorted/1450cb0c0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1450e5570.h"
#include "unsorted/1452247f0.h"
#include "unsorted/14529f910.h"
#include "unsorted/145430d20.h"
#include "unsorted/1454ba4b0.h"

void sub_14116f520(struct s_14116f520_0 *a1)
{
    sub_14116fd90(a1);
    sub_14116f690(((struct s_1400016d0_33 *)(a1->f0x8_64)));
    sub_14116f560(a1);
    sub_14116fad0(a1);
    sub_14116f5f0(a1, __noarg, __noarg, __noarg); return;
}

void sub_14116f560(struct s_14116f560_0 *a1)
{
    struct s_14116f560_33 *v1;
    struct s_14116f560_34 *v2;
    uint32_t v3;
    struct s_14116f560_35 *v4;

    a1->f0x3d38_8 = 0;
    v1 = (struct s_14116f560_33 *)sub_144e63d10(*(uint32_u *)(a1->f0x8_64 + 156));
    sub_14116f820(((struct s_140019720_0 *)(((char *)((void *)a1)) + 0x3d28)), ((struct s_1400016d0_33 *)(sub_1450021f0(v1->f0x234_32, v1->f0xb30_32))));
    v2 = (struct s_14116f560_34 *)a1->f0x3d30_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_14116f560_35 *)sub_140830a60(v3);
    if (v4 != NULL) {
        if ((uint8_t)sub_141960cf0(v3) != 0 || v4->f0x14_32 == 1) {
            a1->f0x3d38_8 = 1;
        }
    }
    return;
}

void sub_14116f5f0(struct s_14116f5f0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v5;
    struct s_14116f5f0_32 *v2;
    uint32_t v3, v4, v7, v8;
    struct s_14116f5f0_33 *v6;

    v1 = ((uint64_t)(sub_1402096b0(((struct s_1400016d0_33 *)(a1->f0x8_64)), 1, (a3 & 0xffffffffffffff00) | 1, a4)));
    if (v1 != 0) {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v3 = (uint32_t)((v1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    } else {
        v4 = 0x1ffff;
    }
    a1->f0x3d20_32 = v4;
    v5 = ((uint64_t)(sub_1402096b0(((struct s_1400016d0_33 *)(a1->f0x8_64)), 0, 0, __noarg)));
    if (v5 != 0) {
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v7 = (uint32_t)((v5 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v8 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
    } else {
        v8 = 0x1ffff;
    }
    a1->f0x3d24_32 = v8;
    return;
}

void sub_14116f690(struct s_14116f690_0 *a1)
{
    struct s_14116f690_32 *v1;
    struct s_140d24360_0 *v2;
    void *v3, *v12;
    struct class_1464dd390 *v4, *v13;
    struct s_141a289f0_2 *v5;
    struct s_14116f690_33 *v6;
    uint64_t v7, v8, v9, v11;
    bool v10;
    uint8_t v14, v15;
    uint8_t local_6a;
    uint8_t local_69;
    uint8_t local_68[72];

    if (a1 == NULL) {
        return;
    }
    if (sub_140417e10(0x69a065ec) == 0) {
        return;
    }
    v1 = (struct s_14116f690_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 == NULL || v1->f0x990_32 == 0) {
        return;
    }
    sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), a1);
    v2 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
    v3 = ((char *)((void *)v2)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v3)));
    local_69 = 0;
    local_6a = 0;
    v4 = (struct class_1464dd390 *)sub_140d22bb0(((struct s_140040480_0 *)(v2)), 0x69a065ec, ((struct s_1404e9720_34 *)(local_68)), &local_69, ((uint64_t)(&local_6a)));
    if (local_6a == 1) {
        v5 = (struct s_141a289f0_2 *)sub_140417e10(0x69a065ec);
        if (v5 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
            return;
        }
        if ((uint8_t)sub_140d229d0() != 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
            return;
        }
        v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
        v7 = v6->f0x20_64;
        for (;;) {
            if ((uint32_t)v7 == 0x1fffe) break;
            v8 = (uint64_t)(uint32_t)v7 << 2;
            v9 = v6->f0x20_64;
            v10 = v7 == v9;
            v6->f0x20_64 = v10 ? (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000) : v9;
            if (v7 == v9) {
                v6->f0x10_32 = v6->f0x10_32 + 1;
                v11 = v6->f0x28_64 + v8;
                *(uint32_u *)v11 = *(uint32_u *)v11 | v6->f0x30_32;
                v12 = (void *)v6->f0x0_64;
                if (v12 == NULL) break;
                v13 = ((struct class_1464dd390 *)(((char *)(v12)) + v6->f0x8_32 * (uint32_t)v7));
                if (v6->f0x18_64 != 0) {
                    sub_14004c030(v6, v13);
                }
                ((struct class_1464dd390 *)(v13))->ctor(v5, ((struct s_1404e9720_34 *)(local_68)));
                *(uint8_t *)(((char *)((void *)v13)) + 577) = 1;
                v14 = local_6a;
                sub_1454ba4b0(v2, ((struct class_1464de9c0 *)(v13)), (__clobbered_r8 & 0xffffffffffffff00) | local_69, v14 & 1);
                sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
                return;
            }
            v7 = v10 ? v7 : v9;
        }
        __trap("bp");
    }
    if (v4 != NULL) {
        v15 = 0;
        sub_1454ba4b0(v2, ((struct class_1464de9c0 *)(v4)), (__clobbered_r8 & 0xffffffffffffff00) | local_69, v15 & 1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
    return;
}

void sub_14116f820(struct s_14116f820_0 *a1, struct s_14116f820_1 *a2)
{
    struct s_14116f820_1 *v1;
    struct s_14116f820_34 *v2;
    uint32_t v3, v4, v10, v12, v13, v27;
    void *v5, *v7, *v14, *v23, *v24;
    uint64_t v6, v15, v16, v19, v20, v22, v26;
    uint16_t v8, v9, v11, v28, v29;
    bool v17, v21;
    struct s_14116f820_32 *v18;
    struct s_14116f820_33 *v25;

    if (a1->f0x8_64 == (uint64_t)a2) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v1 = (struct s_14116f820_1 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
        v3 = a1->f0x0_16;
        v4 = v2->f0x8_32;
        v5 = (void *)v2->f0x28_64;
        v6 = v2->f0x0_64;
        v7 = (void *)(((uint32_t)*(uint8_t *)(((char *)(v5)) + (v3 >> 3)) >> (v3 & 7)) & 1 ? v4 * v3 + v6 : 0);
        v8 = *(uint16_u *)(((char *)(v7)) + 8);
        if (v8 == 0xffff) {
            v9 = *(uint16_u *)(((char *)(v7)) + 10);
            v1->f0x8_16 = v9;
            v10 = v9;
        } else {
            v11 = *(uint16_u *)(((char *)(v7)) + 10);
            *(uint16_u *)((((uint32_t)*(uint8_t *)(((char *)(v5)) + ((uint32_t)v8 >> 3)) >> ((uint32_t)v8 & 7)) & 1 ? v4 * v8 + v6 : 0) + 10) = v11;
            v10 = v11;
        }
        if ((uint16_t)v10 != 0xffff) {
            v12 = (uint16_t)v10;
            *(uint16_u *)((((uint32_t)*(uint8_t *)(((char *)(v5)) + (v12 >> 3)) >> (v10 & 7)) & 1 ? v12 * v2->f0x8_32 + v2->f0x0_64 : 0) + 8) = v8;
        }
        v13 = ((uint64_t)v7 - v6) / v4;
        v14 = ((char *)(v5)) + (v13 >> 3);
        *(uint8_t *)v14 = *(uint8_t *)v14 & ~(uint8_t)((uint32_t)1 << ((uint8_t)v13 & 7));
        v15 = v2->f0x20_64;
        v2->f0x10_32 = v2->f0x10_32 - 1;
        for (;;) {
            *(uint32_u *)(v2->f0x0_64 + v2->f0x8_32 * v13) = v15;
            v16 = v2->f0x20_64;
            v17 = v15 == v16;
            v2->f0x20_64 = v17 ? (v15 & 0xffffffff00000000) + v13 + 0x100000000 : v16;
            if (v15 != v16) {
                v15 = v17 ? v15 : v16;
            } else {
                break;
            }
        }
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v7);
        }
    }
    a1->f0x8_64 = (uint64_t)a2;
    if (a2 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
    }
    v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
    v19 = v18->f0x20_64;
    for (;;) {
        if ((uint32_t)v19 == -2) break;
        v20 = v18->f0x20_64;
        v21 = v19 == v20;
        v18->f0x20_64 = v21 ? *(uint32_u *)(v18->f0x0_64 + v18->f0x8_32 * (uint32_t)v19) | (v19 & 0xffffffff00000000) : v20;
        if (v19 == v20) {
            v18->f0x10_32 = v18->f0x10_32 + 1;
            v22 = v18->f0x28_64 + ((uint32_t)v19 >> 3);
            *(uint8_t *)v22 = *(uint8_t *)v22 | (uint8_t)((uint32_t)1 << ((uint8_t)v19 & 7));
            v23 = (void *)v18->f0x0_64;
            if (v23 == NULL) break;
            v24 = ((char *)(v23)) + v18->f0x8_32 * (uint32_t)v19;
            if (v18->f0x18_64 != 0) {
                sub_14004c030(v18, v24);
            }
            sub_1450cb0c0(((struct s_140123730_33 *)(v24)), ((char *)((void *)a1)) + 8, a2->f0x8_16);
            v25 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
            v26 = v25->f0x0_64;
            v27 = v25->f0x8_32;
            v28 = ((uint64_t)v24 - v26) / v27;
            v29 = a2->f0x8_16;
            if (v29 != 0xffff) {
                *(uint16_u *)((((uint32_t)*(uint8_t *)(v25->f0x28_64 + ((uint32_t)v29 >> 3)) >> ((uint32_t)v29 & 7)) & 1 ? v26 + v27 * v29 : 0) + 8) = v28;
            }
            a2->f0x8_16 = v28;
            a1->f0x0_16 = v28;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
        }
        v19 = v21 ? v19 : v20;
    }
    __trap("bp");
}

void sub_14116fad0(struct s_14116fad0_0 *a1)
{
    uint64_t r12;
    struct s_14116fad0_33 *v1;
    uint8_t v2, v3, v5, v6, v7, v11, v12, v13, v17, v20, v22, v23, v24, v29;
    uint64_t v4, v9, v15, v18, v21, v28, v30;
    struct s_14116fad0_34 *v8, *v25;
    struct s_14116fad0_32 *v10;
    bool v14;
    struct s_1437ebb50_0 *v16;
    uint32_t v19, v26, v27;
    struct class_1462b03e0 *v31;
    uint8_t local_111;
    uint64_t local_110;
    uint8_t local_108[200];

    v1 = (struct s_14116fad0_33 *)sub_144dc05e0(*(uint32_u *)(a1->f0x8_64 + 156), 0, 0);
    if (v1 == NULL || v1->f0x30_8 != 2) {
        v1 = (struct s_14116fad0_33 *)sub_14205f800(*(uint32_u *)(a1->f0x8_64 + 156));
        if (v1 == NULL || v1->f0x30_8 != 2) {
            v2 = 0;
            v3 = 1;
            v1 = NULL;
            v4 = 0;
        } else {
            v5 = v1->f0xfa_8 - 9;
            v4 = 0;
            v2 = v5 < 3;
            v3 = 0;
        }
    } else {
        v6 = v1->f0xfa_8 - 9;
        v7 = v6;
        v4 = (r12 & 0xffffffffffffff00) | (uint8_t)(v6 < 3);
        v2 = v7 < 3;
        v3 = 0;
    }
    v8 = (struct s_14116fad0_34 *)a1->f0x3d48_64;
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v10 = (struct s_14116fad0_32 *)a1->f0x8_64;
        if (v10 == NULL) {
            v9 = 0;
        } else {
            v9 = sub_14121b120(((struct s_1400016d0_33 *)(v8)), v10);
            v8 = (struct s_14116fad0_34 *)a1->f0x3d48_64;
        }
    }
    v11 = a1->f0x3d68_8;
    v12 = v2 | (uint8_t)v9;
    if (v3 == 0) {
        v13 = ((void *)v1 != v8) & (v8 != NULL);
    } else {
        v13 = 0;
    }
    v14 = v11 != v12;
    if (v14 || v13 != 0) {
        a1->f0x3d68_8 = v12;
        sub_14116f820(((struct s_140019720_0 *)(((char *)((void *)a1)) + 0x3d50)), ((struct s_1400016d0_33 *)(v8)));
        sub_14116f820(((struct s_140019720_0 *)(((char *)((void *)a1)) + 0x3d40)), v1);
        v15 = sub_144fd53c0();
        a1->f0x3d64_32 = v12 == 0 ? (uint32_t)v15 : (uint32_t)(v15 + 0xffffffffdbf37bff);
        v8 = (struct s_14116fad0_34 *)a1->f0x3d48_64;
    }
    v16 = (struct s_1437ebb50_0 *)a1->f0x3d58_64;
    if (((uint64_t)v16 | (uint64_t)v8) == 0) {
        v17 = v11;
    } else {
        local_110 = v4;
        local_111 = v11;
        v18 = sub_144fd53c0();
        v19 = a1->f0x3d64_32;
        if ((uint32_t)sub_144dc06d0(v19, (uint32_t)v18) > 0x240c83ff) {
            v20 = 0;
        } else {
            v21 = sub_144dc06c0(v19);
            v20 = (uint32_t)v21 > 500;
        }
        v22 = v8 != NULL;
        v23 = v14 & v22;
        if (v16 == NULL) {
            v24 = 0;
        } else {
            v24 = ((void *)v16 != v8) & v22;
        }
        v17 = local_111;
        if ((v20 | v23) != 0 || v24 != 0) {
            a1->f0x3d64_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
            if (sub_14074ba60(*(uint32_u *)(a1->f0x8_64 + 156)) != 0) {
                sub_1437ebb50(v16, ((struct s_140001440_32 *)(v8)));
            }
        }
        v4 = local_110;
        if ((v23 | v24) == 1) {
            v25 = (struct s_14116fad0_34 *)a1->f0x3d48_64;
            if (v25 != NULL && (uint8_t)(v25->f0xfa_8 - 9) <= 2) {
                sub_143016c20(((struct s_1400016d0_33 *)(v25)), ((struct s_1400016d0_33 *)(a1->f0x8_64)));
            }
        }
    }
    if (a1->f0x3d69_8 != (uint8_t)v4) {
        a1->f0x3d69_8 = v4;
        v26 = *(uint32_u *)&g_14abbef40;
        a1->f0x3d60_32 = v26;
        v27 = v26;
    } else {
        v27 = a1->f0x3d60_32;
    }
    v28 = sub_144fd53c0();
    if ((uint32_t)sub_144dc06d0(v27, (uint32_t)v28) > 0x240c83ff) {
        v29 = 0;
    } else {
        v30 = sub_144dc06c0(v27);
        v29 = (uint32_t)v30 > 3000;
    }
    if (v17 != v12 || v29 != 0) {
        a1->f0x3d60_32 = (uint32_t)v28 + 0xdbf37bff;
        v31 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        ((struct class_146255110 *)((struct class_146255110 *)local_108))->ctor(((struct s_1400016d0_33 *)(a1->f0x8_64)), v1, v12, (uint8_t)v4);
        v31->vt->vf1(v31, local_108, 0);
        class_146209880__dtor((struct class_146209880 *)local_108);
    }
    return;
}

void sub_14116fd90(struct s_14116fd90_0 *a1)
{
    struct s_14116fd90_32 *v1;
    struct s_14116fd90_33 *v2;
    struct s_14116fd90_34 *v3;
    uint32_t v4, v6, v12, v14, v30, v33, v36, v37, v46, v49, v53, v60, v65, v66, v68;
    uint64_t v5, v13, v15, v16, v17, v18, v20, v21, v24, v26, v28, v29, v34, v39, v47, v50, v52, v54,
        v55, v59, v61, v62, v67, v69, v72;
    uint8_t v7, v8, v10, v19, v56, v57, v58;
    struct s_14116fd90_35 *v9;
    struct s_140217560_1 *v11;
    struct s_14116fd90_36 *v22;
    struct s_144db62b0_0 *v23, *v38;
    void *v25, *v31, *v32, *v48, *v51, *v63, *v71;
    struct s_140217560_1 *v27;
    struct s_14116fd90_37 *v35;
    uint128_t v40, v41, v42, v43, v44, v45;
    struct s_1450cb0e0_0 *v64;
    v256_t v70;
    uint8_t local_228[44];
    uint8_t local_1fa;
    uint8_t local_1f9;
    uint128_t local_1f8;
    uint8_t local_1e8[64];
    uint8_t local_1a8[20];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_14116fd90_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14116fd90_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14116fd90_34 *)sub_140341430(a1, 0);
    if (v3 == NULL || v3->f0x30_8 != 2) {
        v3 = NULL;
    }
    *(uint64_u *)&local_1e8[56] = 8;
    *(ptr_u *)&local_1e8[16] = v1;
    v4 = v1->f0x9c_32;
    v5 = ((uint64_t)(sub_144e58940(v4)));
    if (v5 == 0 || *(uint8_t *)(v5 + 48) != 2) {
        v5 = 0;
    }
    *(uint32_u *)&local_228[40] = (uint32_t)sub_14205f420(v4);
    v6 = v2->f0x4e4_32;
    local_1f9 = 0;
    local_1fa = 0;
    sub_14498f160(v2->f0x56c_32, &local_1f9, &local_1fa);
    v7 = local_1f9;
    v8 = local_1fa;
    v9 = (struct s_14116fd90_35 *)sub_144fa1860(v4);
    if (v9 == NULL || (v9->f0xe4f_8 & 8) == 0) {
        v10 = ~(v7 | v8) & 1;
        if (v5 != 0 && v6 != 0x37956f02) {
            if ((uint8_t)sub_140a39530(v4) != 0) {
                if ((uint8_t)sub_143840460(*(uint64_u *)&local_1e8[16], ((struct s_1400016d0_33 *)(v5)), *(uint32_u *)&local_228[40], 0) == 0) {
                    v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1e8[16]));
                    v12 = *(uint32_u *)&local_228[40];
                    v13 = sub_14385f150(v11, ((struct s_1400016d0_33 *)(v5)), v12);
                    if ((uint8_t)sub_143840390(v11, ((struct s_1400016d0_33 *)(v5))) == 0) {
                        if ((uint8_t)sub_14385f240(v11, ((struct s_1400016d0_33 *)(v5)), v12) == 0) goto L_b51;
                        v14 = *(uint32_u *)&local_228[40];
                        *(uint32_u *)&local_1e8[60] = 1;
                        *(uint32_u *)&local_1a8[8] = 0;
                        *(uint8_t *)&local_1a8[12] = 0;
                        *(uint64_u *)local_1a8 = v5;
                        *(uint32_u *)&local_1a8[16] = v14;
                        *(uint8_t *)&local_1a8[11] = (uint8_t)v13 & v10;
                        *(uint8_t *)&local_1a8[10] = v10;
                        goto L_b51;
                    }
                    *(uint32_u *)&local_1e8[60] = 1;
                    *(uint32_u *)&local_1a8[8] = 0;
                    *(uint8_t *)&local_1a8[12] = 0;
                    *(uint64_u *)local_1a8 = v5;
                    *(uint32_u *)&local_1a8[16] = v12;
                    v15 = sub_144eb3780(*(uint32_u *)(v5 + 156));
                    v16 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                    *(uint64_u *)&local_1e8[48] = v15;
                    if ((uint8_t)sub_14385efc0(v11, ((struct s_1400016d0_33 *)(v5)), v12, v16) == 0) {
                        if ((uint8_t)sub_14385ece0(v11, ((struct s_1400016d0_33 *)(v5)), v12, v16) != 0) {
                            *(uint8_t *)&local_1a8[9] = v10;
                        }
                    } else {
                        *(uint8_t *)&local_1a8[10] = v10;
                    }
                    v17 = *(uint64_u *)&local_1e8[48];
                    if (v7 != 0) {
                        if (((v17 == 0) | (uint8_t)sub_1404f57f0(v11)) == 0) {
                            v18 = sub_1406035a0(((struct class_1465a8e60 *)(v17)), v11, 0, 0);
                            goto L_b79;
                        }
                    }
                    if (v17 == 0) {
                        v19 = 0;
                        goto L_b82;
                    }
                    v18 = 0;
                L_b79:
                    if ((((uint8_t)v13 ^ 1) | ((*(uint8_t *)(v17 + 23) & 4) == 0)) != 0) {
                        v19 = 0;
                    } else {
                        v19 = ~v8 & ((uint8_t)v18 | v10) & 1;
                    }
                L_b82:
                    *(uint8_t *)&local_1a8[11] = v19;
                    goto L_b51;
                }
            }
        }
        if (v3 != NULL) {
            *(uint32_u *)&local_1e8[60] = 1;
            *(uint32_u *)&local_1a8[8] = 0;
            *(uint8_t *)&local_1a8[12] = 0;
            *(uint32_u *)&local_1a8[16] = 0xffffffff;
            *(ptr_u *)local_1a8 = v3;
            v20 = sub_140fb3a20(a1, v3);
            v21 = sub_144eb3780(v3->f0x9c_32);
            if (v6 != 0x37956f02 && (uint8_t)v20 != 0) {
                if (v21 != 0) {
                    if ((uint8_t)sub_1450e5570(((struct s_1404e0980_0 *)(v21 + 64))) == 0 && (*(uint8_t *)(v21 + 23) & 4) != 0) {
                        v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1e8[16]));
                        v23 = (struct s_144db62b0_0 *)(uint64_t)(uint32_t)sub_14205f420(v22->f0x9c_32);
                        if ((uint8_t)sub_1440f9ba0(v22, v3, ((uint32_t)(v23))) != 0) {
                            v24 = sub_14062d540(v22->f0x9c_32, v3, 0, 0);
                            v25 = ((char *)((void *)v22)) + 112;
                            local_98 = *(uint128_t *)v25;
                            sub_144dc3790(&local_98, local_1e8);
                            if ((uint8_t)v24 == 0) {
                                v26 = sub_143858d80(v3, local_1e8, 0, &local_1f8);
                                if ((uint32_t)v26 != -1) goto L_b36;
                                local_a8 = *(uint128_t *)v25;
                                sub_144dc3790(&local_a8, local_1e8);
                                v26 = sub_143858d80(v3, local_1e8, 2, &local_1f8);
                                if ((uint32_t)v26 != -1) goto L_b36;
                                local_b8 = *(uint128_t *)v25;
                                sub_144dc3790(&local_b8, local_1e8);
                            }
                            v26 = sub_143858d80(v3, local_1e8, 4, &local_1f8);
                        L_b36:
                            v23 = (struct s_144db62b0_0 *)(uint64_t)(uint32_t)v26;
                        }
                        if ((uint8_t)sub_143840460(((uint64_t)(v22)), v3, (uint32_t)(uint64_t)v23, 0) == 0) {
                            v27 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1e8[16]));
                            *(uint32_u *)&local_1a8[16] = (uint32_t)(uint64_t)v23;
                            v28 = sub_14385f150(v27, v3, (uint32_t)(uint64_t)v23);
                            if ((uint8_t)sub_143840390(v27, v3) != 0) {
                                v29 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                                if ((uint8_t)sub_14385efc0(v27, v3, (uint32_t)(uint64_t)v23, v29) == 0) {
                                    if ((uint8_t)sub_14385ece0(v27, v3, (uint32_t)(uint64_t)v23, v29) == 0) {
                                        *(uint8_t *)&local_1a8[11] = (uint8_t)v28 & v10;
                                        goto L_b38;
                                    }
                                    *(uint8_t *)&local_1a8[9] = 1;
                                } else {
                                    *(uint8_t *)&local_1a8[10] = 1;
                                }
                                *(uint8_t *)&local_1a8[11] = v28;
                                goto L_b39;
                            }
                            if ((uint8_t)sub_14385f240(v27, v3, (uint32_t)(uint64_t)v23) != 0) {
                                *(uint8_t *)&local_1a8[11] = (uint8_t)v28 & v10;
                                *(uint8_t *)&local_1a8[10] = v10;
                            }
                        }
                    }
                }
            }
        L_b38:
            *(uint8_t *)&local_1a8[8] = 1;
        }
    L_b39:
        v30 = a1->f0x1b4_32;
        if (v30 != 0) {
            v31 = NULL;
            do {
                v32 = ((char *)((void *)a1)) + (uint64_t)v31;
                v33 = *(uint32_u *)(((char *)(v32)) + 624);
                v34 = (uint64_t)v33 & 0x1ffff;
                if (v34 == 0x1ffff) goto continue_b50;
                v35 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v33 >> 17) & 0x1f) << 3))));
                if (v35 == NULL) goto continue_b50;
                v36 = v35->f0x30_32;
                v37 = *(uint32_u *)(v35->f0x28_64 + (v34 << 2));
                v38 = (struct s_144db62b0_0 *)((((v33 >> 22) ^ ((v37 >> 17) & 0x3ff)) | ((v37 & v36) ^ v36)) != 0 ? 0 : v35->f0x8_32 * (uint32_t)v34 + v35->f0x0_64);
                if ((((void *)v38 == v3) | (v38 == NULL)) != 0) goto continue_b50;
                local_d8 = *(uint128_t *)(((char *)((void *)v38)) + 112);
                sub_144dc3790(&local_d8, &local_1f8);
                v39 = ((uint64_t)(sub_145430d20(v38)));
                v40 = local_1f8;
                if (v39 != 0) {
                    v41 = v_fadd32x4(u128(0x3f800000, 0x0), *(uint128_u *)(v39 + 112));
                    v42 = (uint32_t)v41;
                    v40 = v_fmuladd32x4(v_shuffle32x4(v41, v41, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)v38)) + 96), v_fmuladd32x4(v_shuffle32x4(v41, v41, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)v38)) + 80), v_fmuladd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v38)) + 64), v40)));
                }
                local_e8 = *(uint128_t *)(*(uint64_u *)&local_1e8[16] + 112);
                sub_144dc3790(&local_e8, &local_c8);
                v43 = v_fsub32x4(local_c8, v40);
                v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))) > 100.0f)) {
                    if (*(uint32_u *)(((char *)(v32)) + 632) == 1) {
                        v46 = *(uint32_u *)&local_1e8[60];
                        *(uint32_u *)&local_1e8[60] = v46 + 1;
                        v47 = (uint64_t)local_1a8 + (uint64_t)v46 * 24;
                        *(uint8_t *)(v47 + 12) = 0;
                        *(uint32_u *)(v47 + 8) = 0;
                        *(uint32_u *)(v47 + 16) = 0xffffffff;
                        *(ptr_u *)v47 = v38;
                        if (v46 == 7) break;
                    }
                }
            continue_b50:
                v31 = ((char *)(v31)) + 192;
            } while (((uint64_t)v30 << 6) + ((uint64_t)v30 << 7) != (uint64_t)v31);
        }
    }
L_b51:
    if (a1->f0x1c_32 != 0) {
        v48 = ((char *)((void *)a1)) + 32;
        v49 = 0;
        do {
            v50 = v49;
            v51 = ((char *)(v48)) + v50 * 48;
            v52 = *(uint64_u *)v51;
            if (v52 != 0) {
                v53 = *(uint32_u *)&local_1e8[60];
                if (v53 != 0) {
                    v54 = (uint64_t)local_1a8;
                    v55 = ((uint64_t)v53 << 3) + ((uint64_t)v53 << 4);
                    do {
                        if (v52 == *(uint64_u *)v54) {
                            *(uint8_t *)(v54 + 12) = 1;
                            v56 = *(uint8_t *)(v54 + 9);
                            v57 = *(uint8_t *)(v54 + 10);
                            v58 = *(uint8_t *)(v54 + 11);
                            v59 = *(uint32_u *)(v54 + 16);
                            sub_140fb32a0(a1, ((struct s_140fb32a0_1 *)(v51)), *(uint8_t *)(v54 + 8));
                            sub_1440f9c40(a1, ((struct s_1440f9c40_1 *)(v51)), v56, v59);
                            sub_1440f9d90(a1, ((struct s_1440f9d90_1 *)(v51)), v57, v59);
                            sub_1440f9ee0(a1, ((struct s_142d04400_32 *)(v51)), v58, v59);
                            sub_1440fa030(((struct s_1400016d0_33 *)(a1->f0x8_64)), ((struct s_1405bff80_32 *)(v51)));
                            sub_141027f30(((struct s_1400016d0_33 *)(a1->f0x8_64)), v51);
                            sub_1413d4180(((struct s_1400016d0_33 *)(a1->f0x8_64)), ((struct s_1413d4180_1 *)(v51)));
                            goto continue_b63;
                        }
                        v54 = v54 + 24;
                        v55 = v55 - 24;
                    } while (v55 != 0);
                }
            }
            sub_1420b04f0(a1, v49);
            v60 = a1->f0x1c_32 - 1;
            if (v60 != v49) {
                v61 = (uint64_t)v48 + (uint64_t)v60 * 48;
                sub_140792c10(v51, ((struct s_1400016d0_33 *)(*(uint64_u *)v61)));
                *(v256_u *)(((char *)(v51)) + 8) = *(v256_u *)(v61 + 8);
                *(uint64_u *)(((char *)(v51)) + 40) = *(uint64_u *)(v61 + 40);
                v62 = a1->f0x1c_32 - 1;
                v50 = v62;
            } else {
                v62 = v60;
            }
            a1->f0x1c_32 = v50;
            v63 = ((char *)(v48)) + v62 * 48;
            v64 = ((struct s_1400016d0_33 *)(*(ptr_u *)v63));
            if (v64 != NULL) {
                sub_1450cb0e0(v64, v63);
            }
            *(uint64_u *)v63 = 0;
            v49 = v49 - 1;
        continue_b63:
            v65 = v49 + 1;
            v49 = v65;
        } while (v49 < a1->f0x1c_32);
    }
    v66 = *(uint32_u *)&local_1e8[60];
    if (v66 == 0) {
        return;
    }
    *(v256_u *)&local_1e8[16] = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    v67 = 0;
    do {
        v68 = a1->f0x1c_32;
        v69 = (uint64_t)local_228 + v67;
        if (((v68 > 7) | *(uint8_t *)(v69 + 140)) == 0) {
            v70 = *(v256_u *)&local_1e8[16];
            a1->f0x1c_32 = v68 + 1;
            v71 = ((char *)((void *)a1)) + 32 + (uint64_t)v68 * 48;
            *(uint64_u *)v71 = 0;
            *(v256_u *)(((char *)(v71)) + 8) = v70;
            *(uint64_u *)(((char *)(v71)) + 40) = 0x1ffff0001ffff;
            sub_140792c10(v71, ((struct s_1400016d0_33 *)(*(uint64_u *)(v69 + 128))));
            sub_140fb32a0(a1, ((struct s_140fb32a0_1 *)(v71)), *(uint8_t *)(v69 + 136));
            v72 = v69 + 144;
            sub_1440f9c40(a1, ((struct s_1440f9c40_1 *)(v71)), *(uint8_t *)(v69 + 137), *(uint32_u *)v72);
            sub_1440f9d90(a1, ((struct s_1440f9d90_1 *)(v71)), *(uint8_t *)(v69 + 138), *(uint32_u *)v72);
            sub_1440f9ee0(a1, ((struct s_142d04400_32 *)(v71)), *(uint8_t *)(v69 + 139), *(uint32_u *)v72);
            sub_1440fa030(((struct s_1400016d0_33 *)(a1->f0x8_64)), ((struct s_1405bff80_32 *)(v71)));
            sub_141027f30(((struct s_1400016d0_33 *)(a1->f0x8_64)), v71);
            sub_1413d4180(((struct s_1400016d0_33 *)(a1->f0x8_64)), ((struct s_1413d4180_1 *)(v71)));
        }
        v67 = v67 + 24;
    } while (((uint64_t)v66 << 3) + ((uint64_t)v66 << 4) != v67);
    return;
}
