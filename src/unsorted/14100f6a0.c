#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14100f6a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004330.h"
#include "unsorted/140007210.h"
#include "unsorted/140019da0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002dec0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c9c0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051960.h"
#include "unsorted/140054d50.h"
#include "unsorted/140068c00.h"
#include "unsorted/140069d60.h"
#include "unsorted/140084350.h"
#include "unsorted/140086830.h"
#include "unsorted/140088aa0.h"
#include "unsorted/1400c6b50.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1400fbd10.h"
#include "unsorted/140117cd0.h"
#include "unsorted/140151a80.h"
#include "unsorted/1401a3430.h"
#include "unsorted/140274950.h"
#include "unsorted/1402e0b20.h"
#include "unsorted/1402e5170.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140305b90.h"
#include "unsorted/140394aa0.h"
#include "unsorted/1403acc30.h"
#include "unsorted/1404ae870.h"
#include "unsorted/1404dec70.h"
#include "unsorted/1404dfa80.h"
#include "unsorted/14067b880.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/14078d250.h"
#include "unsorted/140989c90.h"
#include "unsorted/140a1c120.h"
#include "unsorted/140a70230.h"
#include "unsorted/140a87450.h"
#include "unsorted/140c18350.h"
#include "unsorted/140dfc790.h"
#include "unsorted/1411113e0.h"
#include "unsorted/1411c99f0.h"
#include "unsorted/1439c07a0.h"
#include "unsorted/143b42770.h"
#include "unsorted/143bde5a0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e52850.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144ed25e0.h"
#include "unsorted/144ef6310.h"
#include "unsorted/144f013e0.h"
#include "unsorted/144f01400.h"
#include "unsorted/144f02c90.h"
#include "unsorted/144f1b6c0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f68bd0.h"
#include "unsorted/144fcdfb0.h"
#include "unsorted/144fce000.h"
#include "unsorted/144fdef30.h"
#include "unsorted/14501c6b0.h"
#include "unsorted/1451db530.h"
#include "unsorted/145285440.h"
#include "unsorted/145307e30.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145728fe0.h"

