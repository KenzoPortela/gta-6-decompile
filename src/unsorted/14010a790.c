#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14010a790.h"
#include "unsorted/140007d30.h"
#include "unsorted/140019da0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001c8c0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140092e40.h"
#include "unsorted/140117a50.h"
#include "unsorted/1401a1510.h"
#include "unsorted/144954840.h"
#include "unsorted/144da1090.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144db6ef0.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144f8a000.h"
#include "unsorted/144f8bc00.h"
#include "unsorted/1453469c0.h"
#include "unsorted/1455a3370.h"

void sub_14010a790(struct s_14010a790_0 *a1, struct s_14010a790_1 *a2, uint64_t a3)
{
    struct s_14010a790_32 *v1;
    void *v2, *v18, *v21, *v23, *v25, *v28, *v37, *v40, *v43;
    struct s_14010a790_33 *v3;
    struct s_14010a790_34 *v4;
    struct s_14010a790_35 *v5;
    uint32_t v6, v8, v32, v33;
    uint8_t v7;
    bool v9, v12;
    struct s_14010a790_36 *v10;
    uint64_t v11, v13, v15, v20, v22, v27, v30, v35, v39, v41, v42, v44;
    struct s_14010a790_37 *v14;
    struct s_14010a790_39 *v16;
    uint16_t v17;
    struct s_14010a790_40 *v19;
    struct s_14010a790_43 *v24;
    struct s_144e06070_0 *v26;
    struct s_144e06070_0 *v29;
    struct s_14010a790_42 *v31;
    struct class_1463d1380 *v34;
    struct class_1463d19d0 *v36;
    uint128_t v38;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[40];
    uint32_t local_100;
    uint32_t local_fc;
    uint8_t local_f8[28];
    uint8_t local_dc[9];
    uint8_t local_c8[12];
    uint8_t local_58[20];

    if ((uint8_t)VCALL(a1, 11)(a1)   == 0) {
        return;
    }
    v1 = (struct s_14010a790_32 *)a2->f0x0_64;
    v2 = (void *)a1->f0x20_64;
    *(uint64_u *)&local_128[32] = a3;
    v3 = *(ptr_u *)v2;
    sub_144f8bc00(v1->f0x8_64, local_128);
    sub_144f8a590(local_58, a1);
    v4 = (struct s_14010a790_34 *)v3->f0x8_64;
    v5 = *(ptr_u *)local_58;
    v6 = *(uint32_u *)&local_58[16];
    if ((uint32_t)sub_144db6ef0(v4->f0x20_32) == 0) {
        if ((uint32_t)sub_144f8a660(v4->f0x18_64) == 1) {
            v7 = 1;
            v8 = v6;
        } else {
            v9 = (uint32_t)sub_144f8a660(*(uint64_u *)(v3->f0x8_64 + 24)) == 2;
            v7 = v9;
            v8 = v9 ? v6 : 0xffffffff;
        }
    } else {
        v7 = 0;
        v8 = 0xffffffff;
    }
    if (v5 == NULL) {
        return;
    }
    v10 = *(ptr_u *)(v3->f0x8_64 + 24);
    v11 = VCALL(v10, 33)(v10);
    v12 = v6 == -1;
    if ((uint8_t)v11 == 0 || (v7 & v12) != 0) {
        return;
    }
    sub_140019da0(a2->f0x8_32, &local_fc);
    v13 = sub_140117a50(v5->f0x78_64, local_fc);
    if (v13 == 0) {
        return;
    }
    v14 = (struct s_14010a790_37 *)v5->f0x8_64;
    if (v6 == 0) {
        v15 = __clobbered_rcx;
    } else {
        v16 = (struct s_14010a790_39 *)sub_144da1090(*(uint64_u *)(v14->f0x80_64 + 64), v6, local_c8);
        v17 = v16->f0x48_16;
        v18 = (void *)v16 + (((-(uint64_t)v17 << 2) - v17) << 4);
        if (*(uint16_u *)(v18 + 72) >= v17 || *(uint16_u *)(v18 + 78) <= v17) {
            return;
        }
        v15 = v17;
    }
    v19 = *(ptr_u *)local_128;
    v20 = (v15 & 0xffffffffffffff00) | a2->f0xc_8;
    local_130 = (uint64_t)v19;
    v21 = *(ptr_u *)(v19->f0x3b30_64 + 16);
    v22 = sub_144da4370(v20);
    *(ptr_u *)&local_128[16] = v21;
    if (v14 != v21 && (uint8_t)v22 != 0) {
        return;
    }
    if ((uint64_t)v14 == *(uint64_u *)&local_128[16]) {
        v23 = (void *)local_130;
        if (v6 == (uint32_t)VCALL(v23, 30)(v23, *(uint32_u *)&local_128[8])) {
            return;
        }
        v24 = (struct s_14010a790_43 *)local_130;
        v25 = *(ptr_u *)local_128;
        local_138 = v13;
        v26 = (struct s_144e06070_0 *)v24->f0x8_64;
        v27 = VCALL(v25, 30)(v25, *(uint32_u *)&local_128[8]);
        if ((uint8_t)sub_144e06070(v26, v6, (uint32_t)v27) != 0) {
            return;
        }
        v28 = *(ptr_u *)local_128;
        v29 = *(ptr_u *)(local_130 + 8);
        v30 = VCALL(v28, 30)(v28, *(uint32_u *)&local_128[8]);
        v13 = local_138;
        if ((uint8_t)sub_144e06070(v29, (uint32_t)v30, v6) != 0) {
            return;
        }
    }
    local_138 = v13;
    v31 = (struct s_14010a790_42 *)sub_144e3bfa0(v1);
    v32 = v31->f0x14_32;
    if (v32 != 0) {
        v33 = v32;
    } else {
        v34 = *(ptr_u *)&g_14ab7ef10;
        v35 = ((uint64_t)v1 & 0xffffffffffffff00) | v34->f0x244_8;
        *(ptr_u *)&local_128[24] = v34;
        if ((uint8_t)sub_144da4370(v35) != 0) {
            v33 = 0;
        } else {
            v36 = *(ptr_u *)(*(uint64_u *)&local_128[24] + 24);
            v36->vt->vf178(v36, local_c8);
            if ((uint64_t)v14 == *(uint64_u *)&local_128[16]) {
                *(uint64_u *)local_c8 = v12 ? 0 : local_130;
                *(uint32_u *)&local_c8[8] = v6;
                sub_144955090(local_f8, local_c8, local_128);
                v37 = *(ptr_u *)local_f8;
                if (v37 == NULL) {
                    return;
                }
                sub_1401a1510(v37, *(uint32_u *)&local_f8[8], &local_100);
                v33 = local_100;
            } else {
                v33 = *(uint32_u *)local_c8;
            }
        }
    }
    v38 = *(uint128_u *)v31;
    *(uint128_u *)&local_f8[12] = *(uint128_u *)((void *)v31 + 12);
    *(uint128_t *)local_f8 = v38;
    sub_144df8490(local_dc, v31->f0x1c_32);
    *(uint32_u *)&local_dc[4] = v31->f0x20_32;
    *(uint8_t *)&local_dc[8] = v31->f0x24_8;
    *(uint32_u *)&local_f8[12] = v33;
    v39 = v1->f0xc0_64;
    sub_1455a3370(local_c8, v3, local_f8, v39, v1->f0xc8_32, v8);
    v40 = *(ptr_u *)&local_128[32];
    v41 = *(uint64_u *)v40;
    v42 = *(uint64_u *)(v40 + 8);
    if (v41 == 0) {
        ((fn_t)v42)(local_c8, __noarg, local_f8, v39);
    } else {
        ((fn_t)v42)(v41, local_c8, local_f8, v39);
    }
    v43 = (void *)(local_138 + 376);
    v44 = sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a2->f0xc_8);
    sub_1453469c0(v43, local_c8, (uint8_t)v44);
    return;
}
