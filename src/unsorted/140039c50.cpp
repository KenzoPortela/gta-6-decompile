#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140039c50.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140035fd0.h"
#include "unsorted/1405b67e0.h"
#include "unsorted/141736b20.h"
#include "unsorted/144da2350.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144e54970.h"
#include "unsorted/144f56f90.h"
#include "unsorted/145553500.h"
#include "unsorted/1455b0410.h"
#include "unsorted/1455b0420.h"

uint64_t class_14646d8b0::sub_140039c50(struct s_140039c50_1 *a2, struct class_1462e68f0 *a3)
{
    uint128_t v1, v30, v32, v37, v38;
    uint32_t v2, v3, v7, v9, v12, v15, v16, v17, v20, v24, v26, v29, v31, v34, v36;
    uint8_t v4, v5, v8, v10, v11, v21;
    struct s_140039c50_32 *v6;
    struct s_140039c50_41 *v13;
    struct s_140039c50_33 *v14;
    struct s_140039c50_34 *v18;
    uint64_t v19, v22, v23, v40;
    uint16_t v25;
    struct s_140039c50_38 *v27;
    struct s_140039c50_39 *v28;
    struct s_140039c50_42 *v33;
    struct s_140039c50_44 *v35;
    struct s_140039c50_46 *v39;
    uint8_t local_48[24];

    a2->f0x0_f32 = (float)(int32_t)(((uint32_t)this->f0x123_8 >> 2) & 1);
    a2->f0x4_32 = 0;
    if ((this->f0x125_8 & 0x10) != 0) {
        v1 = 0;
    } else {
        v2 = this->f0xc4_32;
        v1 = sub_144e552d0((uint8_t)v2);
    }
    a2->f0x8_32 = v1;
    a2->f0x14_32 = this->f0xc0_32;
    if (a3 == NULL) {
        v3 = 0x1ffff;
        v4 = *(uint8_t *)48;
    } else {
        v5 = a3->f0x30_8;
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
        v7 = (uint32_t)(((uint64_t)a3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v3 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
        v4 = v5;
    }
    a2->f0x18_32 = v3;
    if (v4 != 4) {
        v8 = 0;
    } else {
        v9 = ((uint32_t)a3->f0x96_16 & 0xf) - 1;
        v8 = (uint16_t)v9 < 2;
    }
    a2->f0x24_32 = v8;
    a2->f0x34_32 = (uint32_t)this->f0x130_16 & 0x1fff;
    a2->f0x38_64 = 0xffffffffffffffff;
    a2->f0x40_32 = 0xffffffff;
    a2->f0x30_32 = 0;
    a2->f0xc_64 = 0;
    a2->f0x28_32 = ((this->f0x124_32 >> 3) & 1) + ((uint64_t)(((uint32_t)a3->f0x32_16 >> 14) & 1) << 1);
    v10 = this->f0x126_8;
    if ((v10 & 0x40) == 0) {
        v11 = v10;
    } else {
        v12 = this->f0x104_32;
        if (v12 == 0) {
            v11 = v10;
        } else {
            v13 = (struct s_140039c50_41 *)sub_1405b67e0(v12);
            if (v13 != NULL) {
                return (uint64_t)v13;
            }
            v11 = this->f0x126_8;
        }
    }
    if ((v11 & 4) != 0) {
        v14 = (struct s_140039c50_33 *)sub_144f56f90(this);
        v15 = v14->f0x680_32;
        v16 = v15 == -1 ? 0 : v15;
        v17 = v16 >= (uint32_t)sub_145553500() << 1 ? 0 : v16;
        v18 = (struct s_140039c50_34 *)sub_1455b0410(v17);
        v19 = *(uint64_u *)&g_14a943aa0;
        a2->f0x30_32 = (uint32_t)((*(uint64_u *)(v18->f0x28_64 + 24) - v19) >> 5);
        a2->f0xc_32 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(((char *)(sub_1455b0420(v17))) + 40) + 24) - v19) >> 5);
        v20 = v14->f0x8ac_32 & 0xffffff;
        a2->f0x10_32 = v20;
        return v20;
    }
    v21 = this->f0x138_8;
    if (v21 > 8) {
        if (v21 == 9) {
            v22 = this->f0x150_64;
            if (v22 == 0) {
                v13 = (struct s_140039c50_41 *)0xffffffff;
            } else {
                v13 = (struct s_140039c50_41 *)sub_144da2350(sub_144da8e10(((void *)(v22))));
            }
            a2->f0x38_32 = (uint32_t)(uint64_t)v13;
            v23 = this->f0x158_64;
            if (v23 == 0) {
                v24 = 0xffffffff;
            } else {
                v13 = (struct s_140039c50_41 *)sub_144da2350(sub_144da8e10(((void *)(v23))));
                v24 = (uint32_t)(uint64_t)v13;
            }
            a2->f0x3c_32 = v24;
            return (uint64_t)v13;
        }
        if (v21 != 27) goto L_140039dc2;
    } else {
        if (v21 == 0) {
            v13 = (struct s_140039c50_41 *)this->vt->vf38(this);
            if (v13 == NULL) {
                return (uint64_t)v13;
            }
            if (v13->f0x3a7_8 != 1) {
                v25 = v13->f0x370_32;
                v13 = (struct s_140039c50_41 *)(uint64_t)((uint32_t)v13->f0x3a6_8 << 29);
            } else {
                v26 = v13->f0x39c_32;
                v25 = ((uint32_t)f32_to_i64_trunc((float)(int32_t)((v26 >> 16) & 0xff) * 0.121568635f) << 11) | (((uint32_t)f32_to_i64_trunc((float)(int32_t)((v26 >> 8) & 0xff) * 0.121568635f) << 6) | (uint32_t)f32_to_i64_trunc((float)(int32_t)(v26 & 0xff) * 0.24705884f));
                v13 = NULL;
            }
            a2->f0x34_32 = a2->f0x34_32 | (((uint32_t)v25 << 13) | (uint32_t)(uint64_t)v13);
            return (uint64_t)v13;
        }
        if (v21 != 6) goto L_140039dc2;
    }
    if ((this->f0x2d0_8 & 8) != 0 || (this->f0x33c_8 & 0x40) != 0) {
        v27 = (struct s_140039c50_38 *)this->f0x320_64;
        if (v27 != NULL) {
            sub_141736b20(((struct s_140064f50_2 *)(local_48)), v27->f0x8c_32);
            v28 = ((struct s_140039c50_39 *)(*(ptr_u *)local_48));
            if (v28 == NULL) {
                v29 = *(uint32_u *)&g_148770140;
                v30 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            } else {
                v31 = v28->f0x38_32;
                v32 = (uint128_t)as_u32(1.0f / (float)(int32_t)(uint32_t)(uint16_t)((uint16_t)(v31 >> 16) <= (uint16_t)v31 ? v31 : v31 >> 16));
                v29 = (*(uint64_u *)(v28->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5;
                v30 = v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v31)), v_shuffle32x4(v32, v32, 0, 0, 0, 0));
            }
            a2->f0x30_32 = v29;
            v33 = ((struct s_140039c50_42 *)(*(ptr_u *)&local_48[8]));
            if (v33 == NULL) {
                v34 = *(uint32_u *)&g_148770144;
            } else {
                v34 = (*(uint64_u *)(v33->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5;
            }
            a2->f0xc_32 = v34;
            v35 = ((struct s_140039c50_44 *)(*(ptr_u *)&local_48[16]));
            if (v35 == NULL) {
                v36 = *(uint32_u *)&g_14876e0f0;
            } else {
                v36 = (*(uint64_u *)(v35->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5;
            }
            __unknown("unlifted vcvtps2ph",   v30,   &v37);
            a2->f0x10_32 = v36;
            __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v30, v30, 1, 1, 3, 3),   &v38);
            a2->f0x28_32 = a2->f0x28_32 | ((uint32_t)v27->f0xd1_8 << 2);
            a2->f0x3c_32 = (uint32_t)v27->f0x2e_16 | 0xffff0000;
            a2->f0x40_32 = ((uint32_t)v38 << 16) | (uint16_t)v37;
        }
    }
    if ((this->f0x2a8_8 & 2) == 0) {
        v13 = (struct s_140039c50_41 *)0xffffffff;
        a2->f0x38_32 = (uint32_t)(uint64_t)v13;
        return (uint64_t)v13;
    }
    if ((this->f0x33c_8 & 2) == 0 || (a3->f0xb4_32 & 0x3e) != 8) {
        v39 = (struct s_140039c50_46 *)this->f0x288_64;
        if (v39 == NULL) {
            v13 = (struct s_140039c50_41 *)0xffffffff;
        } else {
            v13 = (struct s_140039c50_41 *)(uint64_t)((uint32_t)((*(uint64_u *)(v39->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa0) >> 5) | 0x80000000);
        }
    } else {
        v13 = (struct s_140039c50_41 *)sub_144da2350(sub_144da8e10(((void *)(this->f0x298_64))));
    }
    a2->f0x38_32 = (uint32_t)(uint64_t)v13;
    return (uint64_t)v13;
L_140039dc2:
    if ((this->f0x124_8 & 0x10) == 0) {
        return v21;
    }
    v40 = this->f0xd0_64;
    if (v40 == 0) {
        return v21;
    }
    v13 = (struct s_140039c50_41 *)sub_144da2350(sub_144da8e10(((void *)(v40))));
    a2->f0x38_32 = (uint32_t)(uint64_t)v13;
    return (uint64_t)v13;
}
