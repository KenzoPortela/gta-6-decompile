#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141081290.h"
#include "unsorted/140004380.h"
#include "unsorted/1400095a0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140073030.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140431c20.h"
#include "unsorted/1427a6fc0.h"
#include "unsorted/1439df830.h"
#include "unsorted/1439df950.h"
#include "unsorted/143ccc130.h"
#include "unsorted/143ccc260.h"
#include "unsorted/1443c7050.h"
#include "unsorted/144e23700.h"
#include "unsorted/144ead3c0.h"

int32_t sub_141081290(void *a1, void *a2, int32_t a3, void *a4, uint64_t a5, uint8_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint8_t a10)
{
    uint8_t v1, v4, v5;
    uint64_t v2, v11, v12;
    uint32_t v3, v9;
    struct s_141081290_34 *v6;
    struct s_141081290_32 *v7;
    uint16_t v8;
    void *v10;

    v1 = a6;
    v2 = a7;
    v3 = a8;
    v4 = a9;
    v5 = a10;
    v6 = (struct s_141081290_34 *)a5;
    v7 = (struct s_141081290_32 *)v6->f0x10_64;
    v8 = v7->f0x18_16;
    if (v8 == 0) {
        v9 = 0;
    } else {
        v10 = (void *)v7->f0x10_64;
        v11 = 0;
        v9 = 0;
        do {
            v12 = v11 + 1;
            v9 = v9 | *(uint32_u *)(*(uint64_u *)(v10 + (v11 << 3)) + 60);
            v11 = v12;
        } while (v8 != v11);
    }
    return sub_141081350(a2 + (int64_t)a3 * 40, a1, v6, v1, v2, v3, v4, v9, a4, v5);
}