void sub_14100f6a0(struct s_14100f6a0_0 *a1)
{
    void *v1, *v2;
    uint64_t v3, v11;
    uint32_t v4, v7, v14, v16, v18, v19, v21;
    struct s_14100f6a0_33 *v5;
    struct s_143b42f40_1 *v6;
    struct s_14100ff10_0 *v8;
    struct s_14100fc40_0 *v9;
    struct s_14100f6a0_34 *v10;
    struct s_14100fb60_0 *v12;
    struct s_14100f6a0_43 *v13;
    struct s_14100f6a0_35 *v15;
    struct s_14100f6a0_36 *v17;
    struct s_14100f6a0_38 *v20;
    struct s_14100f6a0_47 *v22;
    uint16_t local_68;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = sub_144e23950(*(uint32_u *)v2);
    sub_14100fa30(a1, (uint32_t)v3);
    v4 = *(uint32_u *)v2;
    v5 = (struct s_14100f6a0_33 *)sub_144dc8c00(v4);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = (struct s_143b42f40_1 *)sub_143bdeba0(v5->f0x8_64, v5->f0x20_64);
        if (v6 == NULL) {
            v7 = v4;
        } else {
            sub_143b42f40(a1, v6);
            v7 = *(uint32_u *)v2;
        }
    } else {
        v7 = v4;
    }
    v8 = (struct s_14100ff10_0 *)sub_144ef6310(v7);
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        sub_14100ff10(v8);
        v7 = *(uint32_u *)v2;
    }
    v9 = (struct s_14100fc40_0 *)sub_14100fa50(v7);
    if (v9 != NULL) {
        sub_14100fc40(v9);
        v7 = *(uint32_u *)v2;
    }
    v10 = (struct s_14100f6a0_34 *)sub_144e23bb0(v7);
    if (v10 != NULL) {
        if ((uint8_t)sub_14100f9e0(4) != 0) {
            if ((v10->f0x10_8 & 1) != 0) {
                v11 = sub_140a875d0(v10);
                sub_140a87690(v10, &local_68);
                v12 = (struct s_14100fb60_0 *)sub_144fdf400(*(uint32_u *)((v10->f0x8_64 & 0xfffffffffffffff0) + 156));
                sub_14100fb60(v12, 4, local_68);
                if (__builtin_expect(!!((((int32_t)v11 < 0) | ((uint8_t)sub_14100f9e0(8) ^ 1)) == 0), 0)) {
                    sub_14100fb60(v12, 8, local_68);
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1404dec70(v1) == 0 && (a1->f0x611a_8 & 1) != 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_14100f9f0() != 0), 0)) {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            v13 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4072);
            if (v13 == NULL || v13->f0x80_64 != *(uint64_u *)(*(uint64_u *)&g_1499aad30 + 0x3960)) {
                sub_141010090(a1);
            } else {
                sub_14100fa10(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1096), a1);
            }
        }
    }
    if (sub_1451db530(*(uint32_u *)v2) != 0) {
        sub_1439c07a0(a1);
    }
    v14 = *(uint32_u *)v2;
    v15 = (struct s_14100f6a0_35 *)sub_14501d140(v14);
    if (v15 == NULL || v15->f0x33_8 != 1) {
        v16 = v14;
    } else {
        sub_14100fb00(v15);
        v16 = *(uint32_u *)v2;
    }
    v17 = (struct s_14100f6a0_36 *)sub_14501d0a0(v16);
    if (v17 != NULL) {
        v18 = v17->f0xfc_32;
        if (v18 != 0) {
            sub_1404ae870(a1, v18, v17->f0x100_32);
        }
    }
    v19 = *(uint32_u *)v2;
    if ((uint8_t)sub_144e52850(v19) != 0) {
        sub_14100fa10(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1072), a1); return;
    }
    v20 = *(ptr_u *)(sub_144e59150(v19) + 88);
    if (__builtin_expect(!!(v20 != NULL), 0)) {
        if (sub_140c18350(v20->f0x0_32) != 0) {
            sub_14100fa10(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1072), a1); return;
        }
        v21 = v20->f0xa0_32;
        if (v21 != 0) {
            v22 = (struct s_14100f6a0_47 *)sub_1401a3430(v21);
            if (v22 != NULL) {
                if (__builtin_expect(!!((uint8_t)sub_1402f4220(v22->f0x4c_32, v22->f0x50_64, 0x5efbd0be) != 0), 0)) {
                    sub_14100fa10(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1072), a1); return;
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_14100faa0(v1, 69) != 0), 0)) {
        sub_14100fb10(a1);
    }
    sub_14100fa10(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1072), a1); return;
}

int8_t sub_14100f9e0(uint8_t a1)
{
    return (a1 & 0x84) != 0;
}

int8_t sub_14100f9f0(void)
{
    return *(uint32_u *)(*(uint64_u *)&g_14a951458 + 4772) != 0;
}

void sub_14100fa10(struct s_140054d50_0 *a1, void *a2)
{
    struct s_14100fa10_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_149c3b738;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    sub_145308500(a1, v3, v2); return;
}

void sub_14100fa30(struct s_14100fc60_0 *a1, uint32_t a2)
{
    if (a2 < 6) {
        sub_14100fc60(a1); return;
    }
    if (a2 != 6) {
        sub_14100fc60(a1); return;
    }
    sub_14100fed0(a1); return;
}

void *sub_14100fa50(uint32_t a1)
{
    uint16_t v1;
    struct s_14100fa50_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 57) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = *(ptr_u *)&g_14abbeee8;
            return (void *)(v1 * v2->f0x398_64 + v2->f0x390_64);
        }
    }
    return NULL;
}

int8_t sub_14100faa0(struct s_14100faa0_0 *a1, uint32_t a2)
{
    uint128_t v1;
    uint64_t v2;
    uint32_t v3;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[24];

    v1 = *(uint128_t *)((void *)a1 + 112);
    if (__builtin_expect(!!(a1->f0x30_8 != 3), 0)) {
        local_38 = v1;
        sub_144dc3790(&local_38, local_28);
        v2 = sub_145289370(local_28, a2);
    } else {
        v3 = a1->f0x9c_32;
        local_48 = v1;
        v2 = sub_144f68bd0(&local_48, v3, a2);
    }
    return v2;
}

