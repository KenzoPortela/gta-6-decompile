#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14082c960.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005970.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140007980.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400548c0.h"
#include "unsorted/140086d80.h"
#include "unsorted/1400bc5a0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401db5c0.h"
#include "unsorted/140275bc0.h"
#include "unsorted/140330020.h"
#include "unsorted/1403a85f0.h"
#include "unsorted/140758390.h"
#include "unsorted/1408ffe40.h"
#include "unsorted/1409ae6f0.h"
#include "unsorted/140bc0380.h"
#include "unsorted/140cfe960.h"
#include "unsorted/140d1d020.h"
#include "unsorted/141095c70.h"
#include "unsorted/142056ae0.h"
#include "unsorted/142626ae0.h"
#include "unsorted/142626b10.h"
#include "unsorted/142626ba0.h"
#include "unsorted/142626e30.h"
#include "unsorted/143775ac0.h"
#include "unsorted/143775b60.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e34670.h"
#include "unsorted/144f56f90.h"
#include "unsorted/145002ca0.h"
#include "unsorted/1450385b0.h"
#include "unsorted/1454b8d30.h"
#include "unsorted/145516c80.h"
#include "unsorted/145560970.h"
#include "unsorted/145647140.h"

int32_t sub_14082c960(struct s_14082c970_0 *a1, struct s_14082c970_1 *a2, uint32_t a3)
{
    return sub_14082c970(a1, a2, a3, ((struct s_14082c970_3 *)(((char *)((void *)a1)) + 80)));
}

