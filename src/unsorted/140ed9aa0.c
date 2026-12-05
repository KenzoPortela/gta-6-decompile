#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ed9aa0.h"
#include "unsorted/140007b80.h"
#include "unsorted/140009590.h"
#include "unsorted/14000a040.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140500e50.h"
#include "unsorted/140639030.h"
#include "unsorted/1407d21b0.h"
#include "unsorted/1407d2970.h"
#include "unsorted/142e669e0.h"

void sub_140ed9aa0(struct s_140ed9aa0_0 *a1)
{
    uint64_t v1, v3, v5, v6, v7, v9, v10, v11, v13, v14, v15, v16, v17, v18, v20, v21, v22, v24, v25,
        v26, v28, v29, v30, v31, v32, v33, v35, v36, v37, v38, v39, v40, v42, v43, v44;
    void *v2;
    struct s_140ed9aa0_32 *v4;
    struct s_140ed9aa0_33 *v8;
    struct s_140ed9aa0_34 *v12;
    struct s_140ed9aa0_35 *v19;
    uint8_t v23;
    struct s_140ed9aa0_37 *v27;
    struct s_140ed9aa0_39 *v34;
    struct s_140ed9aa0_40 *v41;
    uint8_t local_30[6];

    v1 = 0;
    v2 = (void *)&g_14a91d030;
    do {
        v3 = v1 << 3;
        v4 = *(ptr_u *)(g_1476b4390 + v3);
        v5 = a1->f0x0_64;
        v6 = a1->f0x8_64;
        v7 = v4->f0x8_64;
        if (v5 == 0) {
            *(uint16_u *)&local_30[4] = v4->f0x1c_16;
            *(uint32_u *)local_30 = v4->f0x18_32;
            ((fn_t)v6)(v7, local_30, 1, 1);
        } else {
            *(uint16_u *)&local_30[4] = v4->f0x1c_16;
            ((fn_t)v6)(v5, v7, local_30, 1, 1, v4->f0x18_32);
        }
        v8 = *(ptr_u *)(g_1476b4400 + v3);
        v9 = a1->f0x0_64;
        v10 = a1->f0x8_64;
        v11 = v8->f0x8_64;
        if (v9 == 0) {
            *(uint16_u *)&local_30[4] = v8->f0x1c_16;
            *(uint32_u *)local_30 = v8->f0x18_32;
            ((fn_t)v10)(v11, local_30, 5, 0);
        } else {
            *(uint16_u *)&local_30[4] = v8->f0x1c_16;
            ((fn_t)v10)(v9, v11, local_30, 5, 0, v8->f0x18_32);
        }
        v12 = *(ptr_u *)v2;
        v13 = a1->f0x0_64;
        v14 = a1->f0x8_64;
        v15 = v12->f0x8_64;
        if (v13 == 0) {
            *(uint16_u *)&local_30[4] = v12->f0x1c_16;
            *(uint32_u *)local_30 = v12->f0x18_32;
            ((fn_t)v14)(v15, local_30, 1, 1);
        } else {
            *(uint16_u *)&local_30[4] = v12->f0x1c_16;
            ((fn_t)v14)(v13, v15, local_30, 1, 1, v12->f0x18_32);
        }
        v1 = v1 + 1;
        v2 = v2 + 144;
    } while (v1 != 3);
    v16 = sub_142e79c20();
    v17 = a1->f0x0_64;
    v18 = a1->f0x8_64;
    if (v17 == 0) {
        *(uint32_u *)local_30 = 0xffffffff;
        *(uint16_u *)&local_30[4] = 0xffff;
        ((fn_t)v18)(v16, local_30, 1, 1);
    } else {
        *(uint32_u *)local_30 = 0xffffffff;
        *(uint16_u *)&local_30[4] = 0xffff;
        ((fn_t)v18)(v17, v16, local_30, 1, 1);
    }
    v19 = *(ptr_u *)&g_1476b4448;
    v20 = a1->f0x0_64;
    v21 = a1->f0x8_64;
    v22 = v19->f0x8_64;
    if (v20 == 0) {
        *(uint16_u *)&local_30[4] = v19->f0x1c_16;
        *(uint32_u *)local_30 = v19->f0x18_32;
        ((fn_t)v21)(v22, local_30, 5, 0);
    } else {
        *(uint16_u *)&local_30[4] = v19->f0x1c_16;
        ((fn_t)v21)(v20, v22, local_30, 5, 0, v19->f0x18_32);
    }
    v23 = *(uint32_u *)&g_14a91d728;
    if ((v23 & 1) != 0) {
        v24 = a1->f0x0_64;
        v25 = a1->f0x8_64;
        v26 = *(uint64_u *)(*(uint64_u *)&g_147b99560 + 8);
        if (v24 == 0) {
            *(uint32_u *)local_30 = 0xffffffff;
            *(uint16_u *)&local_30[4] = 0xffff;
            ((fn_t)v25)(v26, local_30, 1, 1);
        } else {
            *(uint32_u *)local_30 = 0xffffffff;
            *(uint16_u *)&local_30[4] = 0xffff;
            ((fn_t)v25)(v24, v26, local_30, 1, 1);
        }
        v27 = *(ptr_u *)&g_1476b4470;
        v28 = a1->f0x0_64;
        v29 = a1->f0x8_64;
        v30 = v27->f0x8_64;
        if (v28 == 0) {
            *(uint16_u *)&local_30[4] = v27->f0x1c_16;
            *(uint32_u *)local_30 = v27->f0x18_32;
            ((fn_t)v29)(v30, local_30, 5, 0);
        } else {
            *(uint16_u *)&local_30[4] = v27->f0x1c_16;
            ((fn_t)v29)(v28, v30, local_30, 5, 0, v27->f0x18_32);
        }
    }
    if ((v23 & 2) != 0) {
        v31 = a1->f0x0_64;
        v32 = a1->f0x8_64;
        v33 = *(uint64_u *)(*(uint64_u *)&g_147b99660 + 8);
        if (v31 == 0) {
            *(uint32_u *)local_30 = 0xffffffff;
            *(uint16_u *)&local_30[4] = 0xffff;
            ((fn_t)v32)(v33, local_30, 1, 1);
        } else {
            *(uint32_u *)local_30 = 0xffffffff;
            *(uint16_u *)&local_30[4] = 0xffff;
            ((fn_t)v32)(v31, v33, local_30, 1, 1);
        }
        v34 = *(ptr_u *)&g_1476b4478;
        v35 = a1->f0x0_64;
        v36 = a1->f0x8_64;
        v37 = v34->f0x8_64;
        if (v35 == 0) {
            *(uint16_u *)&local_30[4] = v34->f0x1c_16;
            *(uint32_u *)local_30 = v34->f0x18_32;
            ((fn_t)v36)(v37, local_30, 5, 0);
        } else {
            *(uint16_u *)&local_30[4] = v34->f0x1c_16;
            ((fn_t)v36)(v35, v37, local_30, 5, 0, v34->f0x18_32);
        }
    }
    if ((v23 & 4) == 0) {
        return;
    }
    v38 = sub_14000a040(&g_14a6fc7e0, 0, 1);
    v39 = a1->f0x0_64;
    v40 = a1->f0x8_64;
    if (v39 == 0) {
        *(uint32_u *)local_30 = 0xffffffff;
        *(uint16_u *)&local_30[4] = 0xffff;
        ((fn_t)v40)(v38, local_30, 1, 1);
    } else {
        *(uint32_u *)local_30 = 0xffffffff;
        *(uint16_u *)&local_30[4] = 0xffff;
        ((fn_t)v40)(v39, v38, local_30, 1, 1);
    }
    v41 = *(ptr_u *)&g_1476b4498;
    v42 = a1->f0x0_64;
    v43 = a1->f0x8_64;
    v44 = v41->f0x8_64;
    if (v42 == 0) {
        *(uint16_u *)&local_30[4] = v41->f0x1c_16;
        *(uint32_u *)local_30 = v41->f0x18_32;
        ((fn_t)v43)(v44, local_30, 5, 0);
    } else {
        *(uint16_u *)&local_30[4] = v41->f0x1c_16;
        ((fn_t)v43)(v42, v44, local_30, 5, 0, v41->f0x18_32);
    }
    return;
}