void sub_14100fb00(struct s_14100fb00_0 *a1)
{
    a1->f0x20_32 = *(uint32_u *)&g_149099610 + *(uint32_u *)&g_14abbef40;
    return;
}

void sub_14100fb10(struct s_14100fb10_0 *a1)
{
    sub_1404dfa80(a1, 1);
    sub_14100fb40(a1, 1);
    a1->f0x11_8 = a1->f0x11_8 | 0x20;
    return;
}

int8_t sub_14100fb40(struct s_14100fb40_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0xd60_8 & 0xfd) | (a2 << 1);
    a1->f0xd60_8 = v1;
    return v1;
}

uint64_t sub_14100fb60(struct s_14100fb60_0 *a1, uint16_t a2, uint16_t a3)
{
    struct s_14100fb60_34 *v1;
    struct s_14100fb60_33 *v2;
    struct s_14100fb60_32 *v3;
    uint32_t v4, v6;
    struct s_1411ca580_0 *v5;

    if (a2 != 4) {
        if (a2 != 128) {
            return a2;
        }
        a1->f0x10_8 = a1->f0x10_8 & 0x3f;
        v1 = *(ptr_u *)&g_14ab83d78;
        v2 = (struct s_14100fb60_33 *)sub_144f1ba00(v1->f0xc_32, v1->f0x10_64, a3);
        if (v2 != NULL && (*(uint8_t *)((void *)v2 + 46) & 1) != 0) {
            v2 = (struct s_14100fb60_33 *)sub_144f013e0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
            if (v2 != NULL) {
                sub_14098f850(v2);
            }
            a1->f0x14_16 = a1->f0x14_16 & 0xfffe;
        }
    } else {
        v3 = *(ptr_u *)&g_14ab83d78;
        v2 = (struct s_14100fb60_33 *)sub_144f1ba00(v3->f0xc_32, v3->f0x10_64, a3);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v4 = v2->f0x2c_32;
        if ((v4 >> 16) & 1) {
            v5 = (struct s_1411ca580_0 *)sub_144f013e0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
            if (v5 != NULL) {
                sub_1411ca520(v5);
            }
            a1->f0x14_16 = a1->f0x14_16 | 1;
            v6 = v2->f0x2c_32;
        } else {
            v6 = v4;
        }
        if ((v6 >> 22) & 1) {
            a1->f0x10_8 = a1->f0x10_8 | 0xc0;
            v6 = v2->f0x2c_32;
        }
        if ((v6 >> 23) & 1) {
            a1->f0x10_8 = a1->f0x10_8 | 0x40;
        }
    }
    return (uint64_t)v2;
}

void sub_14100fc40(struct s_14100fc40_0 *a1)
{
    sub_1411127f0(a1, *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)); return;
}

uint64_t sub_14100fc60(struct s_14100fc60_0 *a1)
{
    uint64_t v1, v3;
    uint32_t v2, v12, v15, v19, v20, v27, v30, v31;
    uint8_t v4, v9, v11, v13, v14, v16, v17, v18, v21, v22, v23, v24, v25, v26, v28, v29, v32;
    struct s_14100fc60_32 *v5;
    struct s_14100fc60_33 *v6;
    struct s_14100fc60_34 *v7;
    struct s_14100fc60_35 *v8;
    struct s_14100fc60_36 *v10;

    v1 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    v2 = *(uint32_u *)v1;
    v3 = sub_144e72540(v2);
    v4 = (uint8_t)sub_144ed25e0(v2);
    v5 = (struct s_14100fc60_32 *)sub_144f01400(v2);
    v6 = (struct s_14100fc60_33 *)sub_144f02de0(v2);
    v7 = (struct s_14100fc60_34 *)sub_144dd7540(v2);
    v8 = (struct s_14100fc60_35 *)sub_144e63d10(v2);
    a1->f0x6118_32 = 0x7fffff;
    v9 = a1->f0x611d_8;
    v10 = (struct s_14100fc60_36 *)(((uint64_t)v8 & 0xffffffffffffff00) | v9);
    v11 = v9 | 1;
    a1->f0x611d_8 = v11;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        if (v6->f0x18_32 != 0) {
            v12 = 0x7fffff;
            v13 = v11;
            goto L_b2;
        }
    }
    a1->f0x6118_32 = 0x7fff7f;
    v14 = (v9 & 0xfe) | ((*(uint32_u *)&g_14a9b1200 & 0x7fff7f) != 0);
    v10 = (struct s_14100fc60_36 *)(((uint64_t)v8 & 0xffffffffffffff00) | v14);
    a1->f0x611d_8 = v14;
    v12 = 0x7fff7f;
    v13 = (uint8_t)(uint64_t)v10;
