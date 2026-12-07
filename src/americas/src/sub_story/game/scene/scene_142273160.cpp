#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142273160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/vfx/vfx_140162b30.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/audio/audio_14043b580.h"
#include "americas/src/sub_story/game/network/network_140c2df60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141089140.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d532e0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f69400.h"
#include "americas/src/sub_story/game/scene/scene_142272a60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_142273160(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_147455730;
    v2 = *(uint32_u *)&g_147455728;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 80;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_14745572c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147455728 = 0;
    *(uint64_u *)&g_147455730 = 0;
    return;
}

void sub_142273290(void)
{
    struct s_1450cb0e0_0 *v1;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_147455738));
    if (v1 != NULL) {
        sub_1450cb0e0(v1, &g_147455738);
    }
    *(uint64_u *)&g_147455738 = 0;
    return;
}

void sub_1422732c0(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_147455768))->dtor(); return;
}

void sub_1422732d0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147455904 = 0;
    v1 = *(uint64_u *)&g_147455908;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147455900 = 0;
    *(uint64_u *)&g_147455908 = 0;
    return;
}

void sub_142273310(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147455914 = 0;
    v1 = *(uint64_u *)&g_147455918;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147455910 = 0;
    *(uint64_u *)&g_147455918 = 0;
    return;
}

void sub_142273350(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147455924 = 0;
    v1 = *(uint64_u *)&g_147455928;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147455920 = 0;
    *(uint64_u *)&g_147455928 = 0;
    return;
}

void sub_142273390(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_147455a10))->dtor(); return;
}

void sub_1422733a0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147455b54 = 0;
    v1 = *(uint64_u *)&g_147455b58;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147455b50 = 0;
    *(uint64_u *)&g_147455b58 = 0;
    return;
}

void sub_1422733e0(void)
{
    uint64_t v1;

    *(ptr_u *)&g_14ab442c0 = (void *)&g_14619b510;
    sub_1422737d0(((struct s_140003fc0_0 *)(&g_14ab44338)));
    v1 = *(uint64_u *)&g_14ab44340;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14ab44338 = 0;
    *(uint64_u *)&g_14ab44340 = 0;
    *(uint64_u *)&g_14ab442c8 = 6;
    return;
}

void sub_142273440(void)
{
    struct class_14619b9a0 *v1;
    struct class_14619b880 *v2;
    struct class_14619b820 *v3;
    struct class_14619b7c0 *v4;
    struct class_14619b520 *v5;
    struct class_14619b640 *v6;

    v1 = ((struct class_14619b9a0 *)(*(ptr_u *)&g_148564508));
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
    }
    v2 = ((struct class_14619b880 *)(*(ptr_u *)&g_148564500));
    if (v2 != NULL) {
        v2->vt->vf0(v2, 1);
    }
    v3 = ((struct class_14619b820 *)(*(ptr_u *)&g_1485644f8));
    if (v3 != NULL) {
        v3->vt->vf0(v3, 1);
    }
    v4 = ((struct class_14619b7c0 *)(*(ptr_u *)&g_1485644f0));
    if (v4 != NULL) {
        v4->vt->vf0(v4, 1);
    }
    v5 = ((struct class_14619b520 *)(*(ptr_u *)&g_1485644e8));
    if (v5 != NULL) {
        v5->vt->vf0(v5, 1);
    }
    v6 = ((struct class_14619b640 *)(*(ptr_u *)&g_1485644e0));
    if (v6 == NULL) {
        return;
    }
    v6->vt->vf0(v6, 1); return;
}

void sub_1422734e0(void)
{
    uint64_t v1;

    sub_140248650(((struct s_140003fc0_0 *)(&g_147455e50)));
    v1 = *(uint64_u *)&g_147455e58;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147455e58 = 0;
    return;
}

int32_t sub_142273520(void)
{
    return sub_144fefc30(&g_147455e60);
}

