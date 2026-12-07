#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431bc060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1404b52b0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7c210.h"
#include "americas/src/sub_story/game/peds/peds_1431bbc40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"

void class_1463d64d0::vf1()
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)(((char *)((void *)this)) + 80);
    sub_1431bc270(this, &local_18, ((struct s_1431bc270_2 *)(((char *)((void *)this)) + 112)), 0x1bcff91d, 0xb559972b, ((uint64_t)(((char *)((void *)this)) + 64)));
    local_28 = *(uint128_t *)(((char *)((void *)this)) + 96);
    sub_1431bc270(this, &local_28, ((struct s_1431bc270_2 *)(((char *)((void *)this)) + 152)), 0xfa39b1c5, 0x8602cf4d, ((uint64_t)(((char *)((void *)this)) + 68)));
    return;
}

uint64_t class_1463d64d0::vf2()
{
    void *v1, *v5;
    uint64_t v2, v3, v4, v6, v7, v8, v9;
    struct s_140d7dd50_0 *v10;

    sub_144e71130(this->f0x88_32);
    this->f0x8e_16 = 0;
    this->f0x90_32 = 0;
    v1 = (void *)this->f0x70_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)this->f0x8c_16 << 6);
        if (this->f0x8c_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = this->f0x70_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < this->f0x8c_16);
        }
    }
    sub_144e71130(this->f0xb0_32);
    this->f0xb6_16 = 0;
    this->f0xb8_32 = 0;
    v5 = (void *)this->f0x98_64;
    if (v5 != NULL) {
        memset(v5, 0, (uint32_t)this->f0xb4_16 << 6);
        if (this->f0xb4_16 != 0) {
            v6 = 0;
            v7 = 42;
            do {
                v6 = v6 + 1;
                v8 = this->f0x98_64 + v7;
                *(uint64_u *)(v8 - 10) = 0xffffffff00000000;
                *(uint8_t *)v8 = 0;
                *(uint16_u *)(v8 - 2) = 0xffff;
                v7 = v7 + 64;
            } while (v6 < this->f0xb4_16);
        }
    }
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 40)));
    v9 = sub_1409c7420(*(uint32_u *)(this->f0x10_64 + 156), 0x2000c);
    if ((uint8_t)v9 == 0) {
        v9 = sub_144e6ea40(*(uint32_u *)(this->f0x10_64 + 156));
        if (v9 != 0) {
            v10 = (struct s_140d7dd50_0 *)sub_144e6e9f0(((void *)(v9)));
            sub_140d7dd50(v10, 0x1bcff91d);
            sub_140d7dd50(v10, 0xb559972b);
            sub_140d7dd50(v10, 0xfa39b1c5);
            return sub_140d7dd50(v10, 0x8602cf4d);
        }
    }
    return v9;
}

void sub_1431bc270(struct class_1463d64d0 *a1, void *a2, struct s_1431bc270_2 *a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    void *v1;
    uint128_t local_38;

    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && a3->f0x20_32 != 3) {
        v1 = (void *)a6;
        sub_1431bc310(((struct s_1400016d0_33 *)(a1->f0x10_64)), a3, a4, a5);
        if ((uint8_t)sub_1431bc7d0(*(uint32_u *)v1) != 0) {
            local_38 = *(uint128_t *)a2;
            sub_1431bc7e0(a1, ((struct s_140026270_2 *)(&local_38)), v1, a3);
        }
    }
    return;
}

