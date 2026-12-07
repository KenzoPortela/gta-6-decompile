#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1442255e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c91f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c737e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/peds/peds_1414bbe20.h"
#include "americas/src/sub_story/game/weapons/weapons_141cd8d00.h"
#include "americas/src/sub_story/game/weapons/weapons_1442263b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b61d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct class_1465b8340 *class_1465b8340::deleting_dtor(uint32_t a2)
{
    sub_144225630(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

int8_t sub_144225610(struct s_144225610_0 *a1)
{
    return a1->f0x35_8;
}

void sub_144225620(struct s_144225620_0 *a1)
{
    a1->f0x37_8 = 1;
    return;
}

void sub_144225630(struct class_1465b8340 *a1)
{
    uint32_t v1, v3, v10;
    uint64_t v2, v6, v7, v8, v11, v12, v16;
    struct s_144225630_32 *v4;
    void *v5, *v9, *v13, *v14;
    struct s_1452e2b10_0 *v15;

    sub_1453b61d0(a1);
    v1 = a1->f0x44_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1414bc200_0 *)(*(ptr_u *)(a1->f0x48_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b8;
            *(uint64_u *)v4 = 0x4880000048800000;
            *(uint64_u *)(((char *)((void *)v4)) + 8) = 0x4880000046a8c000;
            *(uint64_u *)(((char *)((void *)v4)) + 16) = 0x4880000048800000;
            *(uint64_u *)(((char *)((void *)v4)) + 24) = 0x4880000046a8c000;
            sub_144e71130(v4->f0x38_32);
            v4->f0x3e_16 = 0;
            v4->f0x40_32 = 0;
            v5 = (void *)v4->f0x20_64;
            if (v5 != NULL) {
                memset(v5, 0, (uint32_t)v4->f0x3c_16 << 6);
                if (v4->f0x3c_16 != 0) {
                    v6 = 0;
                    v7 = 42;
                    do {
                        v6 = v6 + 1;
                        v8 = v4->f0x20_64 + v7;
                        *(uint64_u *)(v8 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v8 = 0;
                        *(uint16_u *)(v8 - 2) = 0xffff;
                        v7 = v7 + 64;
                    } while (v6 < v4->f0x3c_16);
                }
            }
            sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)v4)) + 32)));
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 80);
            v3 = a1->f0x44_32;
        continue_b8:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    a1->f0x44_32 = 0;
    v9 = (void *)a1->f0x58_64;
    v10 = a1->f0x54_32;
    if (v10 != 0) {
        v11 = (uint64_t)v10 << 4;
        v12 = 0;
        do {
            v13 = ((char *)(v9)) + v12;
            v14 = ((char *)(v13)) + 8;
            v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)v14));
            if (v15 != NULL) {
                sub_1452e2b10(v15, *(uint16_u *)v13);
            }
            *(uint64_u *)v14 = 0;
            v12 = v12 + 16;
        } while (v11 != v12);
        v9 = (void *)a1->f0x58_64;
    }
    a1->f0x54_32 = 0;
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    a1->f0x44_32 = 0;
    v16 = a1->f0x48_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    ((struct class_1465bdbe0 *)((struct class_1465bdbe0 *)a1))->dtor(); return;
}

void class_1465bdbe0::dtor()
{
    this->vt = ((struct class_1465bdbe0_vtbl *)((void *)&g_1465bdbe0));
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 16)), 1); return;
}

struct class_1465bdbe0 *class_1465bdbe0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_1465b84c0 *class_1465b84c0::deleting_dtor(uint32_t a2)
{
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 64)));
    ((struct class_1465bdba0 *)((struct class_1465bdba0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

void class_1465bdba0::dtor()
{
    this->vt = ((struct class_1465bdba0_vtbl *)((void *)&g_1465bdba0));
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 16)), 1); return;
}

struct class_1465bdba0 *class_1465bdba0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_1465b8500 *class_1465b8500::deleting_dtor(uint32_t a2)
{
    sub_144225920(((struct class_1465bdb60 *)(this)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

uint128_t class_1465bdb60::vf1()
{
    this->f0x30_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    return this->sub_144225910();
}

uint128_t class_1465bdb60::sub_144225910()
{
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_8 = this->f0x60_8 & 0xc0;
    return 0;
}

void sub_144225920(struct class_1465bdb60 *a1)
{
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)a1)) + 64)), 1);
    ((struct class_1465bdb60 *)(a1))->dtor(); return;
}

void class_1465bdb60::dtor()
{
    this->vt = ((struct class_1465bdb60_vtbl *)((void *)&g_1465bdb60));
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 16)), 1); return;
}