void sub_142273530(void)
{
    struct s_14501e9e0_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = ((struct s_140324ed0_0 *)(*(ptr_u *)&g_147455ea8));
    v2 = *(uint32_u *)&g_147455ea4;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            sub_14501e9e0(v1);
            v1 = ((struct s_140324ed0_0 *)(((char *)((void *)v1)) + 24));
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = ((struct s_140324ed0_0 *)(*(ptr_u *)&g_147455ea8));
    }
    *(uint32_u *)&g_147455ea4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147455ea0 = 0;
    *(uint64_u *)&g_147455ea8 = 0;
    return;
}

void sub_1422735a0(void)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    *(ptr_u *)&g_147455eb0 = (void *)&g_14619bb58;
    v1 = *(uint16_u *)&g_147455ec2;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_147455eb8;
    v3 = (uint64_t)((uint32_t)v1 << 4) * 5;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        VCALL(v5, 0)(v5, 0);
        v4 = v4 + 80;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

struct class_14619bb58 *sub_142273610(void)
{
    struct class_14619bb58 *v1;

    v1 = (struct class_14619bb58 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_14619bb58_vtbl *)((void *)&g_14619bb58));
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
    }
    return v1;
}

void sub_142273640(uint64_t a1, struct class_14619bb58 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_14619bb58_vtbl *)((void *)&g_14619bb58));
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
    }
    return;
}

struct class_14619b5d0 *sub_142273660(void)
{
    struct class_14619b5d0 *v1;

    v1 = (struct class_14619b5d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        ((struct class_14619b5d0 *)(v1))->ctor();
    }
    return v1;
}

void sub_142273690(uint64_t a1, struct class_14619b5d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14619b5d0 *)(a2))->ctor(); return;
}

struct class_14619b5d0 *class_14619b5d0::ctor()
{
    this->vt = ((struct class_14619b5d0_vtbl *)((void *)&g_14619b5d0));
    this->f0x8_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0xff7fffffff7fffff;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    this->f0x40_32 = 0;
    return this;
}

struct class_14619b5d0 *class_14619b5d0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14619b5d0_vtbl *)((void *)&g_14619b5d0));
    if (this->f0x3a_16 != 0) {
        v1 = this->f0x30_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

struct class_14659e650 *class_14619b5d0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14684ef88));
}

struct class_14619bb58 *class_14619bb58::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    this->vt = ((struct class_14619bb58_vtbl *)((void *)&g_14619bb58));
    v1 = this->f0x12_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x8_64;
        v3 = (uint64_t)((uint32_t)v1 << 4) * 5;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 80;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_14659e650 *class_14619bb58__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14684f058));
}

struct s_1422737d0_0 *sub_1422737d0(struct s_1422737d0_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v6, *v7;
    uint64_t v3, v5, v9, v10, v11, v13, v14, v15;
    uint16_t v8, v12;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return a1;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 656 + (uint64_t)v2;
    do {
        v4 = ((char *)(v2)) + 16;
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b14;
            *(uint8_t *)v6 = 128;
            v7 = ((char *)(v4)) + v5 * 40;
            v8 = *(uint16_u *)(((char *)(v7)) + 34);
            if (v8 != 0) {
                v9 = *(uint64_u *)(((char *)(v7)) + 24);
                v10 = (uint32_t)v8 << 2;
                v11 = 0;
                do {
                    sub_144fefc30(((void *)(v9 + v11)));
                    v11 = v11 + 4;
                } while (v10 != v11);
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
            }
            v12 = *(uint16_u *)(((char *)(v7)) + 18);
            if (v12 == 0) goto continue_b14;
            v13 = *(uint64_u *)(((char *)(v7)) + 8);
            v14 = (uint32_t)v12 << 2;
            v15 = 0;
            do {
                sub_144fefc30(((void *)(v13 + v15)));
                v15 = v15 + 4;
            } while (v14 != v15);
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
        continue_b14:
            v5 = v5 + 1;
        } while (v5 != 16);
        v2 = ((char *)(v2)) + 656;
    } while ((uint64_t)v2 != v3);
    a1->f0x4_32 = 0;
    return a1;
}

struct class_14619b510 *class_14619b510::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14619b510_vtbl *)((void *)&g_14619b510));
    sub_1422737d0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 120)));
    v1 = this->f0x80_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    this->f0x8_64 = 6;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 136);
    }
    return this;
}
