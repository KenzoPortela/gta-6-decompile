#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408b7c00.h"
#include "unsorted/140013790.h"
#include "unsorted/140072420.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/140104a00.h"
#include "unsorted/14017dc60.h"
#include "unsorted/140253860.h"
#include "unsorted/14055dce0.h"
#include "unsorted/140794690.h"
#include "unsorted/140c16c60.h"
#include "unsorted/14101b450.h"
#include "unsorted/14211ae50.h"
#include "unsorted/14269db10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f7c3c0.h"
#include "unsorted/144faf710.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/1453e11f0.h"

struct class_14618cd18 *class_14618cd18::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void class_14618cd18::dtor()
{
    uint64_t v1, v7, v9, v13, v14, v16, v18, v19;
    void *v2, *v6;
    struct s_1453e1660_0 *v3;
    struct class_146209110 *v4;
    uint16_t v5;
    struct s_1408b7c30_32 *v8;
    struct s_140c16c60_0 *v10;
    struct s_14211ae50_0 *v11;
    struct s_1408b7c30_33 *v12;
    uint8_t v15, v17;

    this->vt = ((struct class_14618cd18_vtbl *)((void *)&g_14618cd18));
    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = (void *)this->f0x40_64;
    if (v2 != NULL) {
        v3 = ((struct s_140256540_0 *)(*(ptr_u *)v2));
        if (v3 != NULL) {
            sub_1453e1660(v3);
            sub_144d9c130(((uint64_t)(v3)));
        }
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x40_64 = 0;
    v4 = (struct class_146209110 *)this->f0x48_64;
    if (v4 != NULL) {
        v4->vt->vf0_deleting_dtor(v4, 1);
    }
    v5 = this->f0x30_16;
    v6 = (void *)this->f0x18_64;
    if (v5 >= 2) {
        v7 = 0;
        do {
            *(uint128_u *)(((char *)(v6)) + 288 + v7) = 0;
            v7 = v7 + 272;
        } while ((uint64_t)v5 * 272 - 272 != v7);
    }
    sub_14055dce0(v6, v5);
    sub_14269db10(this->f0x20_64);
    sub_144f7c3c0(((void *)(this->f0x28_64)), this->f0x36_16);
    v8 = (struct s_1408b7c30_32 *)this->f0x58_64;
    if (v8 != NULL) {
        v8->f0x4_32 = 0;
        v9 = v8->f0x8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        sub_144d9c130(((uint64_t)(v8)));
    }
    v10 = (struct s_140c16c60_0 *)this->f0xa0_64;
    if (v10 != NULL) {
        sub_140c16c60(v10);
        sub_144d9c130(((uint64_t)(v10)));
    }
    v11 = (struct s_14211ae50_0 *)this->f0xe8_64;
    if (v11 != NULL) {
        sub_14211ae50(v11);
        sub_144d9c130(((uint64_t)(v11)));
    }
    v12 = (struct s_1408b7c30_33 *)this->f0x10_64;
    if (v12 != NULL) {
        sub_14017dc60(((struct s_14002eb40_35 *)(v12->f0x20_64)), 0);
        ((void (*)(FD_ANYARGS))sub_1451f3820)(this->f0x10_64, 1,   &v12);
    }
    v13 = this->f0x90_64;
    if (v13 != 0) {
        ((void (*)(FD_ANYARGS))sub_14101b450)(v13,   &v12);
    }
    v14 = this->f0xa8_64;
    if (v14 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v14,   &v12);
    }
    v15 = this->f0xda_8;
    if (v15 != 0) {
        v16 = 0;
        v17 = v15;
        do {
            v18 = *(uint64_u *)(this->f0x98_64 + (v16 << 3));
            if (v18 != 0) {
                sub_144d9c130(v18);
                v17 = this->f0xda_8;
            }
            v16 = v16 + 1;
        } while (v16 < v17);
    }
    v19 = this->f0x98_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    this->vt = ((struct class_14618cd18_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this))); return;
}