int32_t sub_141081350(struct s_141081350_0 *a1, uint64_t a2, struct s_141081350_2 *a3, uint8_t a4, uint64_t a5, uint32_t a6, uint8_t a7, uint32_t a8, uint64_t a9, uint8_t a10)
{
    void *v1, *v4, *v8, *v12, *v32;
    struct s_141081350_32 *v2;
    uint8_t v3, v22, v27, v41, v43, v44, v45;
    uint32_t v5, v6, v7, v10, v11, v14, v15, v16, v17, v18, v26, v28, v29, v35, v37, v47;
    uint128_t v9, v13;
    uint64_t v19, v23, v25, v33, v34, v40, v42;
    struct s_141081350_33 *v20;
    uint16_t v21, v31;
    bool v24;
    struct s_141081350_36 *v30;
    struct s_141081350_37 *v36;
    struct s_141081350_38 *v38;
    struct s_141081350_39 *v39;
    struct s_141081350_40 *v46;
    uint8_t local_8a;
    uint8_t local_89[17];
    uint32_t local_78;
    uint8_t local_74[12];
    uint64_t local_68;
    uint8_t local_60[32];

    *(uint64_u *)&local_74[4] = a2;
    v1 = (void *)a5;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0x3fffff;
    v2 = (struct s_141081350_32 *)a9;
    v3 = a7;
    *(uint128_u *)&a1->f0xc_32 = 0;
    v4 = (void *)a1 + 22;
    *(uint128_u *)v4 = 0;
    a1->f0x26_8 = a1->f0x26_8 & 0xfe;
    v5 = *(uint32_u *)v1;
    *(uint32_u *)local_74 = 0;
    *(uint8_t *)local_89 = 0;
    local_8a = 0;
    a1->f0xc_32 = 0;
    *(ptr_u *)local_60 = &local_68;
    local_68 = (uint64_t)a1;
    *(ptr_u *)&local_60[8] = (void *)sub_143ccc260;
    *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_143ccc130(a4, v5, local_89, &local_8a, local_74, local_60);
    v6 = *(uint32_u *)&g_1492dd8c0;
    if (v6 != 0) {
        v7 = *(uint32_u *)local_74;
        v8 = *(ptr_u *)&g_1492dd8c8;
        v9 = (uint8_t)v7 & 0x7f;
        v10 = v7 >> 7;
        for (;;) {
            v11 = v10 & (v6 - 1);
            v12 = v8 + (uint64_t)v11 * 144;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v7) goto continue_141081473;
                    v17 = (v11 << 4) | v16;
                    if (v17 == -1) goto break_b10;
                    a1->f0x20_32 = a1->f0x20_32 | *(uint32_u *)(v8 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20);
                    goto break_b10;
                continue_141081473:
                    v18 = (v15 - 1) & v15;
                    v15 = v18;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    }
break_b10:
    v19 = sub_144e23920(v2->f0x9c_32);
    v20 = (struct s_141081350_33 *)a3->f0x10_64;
    v21 = v20->f0x18_16;
    v22 = local_8a;
    *(ptr_u *)&local_89[1] = a3;
    v23 = sub_140431c80(v20->f0x10_64, v21, 0xba56632);
    v24 = (((uint32_t)1 << (v3 & 0x1f)) & *(uint32_u *)(*(uint64_u *)&local_74[4] + ((uint64_t)((uint32_t)v3 >> 5) << 2) + 900)) == 0;
    if ((~(uint8_t)v23 & v24) != 0 || *(uint8_t *)local_89 != 0) {
        return 0;
    }
    if ((((uint8_t)v19 ^ 1) & v22) != 0) {
        return 0;
    }
    v25 = *(uint64_u *)&local_89[1];
    v26 = a8;
    *(uint32_u *)&local_89[13] = v3;
    a1->f0x0_64 = v25;
    a1->f0x24_8 = v3;
    v27 = a1->f0x26_8 & 0xfe;
    a1->f0x26_8 = ((uint8_t)((v26 & 2) >> 1) & ((v26 & 0xff00) != 0)) | v27;
    a1->f0x18_32 = v5;
    v28 = a1->f0xc_32;
    if (v28 != 0) {
        v29 = v28;
    } else if ((uint8_t)sub_144ead9f0(*(uint32_u *)(v2->f0x20_64 + 612)) == 0) {
        v29 = 0;
    } else {
        a1->f0xc_32 = 1;
        v29 = 1;
    }
    v30 = *(ptr_u *)(*(uint64_u *)&local_89[1] + 16);
    v31 = v30->f0x18_16;
    v32 = (void *)v30->f0x10_64;
    v33 = (uint8_t)sub_1443c7050(v32, v31, 0);
    v34 = v33 + ((uint64_t)(uint8_t)sub_1443c7050(v32, v31, 1) << 1);
    v35 = ctz32((uint32_t)(v34 + ((uint64_t)(uint8_t)sub_1443c7050(v32, v31, 2) << 2)));
    if (v35 <= 31) {
        a1->f0xc_32 = v35;
        v29 = v35;
    }
    v36 = *(ptr_u *)&local_74[4];
    v37 = *(uint32_u *)&local_89[13];
    if (v24) {
        v38 = (struct s_141081350_38 *)a9;
        v39 = *(ptr_u *)&local_89[1];
        if (v29 != 2) goto L_b24;
    } else {
        a1->f0xc_32 = 2;
        a1->f0x23_8 = a1->f0x23_8 | 4;
        v39 = *(ptr_u *)&local_89[1];
        v38 = (struct s_141081350_38 *)a9;
    }
    if (a10 != 0) {
        a1->f0x0_64 = 0;
        a1->f0x8_32 = 0x3fffff;
        *(uint128_u *)v4 = 0;
        *(uint128_u *)&a1->f0xc_32 = 0;
        a1->f0x26_8 = v27;
        return 0;
    }
    a1->f0x20_8 = a1->f0x20_8 | 1;
L_b24:
    a1->f0x8_32 = a6;
    v40 = v36->f0x10_64;
    if ((*(uint8_t *)(v40 + (v37 << 4) + 10) & 0x10) != 0) {
        v40 = (v40 & 0xffffffffffffff00) | 1;
        if ((v36->f0x3d_8 & 4) != 0) goto L_b34;
    }
    v41 = a1->f0x25_8;
    if (v39->f0x50_64 == 0) {
        v42 = (v40 & 0xffffffffffffff00) | v41;
    } else {
        v43 = v41 | 2;
        a1->f0x25_8 = v43;
        v42 = (v40 & 0xffffffffffffff00) | v43;
    }
    if (v39->f0x58_64 != 0) {
        v44 = (uint8_t)v42 | 4;
        a1->f0x25_8 = v44;
        v42 = (v42 & 0xffffffffffffff00) | v44;
    }
    if (v39->f0x60_64 != 0) {
        v45 = (uint8_t)v42 | 8;
        a1->f0x25_8 = v45;
        v42 = (v42 & 0xffffffffffffff00) | v45;
    }
    if (v39->f0x68_64 != 0) {
        v40 = (v42 & 0xffffffffffffff00) | ((uint8_t)v42 | 0x10);
    L_b34:
        a1->f0x25_8 = v40;
    }
    v46 = (struct s_141081350_40 *)sub_1427aa930(v38->f0x28_64, v37);
    if (v46 == NULL) {
        v47 = 1;
    } else {
        sub_1439df830(&local_78, v46->f0x4_32, v46->f0x8_64);
        a1->f0x10_32 = local_78;
        sub_1439e1670(&local_78, v46->f0x4_32, v46->f0x8_64);
        a1->f0x14_32 = local_78;
        v47 = 1;
    }
    return v47;
}