L_b2:
    if (v5 != NULL) {
        v10 = (struct s_14100fc60_36 *)sub_14100fe70(v5->f0x2f0_32);
        if ((uint8_t)(uint64_t)v10 != 0) {
            v10 = (struct s_14100fc60_36 *)sub_14100fea0(*(uint32_u *)v1);
            if ((uint8_t)(uint64_t)v10 != 0) goto L_b5;
        }
    }
    v15 = v12 & 0x7ff7ff;
    a1->f0x6118_32 = v15;
    v16 = (*(uint32_u *)&g_14a9b1200 & v15) != 0;
    v17 = (v13 & 0xfe) | v16;
    a1->f0x611d_8 = v17;
    v12 = v15;
    v13 = v17;
    v10 = (struct s_14100fc60_36 *)(((uint64_t)v10 & 0xffffffffffffff00) | v16);
L_b5:
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        if (v8 != NULL) {
            v10 = (struct s_14100fc60_36 *)v8->f0x928_64;
            if (v10 != NULL) {
                v18 = v10->f0xc_8;
                if (__builtin_expect(!!(v18 != 2), 1)) {
                    if (v18 != 3) goto L_b9;
                    v19 = v12 & 0xffffffb7;
                    v20 = *(uint32_u *)&g_14a9b1200 & v19;
                    a1->f0x6118_32 = v19;
                    v21 = v13 & 0xfe;
                    v22 = v20 != 0;
                    v12 = v19;
                    v23 = v21 | v22;
                    a1->f0x611d_8 = v23;
                    v13 = v23;
                    goto L_b9;
                }
                v10 = (struct s_14100fc60_36 *)(uint64_t)v18;
            }
        }
        v12 = v12 & 0xfffffff7;
        a1->f0x6118_32 = v12;
        v24 = v13 & 0xfe;
        v25 = (*(uint32_u *)&g_14a9b1200 & v12) != 0;
    } else {
        v12 = v12 & 0x77ffff;
        a1->f0x6118_32 = v12;
        v24 = v13 & 0xfe;
        v25 = (*(uint32_u *)&g_14a9b1200 & v12) != 0;
    }
    v26 = v24 | v25;
    a1->f0x611d_8 = v26;
    v13 = v26;
L_b9:
    if (__builtin_expect(!!(v7 == NULL || v7->f0x898_64 == 0), 0)) {
        v27 = v12 & 0x7fefff;
        a1->f0x6118_32 = v27;
        v28 = (*(uint32_u *)&g_14a9b1200 & v27) != 0;
        v29 = (v13 & 0xfe) | v28;
        a1->f0x611d_8 = v29;
        v12 = v27;
        v13 = v29;
        v7 = (struct s_14100fc60_34 *)(((uint64_t)v7 & 0xffffffffffffff00) | v28);
    }
    if (v4 == 0) {
        v30 = v12 & 0x5ffdff;
        v31 = *(uint32_u *)&g_14a9b1200 & v30;
        a1->f0x6118_32 = v30;
        v32 = (v31 != 0) | (v13 & 0xfe);
        a1->f0x611d_8 = v32;
        v7 = (struct s_14100fc60_34 *)(((uint64_t)v7 & 0xffffffffffffff00) | v32);
    }
    return (uint64_t)v7;
}

