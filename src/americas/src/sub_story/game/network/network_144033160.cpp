#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144033160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/text/text_140b5dc20.h"
#include "americas/src/sub_story/game/network/network_14121f300.h"
#include "americas/src/sub_story/game/audio/audio_14134a500.h"
#include "americas/src/sub_story/game/network/network_14134a530.h"
#include "americas/src/sub_story/game/script/script_1419cd410.h"
#include "americas/src/sub_story/game/network/network_14402cc00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

struct class_14658de90 *class_14658de90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

int8_t sub_144033190(struct s_144033190_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    struct s_144033190_32 *v4;
    uint8_t v5;

    v1 = a1->f0x20_16;
    if (v1 == 0) {
        return 1;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = 1;
    for (;;) {
        v4 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3) - 8)));
        if (v4 == NULL) {
            v5 = 1;
        } else {
            v5 = v4->f0x28_32 != a2;
        }
        if (v5 == 0) break;
        if (v3 < v1) {
            v3 = v3 + 1;
        } else {
            break;
        }
    }
    return v5;
}

int8_t class_14658de90__vf6(uint64_t a1, void *a2)
{
    uint32_t local_14;

    sub_144033230(&local_14);
    return local_14 == *(uint32_u *)a2;
}

void *class_14658de90__vf7(uint64_t a1, void *a2)
{
    sub_144033230(a2);
    return a2;
}

struct class_14659e650 *class_14658de90__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c704f0));
}

void sub_144033230(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146c70500;
    return;
}

void class_14658de90::dtor()
{
    uint64_t v1, v4, v5;
    void *v2, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21;
    uint32_t v3;
    uint64_t local_30;

    this->vt = ((struct class_14658de90_vtbl *)((void *)&g_14658de90));
    this->sub_1440334d0();
    if (this->f0x52_16 != 0) {
        v1 = this->f0x48_64;
        sub_144fc9930(&local_30, 0);
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        sub_144fd9d80(local_30);
    }
    v2 = (void *)this->f0x38_64;
    v3 = this->f0x30_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 2960;
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                ((struct class_14658df20 *)((struct class_14658df20 *)((uint64_t)v6 + 24)))->dtor();
            }
            v7 = ((char *)(v6)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                ((struct class_14658df20 *)((struct class_14658df20 *)((uint64_t)v6 + 208)))->dtor();
            }
            v8 = ((char *)(v6)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                ((struct class_14658df20 *)((struct class_14658df20 *)((uint64_t)v6 + 392)))->dtor();
            }
            v9 = ((char *)(v6)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                ((struct class_14658df20 *)((struct class_14658df20 *)((uint64_t)v6 + 576)))->dtor();
            }
            v10 = ((char *)(v6)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                ((struct class_14658df20 *)((struct class_14658df20 *)((uint64_t)v6 + 760)))->dtor();
            }
            v11 = ((char *)(v6)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                ((struct class_14658df20 *)((struct class_14658df20 *)((uint64_t)v6 + 944)))->dtor();
            }
            v12 = ((char *)(v6)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                ((struct class_14658df20 *)((struct class_14658df20 *)((uint64_t)v6 + 1128)))->dtor();
            }
            v13 = ((char *)(v6)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                ((struct class_14658df20 *)((struct class_14658df20 *)((uint64_t)v6 + 1312)))->dtor();
            }
            v14 = ((char *)(v6)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                ((struct class_14658df20 *)((struct class_14658df20 *)((uint64_t)v6 + 1496)))->dtor();
            }
            v15 = ((char *)(v6)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                ((struct class_14658df20 *)((struct class_14658df20 *)((uint64_t)v6 + 1680)))->dtor();
            }
            v16 = ((char *)(v6)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                ((struct class_14658df20 *)((struct class_14658df20 *)((uint64_t)v6 + 1864)))->dtor();
            }
            v17 = ((char *)(v6)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                ((struct class_14658df20 *)((struct class_14658df20 *)((uint64_t)v6 + 2048)))->dtor();
            }
            v18 = ((char *)(v6)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                ((struct class_14658df20 *)((struct class_14658df20 *)((uint64_t)v6 + 2232)))->dtor();
            }
            v19 = ((char *)(v6)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                ((struct class_14658df20 *)((struct class_14658df20 *)((uint64_t)v6 + 2416)))->dtor();
            }
            v20 = ((char *)(v6)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                ((struct class_14658df20 *)((struct class_14658df20 *)((uint64_t)v6 + 2600)))->dtor();
            }
            v21 = ((char *)(v6)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
                ((struct class_14658df20 *)((struct class_14658df20 *)((uint64_t)v6 + 2784)))->dtor();
            }
            v5 = v5 + 2960;
        } while (v4 != v5);
        v2 = (void *)this->f0x38_64;
    }
    this->f0x34_32 = 0;
    sub_144fc9930(&local_30, 0);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    sub_144fd9d80(local_30);
    this->f0x38_64 = 0;
    this->f0x30_32 = 0;
    sub_144fc9930(&local_30, 0);
    sub_144fd9d80(local_30);
    this->f0x38_64 = 0;
    ((struct class_146597cb0 *)((struct class_146597cb0 *)this))->ctor();
    return;
}

void class_14658de90::sub_1440334d0()
{
    void *v1;

    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x40_64 = 0;
    return;
}

