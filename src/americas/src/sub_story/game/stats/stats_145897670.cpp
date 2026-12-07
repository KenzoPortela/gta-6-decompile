#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145897670.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/streaming/streaming_141ba7a70.h"
#include "americas/src/sub_story/game/streaming/streaming_141ba7a80.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a69d0.h"
#include "americas/src/sub_story/game/camera/camera_1422b14f0.h"
#include "americas/src/sub_story/game/animation/animation_142a53470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145897670(struct s_145897670_0 *a1)
{
    uint16_t v1, v4;
    struct s_145897670_32 *v2;
    void *v3, *v5, *v8;
    uint64_t v6, v7;

    sub_145897710(((struct s_140082520_32 *)(a1)));
    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = (struct s_145897670_32 *)a1->f0x8_64;
        v3 = ((char *)((void *)v2)) + (uint64_t)v1 * 24;
        for (;;) {
            v4 = v2->f0x10_16;
            if (v4 != 0) {
                v5 = (void *)v2->f0x8_64;
                v6 = (uint32_t)v4 << 3;
                v7 = 0;
                do {
                    v8 = *(ptr_u *)(((char *)(v5)) + v7);
                    if (v8 != NULL) {
                        VCALL(v8, 0)(v8, 1);
                    }
                    v7 = v7 + 8;
                } while (v6 != v7);
            }
            v2 = ((struct s_1400682f0_33 *)(((char *)((void *)v2)) + 24));
            if (v2 == v3) break;
        }
    }
    sub_1458977f0(((struct s_1458977f0_0 *)(((char *)((void *)a1)) + 88)));
    ((struct class_146315750 *)((struct class_146315750 *)((uint64_t)a1 + 24)))->dtor();
    sub_141ba7a80(((void *)(a1->f0x8_64)), a1->f0x12_16); return;
}

void sub_145897710(struct s_145897710_0 *a1)
{
    void *v1;

    if (a1->f0x50_32 != 0) {
        v1 = ((char *)((void *)a1)) + 24;
        for (;;) {
            sub_1422b14f0(v1);
            if (a1->f0x50_32 == 0) break;
        }
    }
    return;
}

void class_146315750::dtor()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 8;
    this->vt = ((struct class_146315750_vtbl *)((void *)&g_146315750));
    sub_145897790(((struct class_146568950 *)(v1)));
    this->vt = ((struct class_146315750_vtbl *)((void *)&g_1461a4c30));
    while (this->f0x38_32 != 0) {
        sub_1422b14f0(this);
    }
    sub_141ba7a70(((struct class_146568950 *)(v1))); return;
}

void sub_145897790(struct s_145897790_0 *a1)
{
    uint64_t local_10;

    local_10 = a1->f0x18_64;
    sub_1458977c0(&local_10);
    sub_141b18a00(a1, 0, 0); return;
}

void sub_1458977c0(void *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 1);
        *(uint64_u *)a1 = 0;
    }
    return;
}

void sub_1458977f0(struct s_1458977f0_0 *a1)
{
    struct s_141b18b50_0 *v1;
    int32_t v2;
    uint64_t v3;

    v1 = (struct s_141b18b50_0 *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (int64_t)v2 << 4;
        do {
            sub_141b18b40(v1);
            v1 = ((struct s_140058f30_0 *)(((char *)((void *)v1)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = (struct s_141b18b50_0 *)a1->f0x10_64;
    }
    a1->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x10_64 = 0;
    a1->f0x8_32 = 0;
    sub_141b18b40(((struct s_140058f30_0 *)(((char *)((void *)a1)) + 64)));
    sub_1412da940(((struct s_1412da940_0 *)(((char *)((void *)a1)) + 32)));
    sub_145897870(((struct s_141b18be0_0 *)(((char *)((void *)a1)) + 8))); return;
}

void sub_145897870(struct s_145897870_0 *a1)
{
    struct s_141b18b50_0 *v1;
    int32_t v2;
    uint64_t v3;

    v1 = (struct s_141b18b50_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (int64_t)v2 << 4;
        do {
            sub_141b18b40(v1);
            v1 = ((struct s_140058f30_0 *)(((char *)((void *)v1)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = (struct s_141b18b50_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
