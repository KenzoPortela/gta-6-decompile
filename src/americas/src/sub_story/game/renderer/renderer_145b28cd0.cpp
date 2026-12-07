#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b28cd0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/audio/audio_14087d730.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/scene/scene_14159b2c0.h"
#include "americas/src/sub_story/game/physics/physics_1416adf10.h"
#include "americas/src/sub_story/game/renderer/renderer_14174afa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ba64c0.h"
#include "americas/src/sub_story/game/text/text_141be6c20.h"
#include "americas/src/sub_story/game/animation/animation_1423da050.h"
#include "americas/src/sub_story/game/text/text_142ae4270.h"
#include "americas/src/sub_story/game/script/script_142aff5e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142b071d0.h"
#include "americas/src/sub_story/game/script/script_142b07220.h"
#include "americas/src/sub_story/game/script/script_142b07680.h"
#include "americas/src/sub_story/game/script/script_142b07880.h"
#include "americas/src/sub_story/game/weapons/weapons_142b07b50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/frontend/frontend_145799bc0.h"

void *sub_145b28cd0(void)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4, *v5;

    v1 = *(uint32_u *)&g_14ab5d20c;
    if (v1 != *(uint32_u *)&g_14ab5d208) {
        v2 = v1;
    } else {
        v3 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_145b28d40)((v1 > 1 ? v3 : 1) + v1, (uint8_t)v3);
        v2 = *(uint32_u *)&g_14ab5d20c;
    }
    v4 = *(ptr_u *)&g_14ab5d210;
    *(uint32_u *)&g_14ab5d20c = v2 + 1;
    v5 = ((char *)(v4)) + (uint64_t)(uint32_t)v2 * 72;
    if (v4 != NULL) {
        *(ptr_u *)v5 = (void *)&g_14632cc30;
        *(v256_u *)(((char *)(v5)) + 8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v5)) + 40) = v256(0, 0, 0, 0);
    }
    return v5;
}

void sub_145b28d40(uint32_t a1)
{
    uint64_t v1, v2, v5, v6, v11;
    uint32_t v3;
    void *v4, *v7, *v8, *v9, *v10;

    v1 = a1;
    v2 = sub_144d9c140(8, (v1 << 3) + (v1 << 6));
    v3 = *(uint32_u *)&g_14ab5d20c;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_14ab5d210;
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 6);
        v6 = 0;
        do {
            v7 = (void *)(v2 + v6);
            if (v7 != NULL) {
                v8 = ((char *)(v7)) + 8;
                v9 = ((char *)(v4)) + v6;
                *(ptr_u *)v7 = (void *)&g_14632cc30;
                *(uint128_u *)v8 = 0;
                sub_145b29000(((struct s_140989830_0 *)(v8)), ((struct s_140058f30_0 *)(((char *)(v9)) + 8)));
                sub_145b28e40(((struct s_14174afa0_0 *)(((char *)(v7)) + 24)), ((struct s_140003fc0_0 *)(((char *)(v9)) + 24)));
                v10 = ((char *)(v7)) + 40;
                *(uint128_u *)v10 = 0;
                sub_145b29110(((struct s_140058f30_0 *)(v10)), ((struct s_140058f30_0 *)(((char *)(v9)) + 40)));
                sub_145b28e40(((struct s_14174afa0_0 *)(((char *)(v7)) + 56)), ((struct s_140003fc0_0 *)(((char *)(v9)) + 56)));
            }
            v6 = v6 + 72;
        } while (v5 != v6);
        do {
            VCALL(v4, 0)(v4, 0);
            v4 = ((char *)(v4)) + 72;
            v5 = v5 - 72;
        } while (v5 != 0);
    }
    v11 = *(uint64_u *)&g_14ab5d210;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    *(uint64_u *)&g_14ab5d210 = v2;
    *(uint32_u *)&g_14ab5d208 = a1;
    return;
}

