#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e9e6b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007c20.h"
#include "unsorted/140013e80.h"
#include "unsorted/14006e940.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14018d860.h"
#include "unsorted/1402529b0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14053f600.h"
#include "unsorted/1406d3250.h"
#include "unsorted/1406edc90.h"
#include "unsorted/1407348f0.h"
#include "unsorted/14178f710.h"
#include "unsorted/141ce94d0.h"
#include "unsorted/14479eb00.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e98ae0.h"
#include "unsorted/144fb42c0.h"
#include "unsorted/14502f880.h"
#include "unsorted/1450467f0.h"
#include "unsorted/145104ea0.h"
#include "unsorted/1452c8410.h"
#include "unsorted/1452c8460.h"
#include "unsorted/1452f6e20.h"
#include "unsorted/145318110.h"

void class_1463367b0__vf6(uint64_t a1, struct s_140e9e6c0_0 *a2, struct s_140e9e6c0_1 *a3)
{
    sub_140e9e6c0(a2, a3); return;
}

void sub_140e9e6c0(struct s_140e9e6c0_0 *a1, struct s_140e9e6c0_1 *a2)
{
    struct s_140e9e6c0_32 *v1;
    uint32_t v2, v23, v30, v32, v51;
    void *v3, *v33;
    struct s_140e9e6c0_33 *v4;
    float v5, v6, v12, v18, v36, v41, v46;
    struct s_140e9e6c0_34 *v7;
    uint64_t v8, v9, v10, v13, v14, v15, v17, v19, v20, v21, v25, v26, v27, v28, v34, v37, v38, v39, v42,
        v43, v44, v47, v48, v49;
    struct s_1450467f0_0 *v11, *v16, *v22, *v40, *v45, *v50;
    struct s_140e9e6c0_35 *v24;
    struct s_140e9e6c0_36 *v29;
    struct s_140e9e6c0_37 *v31;
    struct s_140e9e6c0_38 *v35;
    struct s_144e98ae0_0 *v52;
    uint8_t local_f8[48];
    uint8_t local_c8[24];
    uint8_t local_a8[32];

    v1 = (struct s_140e9e6c0_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    if (a2->f0x0_8 != 1) {
        return;
    }
    if (a2->f0x1_8 == 1) {
        v2 = a2->f0x1c_32;
        if (v2 != 0) {
            v3 = ((char *)((void *)a2)) + (uint64_t)(v2 - 1) * 120;
            v4 = ((struct s_140e9e6c0_33 *)(*(ptr_u *)(((char *)(v3)) + 88)));
            if ((*(uint8_t *)((v4 == NULL ? (uint64_t)&g_14a9b1b90 : ((*(uint8_t *)(((char *)(v3)) + 144) & 1) != 0 ? (uint64_t)v4 : (uint64_t)&g_14a9b1b90)) + 6164) & 0x20) != 0) {
                return;
            }
        }
    }
    v5 = a2->f0x8_f32;
    v6 = a2->f0x4_f32;
    if (v5 == v6) {
        return;
    }
    v7 = (struct s_140e9e6c0_34 *)sub_144db7a10(v1->f0x9c_32);
    if (v7 != NULL && (v7->f0x222_8 & 0x10) != 0) {
        return;
    }
    v8 = a1->f0x0_64;
    v9 = a1->f0x8_64;
    v10 = a1->f0x28_64;
    v11 = (struct s_1450467f0_0 *)a1->f0x20_64;
    *(uint32_u *)&local_f8[16] = 0;
    *(uint128_t *)local_f8 = 0;
    *(uint128_u *)&local_f8[24] = 0;
    *(uint64_u *)&local_f8[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_f8)), v8, v11, ((void *)(v10)), v9);
    v12 = *(float_u *)sub_144fb42c0(&g_149e48be8, ((struct s_140252dd0_1 *)(local_f8)));
    v13 = a1->f0x0_64;
    v14 = a1->f0x8_64;
    v15 = a1->f0x28_64;
    v16 = (struct s_1450467f0_0 *)a1->f0x20_64;
    *(uint32_u *)&local_f8[16] = 0;
    *(uint128_t *)local_f8 = 0;
    *(uint128_u *)&local_f8[24] = 0;
    *(uint64_u *)&local_f8[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_f8)), v13, v16, ((void *)(v15)), v14);
    v17 = ((uint64_t)(sub_144fb42c0(&g_149e48be0, ((struct s_140252dd0_1 *)(local_f8)))));
    if (0.0f > v12) {
        return;
    }
    v18 = *(float_u *)v17;
    if (0.0f > v18) {
        return;
    }
    v19 = a1->f0x0_64;
    v20 = a1->f0x8_64;
    v21 = a1->f0x28_64;
    v22 = (struct s_1450467f0_0 *)a1->f0x20_64;
    *(uint128_t *)local_f8 = 0;
    *(uint32_u *)&local_f8[16] = 0;
    *(uint128_u *)&local_f8[24] = 0;
    *(uint64_u *)&local_f8[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_f8)), v19, v22, ((void *)(v21)), v20);
    v23 = *(uint32_u *)sub_140252dd0(&g_149e48c00, ((struct s_140252dd0_1 *)(local_f8)));
    v24 = (struct s_140e9e6c0_35 *)sub_144e258f0(v1);
    sub_14053f600(((struct s_140013e80_0 *)(a1->f0x20_64)), ((struct class_146334668 *)(local_f8)));
    sub_14018fb70(((struct s_14018fb70_0 *)(local_f8)), ((struct class_146334660 *)(local_c8)), ((struct s_141896810_32 *)(*(uint64_u *)sub_145105480(a1))), v23);
    if (*(uint64_u *)&local_c8[8] == 0 || *(uint64_u *)&local_c8[16] == 0) {
        sub_14053f600(((struct s_140013e80_0 *)(a1->f0x20_64)), ((struct class_146334668 *)(local_a8)));
        v25 = ((uint64_t)(sub_145105480(a1)));
        sub_14006e940(*(uint64_u *)&local_a8[16], ((struct s_1400262f0_0 *)(*(uint64_u *)&local_a8[24])), ((struct class_146334660 *)(local_f8)), ((struct s_14061c510_32 *)(*(uint64_u *)v25)), 0);
        sub_145105fd0(((struct class_146334660 *)(local_c8)), ((struct s_1404184a0_37 *)(local_f8)));
    }
    v26 = sub_1452c8460(((struct s_1404184a0_37 *)(local_c8)));
    if ((((uint32_t)v26 == 0) | (uint8_t)sub_1452c8410(((struct s_1404184a0_37 *)(local_c8)))) != 0) {
        return;
    }
    v27 = sub_144e25cf0(((struct class_146208640 *)(v24)), (uint32_t)v26);
    if ((uint16_t)v27 == 0xffff) {
        return;
    }
    v28 = (uint32_t)v27;
    if ((uint8_t)VCALL(v24, 187)(v24, v28)   != 0) {
        return;
    }
    if ((uint8_t)VCALL(v24, 145)(v24, v28)   != 0) {
        return;
    }
    v29 = (struct s_140e9e6c0_36 *)v24->f0x1a8_64;
    if (v29 != NULL) {
        if ((*(uint8_t *)(v29->f0x20_64 + (int64_t)(int16_t)v27 * 112 + 2) & 4) != 0) {
            return;
        }
    }
    v30 = a2->f0x1c_32;
    if (v30 != 0) {
        v31 = ((struct s_140245e50_32 *)(((char *)((void *)a2)) + 32));
        do {
            v32 = v31->f0x4c_32;
            if (v32 != 0) {
                v33 = (void *)v31->f0x50_64;
                v34 = 0;
                do {
                    v35 = ((struct s_140e9e6c0_38 *)(*(ptr_u *)(((char *)(v33)) + v34)));
                    if (v35 != NULL && (v35->f0x1815_8 & 4) != 0) {
                        VCALL(v24, 147)(v24, v28, v35);
                        goto L_b30;
                    }
                    v34 = v34 + 8;
                } while ((uint64_t)v32 << 3 != v34);
            }
        L_b30:
            if ((uint8_t)VCALL(v24, 146)(v24, v28)   != 0) break;
            v31 = ((struct s_140245e50_32 *)(((char *)((void *)v31)) + 120));
        } while ((uint64_t)v31 != (uint64_t)a2 + (uint64_t)v30 * 120 + 32);
    }
    v36 = a2->f0x8_f32 / v12;
    sub_141ce94d0(v24, (uint16_t)v27, f32_fma(as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v36 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v36)), 0, 32))), v18 - 1.0f, 1.0f));
    v37 = a1->f0x0_64;
    v38 = a1->f0x8_64;
    v39 = a1->f0x28_64;
    v40 = (struct s_1450467f0_0 *)a1->f0x20_64;
    *(uint32_u *)&local_f8[16] = 0;
    *(uint128_t *)local_f8 = 0;
    *(uint128_u *)&local_f8[24] = 0;
    *(uint64_u *)&local_f8[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_f8)), v37, v40, ((void *)(v39)), v38);
    v41 = *(float_u *)sub_144fb42c0(&g_149e483e0, ((struct s_140252dd0_1 *)(local_f8)));
    v42 = a1->f0x0_64;
    v43 = a1->f0x8_64;
    v44 = a1->f0x28_64;
    v45 = (struct s_1450467f0_0 *)a1->f0x20_64;
    *(uint32_u *)&local_f8[16] = 0;
    *(uint128_t *)local_f8 = 0;
    *(uint128_u *)&local_f8[24] = 0;
    *(uint64_u *)&local_f8[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_f8)), v42, v45, ((void *)(v44)), v43);
    v46 = *(float_u *)sub_144fb42c0(&g_149e48bf0, ((struct s_140252dd0_1 *)(local_f8)));
    v47 = a1->f0x0_64;
    v48 = a1->f0x8_64;
    v49 = a1->f0x28_64;
    v50 = (struct s_1450467f0_0 *)a1->f0x20_64;
    *(uint32_u *)&local_f8[16] = 0;
    *(uint128_t *)local_f8 = 0;
    *(uint128_u *)&local_f8[24] = 0;
    *(uint64_u *)&local_f8[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_f8)), v47, v50, ((void *)(v49)), v48);
    if (*(uint8_t *)sub_14502f880(&g_149e48bd8, ((struct s_140252dd0_1 *)(local_f8))) != 0) {
        v51 = 0x3f800000;
    } else {
        v51 = 0;
    }
    if (a2->f0x2_8 != 0) {
        return;
    }
    if (!(v41 >= 0.0f)) {
        return;
    }
    if (!(a2->f0x8_f32 >= v41)) {
        return;
    }
    if (!(a2->f0xc_f32 > v46)) {
        return;
    }
    v52 = (struct s_144e98ae0_0 *)v24->f0x170_64;
    if (sub_144e98ae0(v52) != 0) {
        if ((uint8_t)sub_145318110(v52, (uint32_t)v26) != 0) {
            return;
        }
        if ((uint8_t)sub_14178f710(v52, (uint32_t)v26) != 0) {
            return;
        }
    }
    ((struct class_146334660 *)((struct class_146334660 *)local_f8))->ctor_3(((struct s_1404184a0_37 *)(local_c8)));
    *(ptr_u *)&local_f8[32] = v1;
    *(uint32_u *)&local_f8[40] = v51;
    *(ptr_u *)local_a8 = local_f8;
    *(ptr_u *)&local_a8[8] = (void *)sub_1447a2a80;
    *(ptr_u *)&local_a8[16] = (void *)sub_1447a2b00;
    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
    sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_a8)));
    return;
}