void sub_1431bc310(struct s_1431bc310_0 *a1, struct s_1431bc310_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v45, v46, v47;
    struct s_1404b52b0_0 *v2;
    void *v3, *v44;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43;
    uint128_t local_e8;
    uint128_t local_d8;

    if (a2->f0x20_32 != 4) {
        return;
    }
    v1 = sub_144e6ea40(a1->f0x9c_32);
    if (v1 != 0) {
        v2 = (struct s_1404b52b0_0 *)sub_144e6e9f0(((void *)(v1)));
        if (a2->f0x1e_16 == 0) {
            sub_140d7dd50(v2, a3);
            sub_140d7dd50(v2, a4);
        } else {
            v3 = (void *)a2->f0x0_64;
            v4 = *(uint128_t *)(((char *)(v3)) + 16);
            v5 = v_fmul32x4(v4, v4);
            v6 = (uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v8 = rsqrtps(v7);
            v9 = (uint64_t)v4;
            v10 = v_fmul32x4(v_shuffle64x2(v9, v9, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
            v11 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v12 = v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v13 = v_fmul32x4(v11, v11);
            v14 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v12);
            v15 = v_fmuladd32x4(v_fmul32x4(v13, v13), v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v16 = rsqrtps(v14);
            v17 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
            v18 = v_shuffle32x4(v4, 0, 0, 1, 6, 3);
            v19 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v14);
            v20 = v_select32x4(v11, v_fmuladd32x4(v_fneg32x4(v15), v19, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v15, v19));
            v21 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
            v22 = v_fcmp_ole32x4(0, v_fmuladd32x4(v17, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v21, u128(0x3f800000, 0x0))));
            v23 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = rsqrtps(v25);
            v27 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v25), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v18), v4);
            v28 = v_fmul32x4(v27, v27);
            v29 = v_shuffle32x4(v5, v5, 1, 2, 5, 6);
            v30 = v_fmul32x4(v27, v4);
            v31 = v_shuffle32x4(v28, v28, 1, 2, 5, 6);
            v32 = v_shuffle32x4(v30, v30, 1, 2, 5, 6);
            v33 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
            v34 = rsqrtps(v33);
            v35 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v36 = v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v37 = v_fmul32x4(v35, v35);
            v38 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v36);
            v39 = v_fmuladd32x4(v_fmul32x4(v37, v37), v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v40 = rsqrtps(v38);
            v41 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v38);
            v42 = v_select32x4(v35, v_fmuladd32x4(v_fneg32x4(v39), v41, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v41, v39));
            v43 = v_select32x4(v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v17), v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7), v21))), v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000));
            local_d8 = v_shuffle32x4(insert128(v43, (uint64_t)v_select32x4(v_shuffle64x2(v22, v22, 1, 3), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000)) ^ 0x8000000080000000, 64, 64), v43, 0, -1, 2, 4);
            local_e8 = *(uint128_t *)v3;
            sub_1404b52b0(v2, a3, &local_e8, 0x8000);
            sub_1404b52b0(v2, a4, &local_d8, 0x8000);
        }
    }
    sub_144e71130(a2->f0x18_32);
    a2->f0x1e_16 = 0;
    a2->f0x20_32 = 0;
    v44 = (void *)a2->f0x0_64;
    if (v44 != NULL) {
        memset(v44, 0, (uint32_t)a2->f0x1c_16 << 6);
        if (a2->f0x1c_16 != 0) {
            v45 = 0;
            v46 = 42;
            do {
                v45 = v45 + 1;
                v47 = a2->f0x0_64 + v46;
                *(uint64_u *)(v47 - 10) = 0xffffffff00000000;
                *(uint8_t *)v47 = 0;
                *(uint16_u *)(v47 - 2) = 0xffff;
                v46 = v46 + 64;
            } while (v45 < a2->f0x1c_16);
        }
    }
    return;
}

int8_t sub_1431bc7d0(uint32_t a1)
{
    return *(uint32_u *)&g_14abbef40 - a1 > 50;
}