struct class_1465bdb60 *class_1465bdb60::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_1465b8380 *class_1465b8380::deleting_dtor(uint32_t a2)
{
    ((struct class_1465bdb20 *)((struct class_1465bdb20 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void class_1465bdb20::dtor()
{
    this->vt = ((struct class_1465bdb20_vtbl *)((void *)&g_1465bdb20));
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 16)), 1); return;
}

struct class_1465bdb20 *class_1465bdb20::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_1465b8480 *class_1465b8480::deleting_dtor(uint32_t a2)
{
    ((struct class_1465bdaa0 *)((struct class_1465bdaa0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void class_1465bdaa0::dtor()
{
    this->vt = ((struct class_1465bdaa0_vtbl *)((void *)&g_1465bdaa0));
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 16)), 1); return;
}

struct class_1465bdaa0 *class_1465bdaa0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_1465b8400 *class_1465b8400::deleting_dtor(uint32_t a2)
{
    ((struct class_1465bdae0 *)((struct class_1465bdae0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

void class_1465bdae0::dtor()
{
    this->vt = ((struct class_1465bdae0_vtbl *)((void *)&g_1465bdae0));
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 16)), 1); return;
}

struct class_1465bdae0 *class_1465bdae0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_1465b8300 *class_1465b8300::deleting_dtor(uint32_t a2)
{
    ((struct class_1465bda20 *)((struct class_1465bda20 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

uint128_t sub_144225bd0(uint128_t a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47;
    uint8_t local_158[32];
    uint8_t local_118[48];
    uint8_t local_d8[48];

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fcmp_olt32x4(0, v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v1);
    v8 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v10 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v7, v7, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v9, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v8, 0x3f800000)));
    v11 = v_fmuladd32x4(v_fneg32x4(v8), v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 1, 2, 4, 7), v9));
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_fmul32x4(v11, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15));
    v17 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
    *(uint128_t *)&local_d8[32] = v16;
    v18 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
    v19 = v_fmuladd32x4(v_fneg32x4(v18), v9, v_fmul32x4(v17, v8));
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = v_fmul32x4(v19, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23));
    *(uint128_t *)local_d8 = v24;
    *(uint128_t *)&local_d8[16] = v_fmuladd32x4(v_fneg32x4(v17), v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v18));
    v25 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = rsqrtps(v27);
    v29 = v_fcmp_olt32x4(0, v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v2);
    v30 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
    v31 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
    v32 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v29, v29, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v31, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v30, 0x3f800000)));
    v33 = v_fmuladd32x4(v_fneg32x4(v30), v_shuffle32x4(v32, v32, 2, 0, 5, 7), v_fmul32x4(v31, v_shuffle32x4(v32, v32, 1, 2, 4, 7)));
    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = rsqrtps(v36);
    v38 = v_fmul32x4(v33, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37));
    v39 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
    *(uint128_t *)&local_118[32] = v38;
    v40 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
    v41 = v_fmuladd32x4(v_fneg32x4(v40), v31, v_fmul32x4(v30, v39));
    v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = rsqrtps(v44);
    v46 = v_fmul32x4(v41, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45));
    *(uint128_t *)local_118 = v46;
    *(uint128_t *)&local_118[16] = v_fmuladd32x4(v_fneg32x4(v39), v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7), v40));
    sub_140c73d40(a1, ((struct s_140118050_0 *)(local_d8)), ((struct s_140118050_0 *)(local_118)), local_158, 0, 0);
    v47 = *(uint128_t *)&local_158[16];
    *(uint128_t *)a4 = v47;
    return v47;
}

void class_1465bda20::dtor()
{
    this->vt = ((struct class_1465bda20_vtbl *)((void *)&g_1465bda20));
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 16)), 1); return;
}

struct class_1465bda20 *class_1465bda20::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_1465b83c0 *class_1465b83c0::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;

    this->vt = ((struct class_1465b83c0_vtbl *)((void *)&g_1465b83c0));
    v1 = (struct s_1450cb0e0_0 *)this->f0x40_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 64);
    }
    this->f0x40_64 = 0;
    ((struct class_1465bd9e0 *)((struct class_1465bd9e0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void class_1465bd9e0::vf1()
{
    this->f0x30_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    this->sub_144225ff0(); return;
}

void class_1465bd9e0::sub_144225ff0()
{
    struct s_1452dfd90_0 *v1;

    this->f0x48_8 = 0;
    if (__builtin_expect(!!(this->f0x40_64 == 0), 1)) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v1 = (struct s_1452dfd90_0 *)this->f0x40_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1452dfd90(v1, ((char *)((void *)this)) + 64);
    }
    this->f0x40_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
}

void class_1465bd9e0::dtor()
{
    this->vt = ((struct class_1465bd9e0_vtbl *)((void *)&g_1465bd9e0));
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 16)), 1); return;
}

