#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a04100.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_141a59d70.h"
#include "americas/src/sub_story/game/renderer/renderer_141a666a0.h"
#include "americas/src/sub_story/game/system/system_142219590.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/script/script_1453c6320.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"

void class_146192730::vf2()
{
    struct s_140a04100_32 *v1;
    void *v2;
    uint32_t local_1c;

    v1 = (struct s_140a04100_32 *)this->f0x88_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        this->sub_140a04170(); return;
    }
    if ((v1->f0x2d_8 & 1) == 0) {
        v2 = ((char *)((void *)this)) + 144;
        sub_144f16940(v2, &local_1c);
        if ((~local_1c & 0xfffffff) != 0) {
            if ((uint8_t)sub_144e7ac10(v2) != 0) {
                sub_140a04310(this);
            }
        }
    }
    this->sub_140a04170(); return;
}

void class_146192730::sub_140a04170()
{
    uint16_t v1;
    uint64_t v2;
    uint32_t v3;
    struct s_140a04170_32 *v4;
    uint32_t local_1c;

    v1 = this->f0xa0_16;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 - 1;
    for (;;) {
        sub_1454bfed0(&local_1c, *(uint32_u *)(this->f0x98_64 + (v2 << 2)));
        v3 = local_1c;
        if (v3 != 0) {
            v4 = (struct s_140a04170_32 *)sub_144f61f30(v3);
            if (v4 != NULL && v4->f0x344_8 != 7) goto continue_b5;
        }
        if ((uint8_t)this->sub_141a59dc0((uint32_t)v2) != 0) {
            ((struct class_1461886f0 *)((struct class_1461886f0 *)this))->vf4();
        }
    continue_b5:
        if (v2 + 1 > 1) {
            v2 = v2 - 1;
        } else {
            break;
        }
    }
    return;
}

struct class_146192730 *class_146192730::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 168);
    }
    return this;
}

void class_146192730::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_146192730_vtbl *)((void *)&g_146192730));
    if (this->f0xa2_16 != 0) {
        v1 = this->f0x98_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_144fefc30(((char *)((void *)this)) + 144);
    ((struct class_1461886f0 *)((struct class_1461886f0 *)this))->dtor(); return;
}

void class_1461886f0::dtor()
{
    struct class_146188630 *v1;

    this->vt = ((struct class_1461886f0_vtbl *)((void *)&g_1461886f0));
    if (__builtin_expect(!!(this->f0x8_8 == 1), 0)) {
        if ((uint8_t)sub_142219590(((void *)(this->f0x80_64))) == 0) {
            sub_1401784d0(((void *)(this->f0x80_64)));
        }
    }
    CloseHandle(((void *)(this->f0x80_64)));
    if (this->f0x9_8 == 1) {
        v1 = (struct class_146188630 *)this->f0x88_64;
        if (v1 != NULL) {
            v1->vt->vf0_deleting_dtor(v1, 1); return;
        }
    }
    return;
}

struct class_146188770 *class_146188770::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void sub_140a04310(struct class_146192730 *a1)
{
    struct class_146188630 *v1;
    uint32_t v2;
    uint64_t v3, v5;
    struct s_140a04310_32 *v4;
    uint32_t local_18;
    uint32_t local_14;

    v1 = (struct class_146188630 *)a1->f0x88_64;
    if (v1 == NULL) {
        return;
    }
    sub_144f16940(((char *)((void *)a1)) + 144, &local_14);
    v2 = local_14;
    if (__builtin_expect(!!((~v2 & 0xfffffff) == 0), 0)) {
        v3 = 0x3fffff;
    } else {
        sub_1453c6320(&local_18, v2);
        v3 = local_18;
    }
    v4 = ((struct s_140a04310_32 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), v3)));
    if (*(uint32_u *)(v4->f0x80_64 + 104) == 0xde396fe2) {
        v5 = v4->f0x0_64;
        if (v5 != 0) {
            sub_14221e1d0(v1, v5); return;
        }
    }
    return;
}

void class_146188770::dtor()
{
    int32_t v1, v7;
    void *v2, *v8;
    uint64_t v3, v6, v10, v13;
    struct s_140a043a0_33 *v4;
    uint32_t v5;
    int64_t v9;
    struct s_140a043a0_32 *v11, *v12;

    this->vt = ((struct class_146188770_vtbl *)((void *)&g_146188770));
    v1 = this->f0x40_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = (void *)this->f0x38_64;
        v3 = 0;
        for (;;) {
            v4 = ((struct s_140a043a0_33 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
            if (v4 != NULL) {
                v5 = v1;
                for (;;) {
                    v6 = v4->f0x8_64;
                    if (v6 != 0) {
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 144);
                        v5 = this->f0x40_32;
                    }
                    v4 = (struct s_140a043a0_33 *)v4->f0x10_64;
                    if (v4 == NULL) {
                        v7 = v3 + 1;
                        if (v7 < (int32_t)v5) {
                            v8 = (void *)this->f0x38_64;
                            v9 = (int64_t)v7 + 1;
                            for (;;) {
                                v4 = ((struct s_140a043a0_33 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3) - 8)));
                                if (v4 != NULL) break;
                                if (v9 < (int32_t)v5) {
                                    v9 = v9 + 1;
                                } else {
                                    break;
                                }
                            }
                            v3 = v9 - 1;
                        }
                    }
                    if (v4 == NULL) goto break_b1;
                }
            }
            v3 = v3 + 1;
            if (__builtin_expect(!!((uint32_t)v1 == v3), 1)) {
                v5 = v1;
                break;
            }
        }
    } else {
        v5 = v1;
    }
break_b1:
    if (v5 != 0) {
        v10 = 0;
        do {
            v11 = ((struct s_140a043a0_32 *)(*(ptr_u *)(this->f0x38_64 + (v10 << 3))));
            if (v11 == NULL) goto continue_b6;
            do {
                v12 = (struct s_140a043a0_32 *)v11->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 24);
                v11 = v12;
            } while (v11 != NULL);
            v5 = this->f0x40_32;
        continue_b6:
            v10 = v10 + 1;
        } while (v10 < v5);
    }
    v13 = this->f0x38_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    this->f0x38_64 = 0;
    this->f0x48_32 = 0;
    this->f0x40_32 = 0;
    ((struct class_1461886c0 *)((struct class_1461886c0 *)this))->dtor(); return;
}

void class_1461886c0::dtor()
{
    struct s_140a04490_32 *v1;
    uint64_t v2, v3, v4, v5;

    this->vt = ((struct class_1461886c0_vtbl *)((void *)&g_1461886c0));
    if (__builtin_expect(!!(this->f0x2e_8 != 1), 1)) {
        sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24))); return;
    }
    v1 = (struct s_140a04490_32 *)this->f0x8_64;
    if (v1 == NULL) {
        sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24))); return;
    }
    v1->f0x44_32 = 0;
    v2 = v1->f0x48_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v1->f0x40_32 = 0;
    v1->f0x48_64 = 0;
    v1->f0x34_32 = 0;
    v3 = v1->f0x38_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v1->f0x30_32 = 0;
    v1->f0x38_64 = 0;
    v1->f0x24_32 = 0;
    v4 = v1->f0x28_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v1->f0x20_32 = 0;
    v1->f0x28_64 = 0;
    sub_141a66d00(((struct s_1413b6810_0 *)(((char *)((void *)v1)) + 16)));
    v1->f0x4_32 = 0;
    v5 = v1->f0x8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 80);
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24))); return;
}