void sub_1431bc7e0(struct class_1463d64d0 *a1, struct s_1431bc7e0_1 *a2, void *a3, struct s_1431bc7e0_3 *a4)
{
    uint32_t v1;
    uint64_t v2, v21, v23, v24, v25, v26, v28, v32;
    v256_t v3, v4, v5, v6, v7, v8;
    struct s_1400d0320_1 *v9;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    void *v20, *v30;
    struct s_1431bc7e0_35 *v22, *v29, *v31;
    uint16_t v27;
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint8_t local_db8[40];
    uint8_t local_d90[1224];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    *(uint32_u *)a3 = *(uint32_u *)&g_14abbef40;
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_db8)));
    if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
        memcpy(local_8c8, local_db8, 1264);
    } else {
        v1 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_db8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8c8[32] = v1;
            }
            memcpy(local_8a0, local_d90, v2);
            *(uint32_u *)&local_8c8[36] = v1;
        }
        v3 = *(v256_u *)&local_d90[1024];
        v4 = *(v256_u *)&local_d90[1101];
        v5 = *(v256_u *)&local_d90[1088];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_d90[1056];
        v6 = *(v256_u *)&local_d90[1144];
        *(v256_u *)&local_8a0[1101] = v4;
        *(v256_u *)&local_8a0[1088] = v5;
        *(v256_u *)&local_8a0[1024] = v3;
        v7 = *(v256_u *)&local_d90[1176];
        *(v256_u *)local_428 = v6;
        v8 = *(v256_u *)&local_d90[1192];
        *(v256_u *)&local_428[32] = v7;
        *(v256_u *)&local_428[48] = v8;
    }
    *(ptr_u *)local_8c8 = local_428;
    v9 = (struct s_1400d0320_1 *)a1->f0x10_64;
    v10 = a2->f0x0_32;
    v11 = *(uint128_t *)(((char *)((void *)v9)) + 80);
    v12 = *(uint128_t *)(((char *)((void *)v9)) + 112);
    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v14 = a2->f0x8_32;
    v15 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v9)) + 96), v_fmuladd32x4(v11, 0, v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v9)) + 64), v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12))));
    v16 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = (void *)sub_144febb80(local_8c8);
    local_dd8 = v_fmuladd32x4(v11, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
    local_dc8 = v15;
    sub_1451ae4b0(v20, &local_dc8, &local_dd8);
    *(uint64_u *)&local_8a0[1104] = 0x800000;
    *(uint64_u *)&local_8a0[1096] = 0x2a46;
    v21 = *(uint64_u *)local_8c8 + 31;
    *(uint8_t *)v21 = *(uint8_t *)v21 & 0xdf;
    sub_1400d0320(((struct s_140095710_0 *)(local_8c8)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), 0);
    *(ptr_u *)&local_428[376] = a4;
    if (a4->f0x20_32 == 3) {
        sub_144e71130(a4->f0x18_32);
        a4->f0x1e_16 = 0;
        a4->f0x20_32 = 0;
        v22 = (struct s_1431bc7e0_35 *)a4->f0x0_64;
        if (v22 == NULL) goto L_b18;
        memset(v22, 0, (uint32_t)a4->f0x1c_16 << 6);
        if (a4->f0x1c_16 != 0) {
            v23 = 0;
            v24 = 42;
            do {
                v23 = v23 + 1;
                v25 = a4->f0x0_64 + v24;
                *(uint64_u *)(v25 - 10) = 0xffffffff00000000;
                *(uint8_t *)v25 = 0;
                *(uint16_u *)(v25 - 2) = 0xffff;
                v24 = v24 + 64;
            } while (v23 < a4->f0x1c_16);
        }
    }
    v26 = a4->f0x0_64;
    if (v26 == 0) {
    L_b18:
        sub_144ec6720();
        v27 = a4->f0x1c_16;
        v28 = (uint32_t)v27 << 6;
        v29 = (struct s_1431bc7e0_35 *)sub_144f97130(v28);
        if (v27 != 0 && v29 != NULL) {
            v30 = ((char *)((void *)v29)) + v28;
            v31 = v29;
            do {
                *(v256_u *)(((char *)((void *)v31)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v31 = v256(0, 0, 0, 0);
                v31->f0x20_64 = 0xffffffff00000000;
                v31->f0x28_16 = 0xffff;
                v31 = ((struct s_1400dd220_37 *)(((char *)((void *)v31)) + 64));
            } while (v31 != v30);
        }
        a4->f0x0_64 = (uint64_t)v29;
        sub_144ec6670();
        a4->f0x24_8 = 1;
        v26 = a4->f0x0_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8c8)), ((void *)(v26)), a4->f0x1c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = a4;
    sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 1);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v32 = *(uint64_u *)&local_428[392];
    if ((uint64_t)local_298 != v32 && v32 != 0) {
        sub_144d9c130(v32);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return;
}
