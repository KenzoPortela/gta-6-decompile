#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14068adf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/script/script_14068b0f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145320670.h"

void sub_14068adf0(struct s_14068adf0_0 *a1)
{
    struct s_14068b060_0 *v1;

    v1 = (struct s_14068b060_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_14068b060(v1, a1);
        a1->f0x0_64 = 0;
    }
    a1->f0x8_64 = 0;
    return;
}

void class_146683f40::dtor()
{
    struct s_1452e2b10_0 *v1;

    this->vt = ((struct class_146683f40_vtbl *)((void *)&g_146683f40));
    v1 = (struct s_1452e2b10_0 *)this->f0x18_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0x10_16);
    }
    this->f0x18_64 = 0;
    sub_14068ae70(((struct class_146307620 *)(this))); return;
}

uint64_t sub_14068ae70(struct class_146307620 *a1)
{
    return ((struct class_146307620 *)(a1))->ctor();
}

uint64_t class_146307620::ctor()
{
    this->vt = ((struct class_146307620_vtbl *)((void *)&g_146307620));
    return sub_14068ae90(((struct s_1402249b0_0 *)(this)));
}

uint64_t sub_14068ae90(struct s_14068ae90_0 *a1)
{
    uint32_t v1, v3, v4, v5, v7;
    struct s_14068ae90_32 *v2;
    uint64_t v6;

    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return v1;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149eddc80));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v5 = v1 ^ v4;
    if (v5 > 0x1ffff) {
        v6 = v5;
    } else {
        v7 = v2->f0x30_32;
        if ((v4 & v7) != v7) {
            v6 = v7;
        } else {
            v6 = v2->f0x0_64;
            if (v6 != 0) {
                v6 = sub_14068af00(((struct s_14068af00_0 *)(v6 + v3 * v2->f0x8_32)), a1);
                a1->f0x8_32 = 0x1ffff;
            }
        }
    }
    return v6;
}

uint64_t sub_14068af00(struct s_14068af00_0 *a1, void *a2)
{
    void *v1, *v3, *v4, *v7;
    uint32_t v2;
    uint64_t v5, v6;

    v1 = ((char *)((void *)a1)) + 48;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (a1->f0x58_32 != 1) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = v3;
        v5 = (uint64_t)v2 << 3;
        while (*(uint64_u *)v4 != (uint64_t)a2) {
            if (v5 == 8) goto L_b6;
            v4 = ((char *)(v4)) + 8;
            v5 = v5 - 8;
        }
        v6 = (uint64_t)v4 - (uint64_t)v3;
        if ((uint32_t)(~v6 >> 3) != 0) {
            *(uint64_u *)(((char *)(v3)) + (v6 & 0x7fffffff8)) = 0;
        }
    }
L_b6:
    if ((uint8_t)sub_145320910(a1) == 0) {
        v7 = (void *)a1->f0x50_64;
        if (v7 != NULL) {
            VCALL(v7, 3)(v7);
        }
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

uint64_t class_14631eab0::vf3()
{
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    return ((struct class_14631ea30 *)((struct class_14631ea30 *)this))->vf3();
}

uint64_t class_14631ea30::vf3()
{
    return ((struct class_1463075e0 *)((struct class_1463075e0 *)this))->vf3();
}

uint64_t class_1463075e0::vf3()
{
    return ((struct class_14631fba0 *)((struct class_14631fba0 *)this))->vf3();
}

uint64_t class_14631fba0::vf3()
{
    uint32_t v1, v3, v4, v5;
    struct s_14068afe0_32 *v2;
    void *v6;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bc1488)));
    v1 = this->f0x8_32;
    if (v1 == 0x1ffff) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc1488)))));
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149eddc80));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff) {
        v5 = v2->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                sub_14068b0f0(((struct s_14068af00_0 *)(((char *)(v6)) + v3 * v2->f0x8_32)));
                this->f0x8_32 = 0x1ffff;
            }
        }
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc1488)))));
}

void sub_14068b060(struct s_14068b060_0 *a1, void *a2)
{
    uint16_t v1, v6;
    void *v2, *v3;
    uint64_t v4, v5;

    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_147bc8d00)));
    v1 = a1->f0x90_16;
    if (v1 == 0) {
        sub_140522430(((struct s_1400716e0_0 *)(&g_147bc8d00))); return;
    }
    v2 = (void *)a1->f0x88_64;
    v3 = v2;
    v4 = (uint64_t)v1 << 3;
    while (*(uint64_u *)v3 != (uint64_t)a2) {
        if (v4 == 8) {
            sub_140522430(((struct s_1400716e0_0 *)(&g_147bc8d00))); return;
        }
        v3 = ((char *)(v3)) + 8;
        v4 = v4 - 8;
    }
    v5 = (uint64_t)v3 - (uint64_t)v2;
    if ((uint32_t)(~v5 >> 3) != 0) {
        v6 = v1 - 1;
        a1->f0x90_16 = v6;
        *(uint64_u *)(((char *)(v2)) + ((uint32_t)v5 & 0x7fff8)) = *(uint64_u *)(((char *)(v2)) + ((uint64_t)v6 << 3));
    }
    sub_140522430(((struct s_1400716e0_0 *)(&g_147bc8d00))); return;
}