struct s_145b28e40_0 *sub_145b28e40(struct s_145b28e40_0 *a1, struct s_145b28e40_1 *a2)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6, v7;
    void *v5;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if ((((v2 & 0xfffffff) == 0) & (v1 != 0)) == 1) {
        v3 = sub_145503b80(v1, 87);
        sub_1423da750(a1, (uint32_t)v3);
        v4 = a1->f0x0_32;
        if (v4 != 0) {
            v5 = (void *)a1->f0x8_64;
            v6 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 7);
            v7 = 0;
            do {
                *(uint64_u *)(((char *)(v5)) + v7) = 0x8080808080808080;
                *(uint64_u *)(((char *)(v5)) + v7 + 8) = 0x8080808080808080;
                v7 = v7 + 144;
            } while (v6 != v7);
        }
        sub_142aff5e0(a1, a2);
    } else {
        a1->f0x0_32 = v2;
        a1->f0x4_32 = v1;
        a2->f0x4_32 = 0;
        a1->f0x8_64 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
        a2->f0x0_32 = 0;
    }
    return a1;
}

struct class_14632cc30 *class_14632cc30::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14632cc30_vtbl *)((void *)&g_14632cc30));
    sub_14087d730(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 56)));
    v1 = this->f0x40_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x40_64 = 0;
    sub_145b28f90(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 40)));
    sub_14087d730(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 24)));
    v2 = this->f0x20_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x20_64 = 0;
    sub_145799c90(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

void sub_145b28f90(struct s_145b28f90_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 6;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 64;
            v3 = v3 - 64;
        } while (v3 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_145b29000(struct s_145b29000_0 *a1, struct s_145b29000_1 *a2)
{
    uint32_t v1, v2;
    void *v3, *v4, *v7, *v8, *v9, *v10;
    uint64_t v5, v6, v11;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        sub_142b07b50(a1, v1);
        v2 = a2->f0x4_32;
        if (v2 != 0) {
            v3 = (void *)a2->f0x8_64;
            v4 = (void *)a1->f0x8_64;
            v5 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
            v6 = 0;
            do {
                v7 = ((char *)(v4)) + v6;
                if (v7 != NULL) {
                    *(ptr_u *)v7 = (void *)&g_1463237a0;
                    v8 = ((char *)(v3)) + v6;
                    *(uint32_u *)(((char *)(v7)) + 8) = *(uint32_u *)(((char *)(v8)) + 8);
                    v9 = ((char *)(v8)) + 16;
                    *(uint64_u *)(((char *)(v7)) + 16) = *(uint64_u *)v9;
                    v10 = ((char *)(v8)) + 24;
                    *(uint32_u *)(((char *)(v7)) + 24) = *(uint32_u *)v10;
                    *(uint64_u *)v9 = 0;
                    *(uint32_u *)v10 = 0;
                    *(uint64_u *)(((char *)(v7)) + 32) = *(uint64_u *)(((char *)(v8)) + 32);
                }
                v6 = v6 + 40;
            } while (v5 != v6);
            do {
                VCALL(v3, 0)(v3, 0);
                v3 = ((char *)(v3)) + 40;
                v5 = v5 - 40;
            } while (v5 != 0);
        }
    }
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v11 = a1->f0x8_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

void sub_145b29110(struct s_145b29110_0 *a1, struct s_145b29110_1 *a2)
{
    uint32_t v1, v2;
    void *v3, *v4, *v7, *v8;
    uint64_t v5, v6, v9;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        sub_142b071d0(a1, v1);
        v2 = a2->f0x4_32;
        if (v2 != 0) {
            v3 = (void *)a2->f0x8_64;
            v4 = (void *)a1->f0x8_64;
            v5 = (uint64_t)v2 << 6;
            v6 = 0;
            do {
                v7 = ((char *)(v4)) + v6;
                if (v7 != NULL) {
                    v8 = ((char *)(v3)) + v6;
                    *(ptr_u *)v7 = (void *)&g_146324360;
                    *(uint8_t *)(((char *)(v7)) + 8) = *(uint8_t *)(((char *)(v8)) + 8);
                    sub_142b07220(((struct s_140003fc0_0 *)(((char *)(v7)) + 16)), ((struct s_140003fc0_0 *)(((char *)(v8)) + 16)));
                    sub_142b07680(((struct s_140003fc0_0 *)(((char *)(v7)) + 32)), ((struct s_140003fc0_0 *)(((char *)(v8)) + 32)));
                    sub_142b07880(((struct s_140003fc0_0 *)(((char *)(v7)) + 48)), ((struct s_140003fc0_0 *)(((char *)(v8)) + 48)));
                }
                v6 = v6 + 64;
            } while (v5 != v6);
            do {
                VCALL(v3, 0)(v3, 0);
                v3 = ((char *)(v3)) + 64;
                v5 = v5 - 64;
            } while (v5 != 0);
        }
    }
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v9 = a1->f0x8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}