int8_t sub_14100fe70(uint32_t a1)
{
    uint32_t local_c;

    sub_140019da0(a1, &local_c);
    return local_c != 0x1d632ba1;
}

int8_t sub_14100fea0(uint32_t a1)
{
    uint32_t local_c;

    sub_1403acf50(&local_c, a1);
    return local_c != 0x1d632ba1;
}

int8_t sub_14100fed0(struct s_14100fed0_0 *a1)
{
    uint32_t v1, v3;
    uint8_t v2;

    sub_14100fc60(a1);
    v1 = a1->f0x6118_32 & 0xff802002;
    v2 = a1->f0x611d_8 & 0xfe;
    v3 = *(uint32_u *)&g_14a9b1200 & v1;
    a1->f0x6118_32 = v1;
    a1->f0x611d_8 = (v3 != 0) | v2;
    return v2;
}

void sub_14100ff10(struct s_14100ff10_0 *a1)
{
    void *v1, *v2, *v4, *v7;
    struct s_14100ff10_32 *v3;
    struct s_14100ff10_33 *v5;
    uint64_t v6, v8;

    sub_14100ffe0(a1->f0x8_64, a1->f0x14_32);
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    if (__builtin_expect(!!(sub_14501d0a0(*(uint32_u *)v2) != 0), 0)) {
        return;
    }
    v3 = (struct s_14100ff10_32 *)sub_144fce000(a1->f0x14_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)sub_144fcdfb0(v3->f0x88_32);
    if (v4 != NULL) {
        v5 = (struct s_14100ff10_33 *)sub_144da10f0(*(uint32_u *)v2);
        if (v5 != NULL) {
            v6 = VCALL(v4, 55)(v4);
            v7 = (void *)v5->f0x650_64;
            v8 = sub_144f3ea60(v7, (uint32_t)v6, 3);
            if ((sub_144f3ea60(v7, 1, 3) | v8) != 0) {
                return;
            }
        }
        sub_145728fe0(v4, v1); return;
    }
    return;
}

int32_t sub_14100ffd0(void)
{
    return 76;
}

void sub_14100ffe0(uint64_t a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2, v6;
    struct s_140dfcf70_0 *v3;
    struct s_14100ffe0_32 *v4;
    struct s_14100ffe0_33 *v5;
    void *v7;

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 == 0 || *(uint8_t *)(v1 + 48) != 3) {
        return;
    }
    v2 = *(uint32_u *)(v1 + 156);
    v3 = (struct s_140dfcf70_0 *)sub_144fdf400(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_14100ffe0_32 *)sub_144fce000(a2);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_14100ffe0_33 *)sub_144fcdfb0(v4->f0x88_32);
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x2b58_32;
    if (__builtin_expect(!!(v6 != 1), 0)) {
        if (v6 != 2) {
            if (v6 != 3) {
                return;
            }
            v7 = (void *)&g_146671f50;
        } else {
            v7 = (void *)&g_14666e720;
        }
    } else {
        v7 = (uint8_t)sub_144e72530(v2) != 0 ? (void *)&g_14650fea8 : (void *)&g_14650feac;
    }
    sub_140dfcf70(v3, *(uint32_u *)v7); return;
}

void sub_141010090(struct s_141010090_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    struct s_141010090_32 *v3;

    if (__builtin_expect(!!((a1->f0x611a_8 & 1) == 0), 1)) {
        return;
    }
    v1 = a1->f0x8_64;
    if ((uint8_t)sub_14100f9f0() == 0) {
        return;
    }
    v2 = a1->f0x1a8_32;
    sub_140a703f0((void *)a1 + 0x6838, a1, 1);
    if (a1->f0x1a8_32 > v2) {
        a1->f0x1ac_8 = 1;
        v3 = (struct s_141010090_32 *)sub_14501d140(*(uint32_u *)((v1 & 0xfffffffffffffff0) + 156));
        if (v3 != NULL && v3->f0x10_8 != 0) {
            sub_141010120(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 912), v3); return;
        }
    }
    return;
}

void sub_141010120(struct s_140054d50_0 *a1, void *a2)
{
    struct s_141010120_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499ab0f0;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    sub_145308500(a1, v3, v2); return;
}