struct class_1465bd9e0 *class_1465bd9e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

int8_t class_1465b7e10__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x53691425) | (a2 == 0x17dafc7e);
}

void *class_1465b7e10__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x17dafc7e;
    return a2;
}

struct class_1465b7e10 *class_1465b7e10::vf3(uint32_t a2)
{
    this->sub_144226120();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 240);
    }
    return this;
}

void class_1465b7e10::sub_144226120()
{
    struct class_1465b83c0 *v1;
    struct class_1465b8300 *v2;
    struct class_1465b8400 *v3;
    struct class_1465b8480 *v4;
    struct class_1465b8380 *v5;
    struct class_1465b8500 *v6;
    struct class_1465b84c0 *v7;
    struct class_1465b8340 *v8;
    struct class_1465b8340 *v9;
    struct class_1465b8340 *v10;
    struct class_1465b8340 *v11;
    struct class_1465b8340 *v12;
    struct class_1465b8340 *v13;
    struct class_1465b8340 *v14;
    uint32_t v15;
    void *v16;
    uint64_t v17, v18, v21, v22, v23;
    struct class_1465bda60 *v19;
    struct s_1452e2b10_0 *v20;

    v1 = (struct class_1465b83c0 *)this->f0x50_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    v2 = (struct class_1465b8300 *)this->f0x58_64;
    if (v2 != NULL) {
        ((struct class_1465bda20 *)((struct class_1465bda20 *)v2))->dtor();
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 96);
    }
    v3 = (struct class_1465b8400 *)this->f0x60_64;
    if (v3 != NULL) {
        ((struct class_1465bdae0 *)((struct class_1465bdae0 *)v3))->dtor();
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 208);
    }
    v4 = (struct class_1465b8480 *)this->f0x68_64;
    if (v4 != NULL) {
        ((struct class_1465bdaa0 *)((struct class_1465bdaa0 *)v4))->dtor();
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 80);
    }
    v5 = (struct class_1465b8380 *)this->f0x70_64;
    if (v5 != NULL) {
        v5->vt->vf0_deleting_dtor(v5, 1);
    }
    v6 = (struct class_1465b8500 *)this->f0x78_64;
    if (v6 != NULL) {
        sub_144225920(((struct class_1465bdb60 *)(v6)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 112);
    }
    v7 = (struct class_1465b84c0 *)this->f0x80_64;
    if (v7 != NULL) {
        sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)v7)) + 64)));
        ((struct class_1465bdba0 *)((struct class_1465bdba0 *)v7))->dtor();
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 112);
    }
    v8 = (struct class_1465b8340 *)this->f0x88_64;
    if (v8 != NULL) {
        sub_144225630(v8);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 128);
    }
    v9 = (struct class_1465b8340 *)this->f0x90_64;
    if (v9 != NULL) {
        sub_144225630(v9);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 128);
    }
    v10 = (struct class_1465b8340 *)this->f0x98_64;
    if (v10 != NULL) {
        sub_144225630(v10);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 128);
    }
    v11 = (struct class_1465b8340 *)this->f0xa0_64;
    if (v11 != NULL) {
        sub_144225630(v11);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 128);
    }
    v12 = (struct class_1465b8340 *)this->f0xa8_64;
    if (v12 != NULL) {
        sub_144225630(v12);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 128);
    }
    v13 = (struct class_1465b8340 *)this->f0xb0_64;
    if (v13 != NULL) {
        sub_144225630(v13);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 128);
    }
    v14 = (struct class_1465b8340 *)this->f0xb8_64;
    if (v14 != NULL) {
        sub_144225630(v14);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 128);
    }
    v15 = this->f0x24_32;
    if (v15 != 0) {
        v16 = (void *)this->f0x28_64;
        v17 = (uint64_t)v15 << 3;
        v18 = 0;
        do {
            v19 = ((struct class_1465bda60 *)(*(ptr_u *)(((char *)(v16)) + v18)));
            if (v19 != NULL) {
                ((struct class_1465bda60 *)(v19))->dtor();
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 80);
            }
            v18 = v18 + 8;
        } while (v17 != v18);
    }
    this->f0x24_32 = 0;
    v20 = (struct s_1452e2b10_0 *)this->f0xc8_64;
    if (v20 != NULL) {
        sub_1452e2b10(v20, this->f0xc0_16);
    }
    this->f0xc8_64 = 0;
    this->f0x44_32 = 0;
    v21 = this->f0x48_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    this->f0x34_32 = 0;
    v22 = this->f0x38_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x24_32 = 0;
    v23 = this->f0x28_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    return;
}