int32_t sub_14082c970(struct s_14082c970_0 *a1, struct s_14082c970_1 *a2, uint32_t a3, struct s_14082c970_3 *a4)
{
    struct s_14082c970_32 *v1;
    uint32_t v2, v4, v17, v23, v26, v27, v28, v39;
    void *v3, *v13, *v18, *v48;
    uint64_t v5, v6, v8, v9, v10, v12, v29, v30, v31, v33, v36, v37, v47;
    struct s_14082c970_33 *v7;
    bool v11, v14, v32;
    struct s_14082c970_34 *v15;
    struct s_141095c70_1 *v16;
    uint8_t v19, v20, v24;
    struct s_14082c970_35 *v21;
    struct s_14082c970_36 *v22;
    struct s_14082c970_42 *v25;
    struct s_145560970_0 *v34;
    uint16_t v35;
    struct s_14082c970_37 *v38;
    struct s_14082c970_38 *v40;
    struct s_14082c970_40 *v41;
    float v42, v43, v44, v45, v46;
    struct s_14082c970_41 *v49;
    uint128_t v50;
    uint8_t local_6878[12288];
    uint8_t local_3878[10252];
    uint8_t local_106c[1024];
    uint8_t local_c6c[2884];
    uint8_t local_128[26];
    uint8_t local_108[32];
    uint8_t local_d0[40];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_64[36];

    __chkstk();
    if (a1->f0x10_64 == 0) {
        return 0;
    }
    if (a2 != NULL && !(((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    v1 = (struct s_14082c970_32 *)sub_144e34680(a2->f0x9c_32);
    if (((uint8_t)a3 & 8) != 0) {
        if (v1 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_1450385b0(((struct s_140275110_33 *)(v1->f0x10_64))) == 0) {
            return 0;
        }
    } else if (v1 == NULL) goto L_b9;
    if ((uint8_t)sub_145002ca0(((struct s_140275110_33 *)(v1->f0x10_64))) == 0) {
        return 0;
    }
L_b9:
    if (a4->f0x4_32 == -1) {
        v2 = (uint32_t)sub_140d1d020(a2);
        a4->f0x4_32 = v2;
        if (v2 == -1) {
            return 0;
        }
    }
    v3 = ((char *)((void *)a1)) + 80;
    sub_143775ac0(((struct s_140219020_34 *)(v3)));
    v4 = a1->f0x44_32;
    if (v4 != -1) {
        if ((uint8_t)sub_142626e30(v4, a1->f0x15b_8, a1->f0x15c_8, a1->f0x15d_8) == 0) {
            return 0;
        }
    }
    memset(local_106c, 0, 3908);
    v5 = (__clobbered_rdx & 0xffffffffffffff00) | 255;
    memset(local_c6c, v5, 512);
    if (((uint8_t)a3 & 2) == 0) {
        v6 = (uint64_t)local_106c;
    } else {
        v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0ce8));
        v8 = v7->f0x20_64;
        for (;;) {
            if ((uint32_t)v8 == 0x1fffe) {
                return 0;
            }
            v9 = (uint64_t)(uint32_t)v8 << 2;
            v10 = v7->f0x20_64;
            v11 = v8 == v10;
            v7->f0x20_64 = v11 ? (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000) : v10;
            if (v8 != v10) {
                v8 = v11 ? v8 : v10;
            } else {
                break;
            }
        }
        v7->f0x10_32 = v7->f0x10_32 + 1;
        v12 = v7->f0x28_64 + v9;
        *(uint32_u *)v12 = *(uint32_u *)v12 | v7->f0x30_32;
        v13 = (void *)v7->f0x0_64;
        v6 = v7->f0x8_32 * (uint32_t)v8 + (uint64_t)v13;
        v14 = v13 == NULL;
        if (v14 || v7->f0x18_64 == 0) {
            if (v14) {
                return 0;
            }
        } else {
            sub_14004c030(v7, ((void *)(v6)));
        }
        memset(((void *)(v6)), 0, 3908);
        memset(((void *)(v6 + 1024)), v5, 512);
    }
    if (((uint8_t)a3 & 1) != 0) {
        sub_1409ae6f0(a1, a2);
    }
    v15 = ((struct s_14003eee0_32 *)(*(ptr_u *)&g_14908f860));
    *(ptr_u *)&local_64[12] = v3;
    if (v15 == NULL) {
        v16 = NULL;
    } else if (v15->f0x14_32 == 0) {
        v16 = NULL;
    } else {
        v17 = *(uint32_u *)v15->f0x18_64;
        v16 = (struct s_141095c70_1 *)(v17 == 0 ? (uint64_t)v17 : *(uint64_u *)&g_14ab83ec0 + v17);
    }
    *(ptr_u *)&local_64[4] = v16;
    sub_141095c70(a1, v16);
    sub_142056ae0(a1);
    *(uint64_u *)&local_64[20] = v6;
    sub_145516c80(a1, a2, ((struct s_14082c970_35 *)(v6)));
    v18 = ((char *)((void *)a1)) + 352;
    sub_140004b40(((struct s_140004b40_0 *)(v18)));
    ((struct class_146505540 *)((struct class_146505540 *)local_108))->ctor_2();
    v19 = (uint8_t)sub_140758f90(a2->f0x9c_32, ((struct s_1400fcfb0_32 *)(local_108)));
    if (v19 == 0) {
        a1->f0x15b_8 = 0;
    }
    ((struct class_146505740 *)((struct class_146505740 *)local_d0))->ctor();
    v20 = (uint8_t)sub_140758f90(a2->f0x9c_32, ((struct s_1400fcfb0_32 *)(local_d0)));
    if (v20 == 0) {
        a1->f0x15c_16 = 0;
    }
    *(uint32_u *)&local_64[32] = a3;
    sub_144d9dab0(((struct s_140004b40_0 *)(v18)));
    __chkstk();
    *(ptr_u *)&local_88[8] = local_3878;
    *(uint64_u *)local_88 = 128;
    __chkstk();
    *(ptr_u *)&local_78[8] = local_6878;
    *(uint64_u *)local_78 = 128;
    if ((v19 | v20) == 1) {
        sub_1408ffe40(a1, a2, ((struct s_140088f00_0 *)(local_88)), ((uint64_t)(local_78)), v19, v20);
    }
    v21 = ((struct s_14082c970_35 *)(*(ptr_u *)&local_64[20]));
    v22 = (struct s_14082c970_36 *)sub_140bc0380(a1, v21->f0xf00_32, a4);
    v23 = ((uint64_t)v18 & 0xffffffffffffff00) | (uint8_t)(v22 != NULL);
    if (v22 == NULL) {
        v24 = *(uint8_t *)&local_64[32] & 2;
        a1->f0x44_32 = v21->f0xf00_32;
        if (v24 == 0) {
            return v23;
        }
        v25 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0ce8));
        v26 = ((uint64_t)v21 - v25->f0x0_64) / v25->f0x8_32;
        v27 = (*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) & 0xfffe0000) | v26;
        v28 = v27 < 0xfffe0000 ? v27 + 0x20000 : (v26 & 0x1ffff) | 0x20000;
        v29 = v25->f0x20_64;
        v25->f0x10_32 = v25->f0x10_32 - 1;
        v30 = v28 & 0x1ffff;
        for (;;) {
            *(uint32_u *)(v25->f0x28_64 + (v30 << 2)) = ((uint32_t)v29 & 0x1ffff) | (v28 & 0xfffe0000);
            v31 = v25->f0x20_64;
            v32 = v29 == v31;
            v25->f0x20_64 = v32 ? (v29 & 0xffffffff00000000) + v30 + 0x100000000 : v31;
            if (v29 != v31) {
                v29 = v32 ? v29 : v31;
            } else {
                break;
            }
        }
        v33 = *(uint64_u *)&local_64[20];
        if (v25->f0x18_64 == 0) {
            return v23;
        }
        sub_140189080(v25, ((void *)(v33)));
        return v23;
    }
    if ((int8_t)a1->f0x15d_8 + (int32_t)(int8_t)a1->f0x15b_8 != 0) {
        *(ptr_u *)local_128 = a1;
        *(ptr_u *)&local_128[8] = a2;
        *(ptr_u *)&local_128[16] = v22;
        *(uint8_t *)&local_128[24] = v19;
        *(uint64_u *)local_d0 = 0;
        *(uint32_u *)&local_d0[24] = 4;
        *(uint64_u *)&local_d0[32] = 0;
        v34 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
        *(uint8_t *)&local_128[25] = v20;
        *(ptr_u *)local_108 = local_128;
        *(ptr_u *)&local_108[8] = (void *)sub_143775b60;
        *(ptr_u *)&local_108[16] = (void *)sub_1403a85f0;
        *(ptr_u *)&local_108[24] = (void *)sub_140004380;
        *(uint64_u *)&local_d0[8] = 8;
        *(uint64_u *)&local_d0[16] = 0x400000005;
        sub_1400548c0(v34, local_64, ((struct s_1400548c0_2 *)(local_108)), ((struct s_1400548c0_3 *)(local_d0)));
    }
    a1->f0x44_32 = 0xffffffff;
    v35 = v22->f0x1428_16;
    v36 = sub_142626ae0(v35);
    v37 = sub_142626b10(v35);
    memset(v22, 0, 1024);
    memset(sub_142626ba0(v22), 0, 4096);
    v38 = ((struct s_14082c970_37 *)(*(ptr_u *)&local_64[4]));
    v39 = *(uint32_u *)&local_64[32];
    v40 = (struct s_14082c970_38 *)v38->f0x10_64;
    a4->f0x14c_32 = v40->f0x30_32;
    a4->f0x154_32 = v40->f0x28_32;
    a4->f0x158_32 = v40->f0x2c_32;
    a4->f0x150_32 = v40->f0x34_32;
    a4->f0x15c_32 = v40->f0x38_32;
    a4->f0x160_32 = v40->f0x3c_32;
    a4->f0x164_32 = v40->f0x40_32;
    a4->f0x168_32 = v40->f0x44_32;
    a4->f0x16c_32 = v40->f0x48_32;
    a4->f0x170_32 = v40->f0x4c_32;
    a4->f0x174_32 = v40->f0x50_32;
    v41 = ((struct s_140330020_37 *)(*(ptr_u *)(a1->f0x10_64 + 16)));
    v42 = v41->f0xa4_f32;
    if (v42 > 0.0f) {
        a4->f0x14c_f32 = v42;
    }
    v43 = v41->f0xa8_f32;
    if (v43 > 0.0f) {
        a4->f0x154_f32 = v43;
    }
    v44 = v41->f0xac_f32;
    if (v44 > 0.0f) {
        a4->f0x158_f32 = v44;
    }
    v45 = v41->f0xb0_f32;
    if (v45 > 0.0f) {
        a4->f0x168_f32 = v45;
    }
    v46 = v41->f0xb4_f32;
    if (v46 > 0.0f) {
        a4->f0x16c_f32 = v46;
    }
    sub_143775b90(a1, v36, v37, v22, *(uint64_u *)&local_64[20], v39, ((uint64_t)(v38)));
    v47 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)(a1->f0x10_64 + 16) + 16));
    a4->f0x108_8 = (a4->f0x108_8 & 0xfe) | (uint8_t)v47;
    v48 = (void *)a2->f0x28_64;
    if (v48 != NULL) {
        v49 = (struct s_14082c970_41 *)sub_144f56f90(v48);
        if (v49 != NULL) {
            v50 = v_shuffle64x2(*(uint128_u *)&a4->f0x154_32, *(uint128_u *)(((char *)((void *)a4)) + 320), 0, 2);
            *(uint128_u *)(((char *)((void *)v49)) + 52) = *(uint128_u *)&a4->f0x168_32;
            *(uint128_u *)(((char *)((void *)v49)) + 36) = v50;
            *(uint32_u *)local_d0 = 0;
            v49->f0x684_32 = (uint32_t)sub_1401db5c0(((struct s_1401db5c0_0 *)(*(uint64_u *)&local_64[12])), -1.0f, local_d0, (v49->f0x8b0_8 & 0x40) >> 6, 0);
            v49->f0x8ac_32 = (*(uint32_u *)local_d0 & 0xffffff) | ((uint32_t)v49->f0x8af_8 << 24);
        }
    }
    a4->f0x109_8 = 1;
    return v23;
}