void class_146597cb0::ctor()
{
    uint16_t v1, v7;
    struct s_144033500_32 *v2;
    uint32_t v3;
    uint64_t v4, v5, v9, v12, v13;
    struct s_144033500_33 *v6;
    void *v8;
    struct s_144033500_34 *v10;
    int32_t v11;
    uint64_t local_18;

    this->vt = ((struct class_146597cb0_vtbl *)((void *)&g_146597c80));
    v1 = this->f0x20_16;
    for (;;) {
        if (v1 == 0) break;
        v2 = ((struct s_140481920_32 *)(*(ptr_u *)this->f0x18_64));
        if (v2 == NULL) continue;
        v3 = (uint32_t)v1 - 1;
        if (v1 != 1) {
            v4 = 0;
            do {
                v5 = this->f0x18_64 + (v4 << 3);
                *(uint64_u *)v5 = *(uint64_u *)(v5 + 8);
                v4 = v4 + 1;
            } while (v3 != v4);
        }
        this->f0x20_16 = v3;
        VCALL(this, 5)(this);
        v2->f0x10_64 = 0;
        VCALL(v2, 2)(v2);
        v1 = this->f0x20_16;
    }
    v6 = (struct s_144033500_33 *)this->f0x10_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v7 = v6->f0x20_16;
        if (v7 != 0) {
            v8 = (void *)v6->f0x18_64;
            v9 = 0;
            for (;;) {
                v10 = ((struct s_140001830_35 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3))));
                if ((void *)v10 == this) break;
                v9 = v9 + 1;
                if (v7 == v9) goto L_b8;
            }
            v11 = (uint32_t)v7 - 1;
            if (v11 > (int32_t)v9) {
                do {
                    v12 = v6->f0x18_64 + (v9 << 3);
                    *(uint64_u *)v12 = *(uint64_u *)(v12 + 8);
                    v9 = v9 + 1;
                } while (v9 < (uint32_t)v11);
                v8 = (void *)(uint64_t)(uint32_t)v11;
            }
            v6->f0x20_16 = v11;
            VCALL(v6, 5)(v6, v10, v8);
            v10->f0x10_64 = 0;
        }
    }
L_b8:
    if (this->f0x22_16 != 0) {
        v13 = this->f0x18_64;
        sub_144fc9930(&local_18, 0);
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        sub_144fd9d80(local_18);
    }
    this->vt = ((struct class_146597cb0_vtbl *)((void *)&g_146597cb0));
    return;
}

struct class_146597cb0 *class_146597cb0::vf0(uint32_t a2)
{
    this->vt = ((struct class_146597cb0_vtbl *)((void *)&g_146597cb0));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_146597c80 *class_146597c80::vf0(uint32_t a2)
{
    ((struct class_146597cb0 *)((struct class_146597cb0 *)this))->ctor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct class_14659e650 *class_14658de48__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c70238));
}

void sub_144033690(uint64_t a1, struct class_14658de48 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14658de48 *)(a2))->ctor(); return;
}

uint64_t sub_1440336a0(uint64_t a1, struct class_146209118 *a2)
{
    return ((struct class_146209118 *)(a2))->dtor_2();
}

uint64_t class_146209118::dtor_2()
{
    uint64_t v1, v2, v5, v6, v9;
    void *v3;
    uint32_t v4, v8;
    struct class_14658df20 *v7;
    uint64_t local_28;

    sub_14402db30(((struct s_141d1b8d0_1 *)(this)));
    v1 = this->f0x100_64;
    this->f0xfc_32 = 0;
    sub_144fc9930(&local_28, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_28);
    this->f0x100_64 = 0;
    this->f0xf8_32 = 0;
    sub_144fc9930(&local_28, 0);
    sub_144fd9d80(local_28);
    this->f0x100_64 = 0;
    if (this->f0xe2_16 != 0) {
        v2 = this->f0xd8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_14658de90 *)((struct class_14658de90 *)((uint64_t)this + 88)))->dtor();
    v3 = (void *)this->f0x50_64;
    v4 = this->f0x4c_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 4;
        v6 = 0;
        do {
            sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v3)) + v6 + 8))));
            v6 = v6 + 16;
        } while (v5 != v6);
        v3 = (void *)this->f0x50_64;
    }
    this->f0x4c_32 = 0;
    sub_144fc9930(&local_28, 0);
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    sub_144fd9d80(local_28);
    this->f0x50_64 = 0;
    this->f0x48_32 = 0;
    sub_144fc9930(&local_28, 0);
    sub_144fd9d80(local_28);
    this->f0x50_64 = 0;
    v7 = (struct class_14658df20 *)this->f0x40_64;
    v8 = this->f0x3c_32;
    if (v8 != 0) {
        v9 = (uint64_t)v8 * 184;
        do {
            ((struct class_14658df20 *)(v7))->dtor();
            v7 = ((struct class_14658df20 *)(((char *)((void *)v7)) + 184));
            v9 = v9 - 184;
        } while (v9 != 0);
        v7 = (struct class_14658df20 *)this->f0x40_64;
    }
    this->f0x3c_32 = 0;
    sub_144fc9930(&local_28, 0);
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    sub_144fd9d80(local_28);
    this->f0x40_64 = 0;
    this->f0x38_32 = 0;
    sub_144fc9930(&local_28, 0);
    sub_144fd9d80(local_28);
    this->f0x40_64 = 0;
    this->vt = ((struct class_146209118_vtbl *)((void *)&g_146209118));
    return sub_144faf870(this);
}
