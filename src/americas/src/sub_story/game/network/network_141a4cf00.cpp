#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a4cf00.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/streaming/streaming_140609df0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c753c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_1456f74d0.h"

uint64_t class_14631a0a0::vf8(struct s_140231120_60 *a2)
{
    uint32_t v1, v2;
    struct s_141a4d0e0_0 *v3;
    struct class_146316510 *v4;
    struct s_141a4d070_0 *v5;
    struct class_146316510 *v6;
    struct s_141a4d070_0 *v7;
    struct class_146316510 *v8;
    uint64_t v9;
    struct s_141a4d160_0 *v10;
    struct class_146316510 *v11;
    uint32_t local_24;

    v1 = a2->f0x140_32;
    sub_141a4d060(&local_24);
    v2 = this->f0x8_32 + local_24;
    v3 = ((struct s_141a4d0e0_0 *)(*(ptr_u *)&g_147bc7e60));
    v4 = (struct class_146316510 *)sub_144f97130(24);
    if (v4 != NULL) {
        v4->f0x8_32 = v1;
        v4->vt = ((struct class_146316510_vtbl *)((void *)&g_146316510));
        v4->f0x10_32 = v2;
        v4->f0x14_16 = 10;
        v4->f0x16_8 = 1;
    }
    sub_141a4d0e0(v3, v4);
    v5 = ((struct s_140598160_0 *)(*(ptr_u *)&g_147bc7e58));
    v6 = (struct class_146316510 *)sub_144f97130(24);
    if (v6 != NULL) {
        v6->f0x8_32 = v1;
        v6->vt = ((struct class_146316510_vtbl *)((void *)&g_146316510));
        v6->f0x10_32 = v2;
        v6->f0x14_16 = 10;
        v6->f0x16_8 = 1;
    }
    sub_141a4d070(v5, v6);
    v7 = ((struct s_140598160_0 *)(*(ptr_u *)&g_147bc7e68));
    v8 = (struct class_146316510 *)sub_144f97130(24);
    if (v8 != NULL) {
        v8->f0x8_32 = v1;
        v8->vt = ((struct class_146316510_vtbl *)((void *)&g_146316510));
        v8->f0x10_32 = v2;
        v8->f0x14_16 = 10;
        v8->f0x16_8 = 1;
    }
    v9 = sub_141a4d070(v7, v8);
    if (this->f0x11_8 != 1) {
        return v9;
    }
    v10 = ((struct s_141a4d160_0 *)(*(ptr_u *)&g_14999abc0));
    v11 = (struct class_146316510 *)sub_144f97130(24);
    if (v11 != NULL) {
        v11->f0x8_32 = v1;
        v11->vt = ((struct class_146316510_vtbl *)((void *)&g_146316510));
        v11->f0x10_32 = v2;
        v11->f0x14_16 = 10;
        v11->f0x16_8 = 1;
    }
    return sub_141a4d160(v10, v11);
}

void sub_141a4d060(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146970788;
    return;
}

uint64_t sub_141a4d070(struct s_141a4d070_0 *a1, void *a2)
{
    void *v1, *v5;
    uint32_t v2, v3;
    uint64_t v4;

    v1 = ((char *)((void *)a1)) + 80;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x44_32;
    if (v2 == a1->f0x40_32) {
        v3 = v2 >> 1;
        ((void (*)(FD_ANYARGS))sub_1456f74d0)(((char *)((void *)a1)) + 64, (v2 > 1 ? v3 : 1) + v2, (uint8_t)v3);
        v4 = a1->f0x44_32;
    } else {
        v4 = v2;
    }
    v5 = (void *)a1->f0x48_64;
    a1->f0x44_32 = v4 + 1;
    *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 3)) = a2;
    return ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144d9dab0)(v1, __noarg)));
}

void sub_141a4d0e0(struct s_141a4d0e0_0 *a1, void *a2)
{
    void *v1, *v5;
    uint32_t v2, v3;
    uint64_t v4;

    v1 = ((char *)((void *)a1)) + 600;
    sub_140c75480(((struct s_140c75480_0 *)(v1)));
    if (a2 != NULL) {
        v2 = a1->f0x24c_32;
        if (v2 == a1->f0x248_32) {
            v3 = v2 >> 1;
            ((void (*)(FD_ANYARGS))sub_1456f74d0)(((char *)((void *)a1)) + 584, (v2 > 1 ? v3 : 1) + v2, (uint8_t)v3);
            v4 = a1->f0x24c_32;
        } else {
            v4 = v2;
        }
        v5 = (void *)a1->f0x250_64;
        a1->f0x24c_32 = v4 + 1;
        *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 3)) = a2;
    }
    sub_144e9b630(((struct s_140c75480_0 *)(v1))); return;
}

uint64_t sub_141a4d160(struct s_141a4d160_0 *a1, struct class_146316510 *a2)
{
    void *v1, *v5;
    uint32_t v2, v3;
    uint64_t v4;

    v1 = ((char *)((void *)a1)) + 16;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (a2 != NULL) {
        v2 = a1->f0x514_32;
        if (v2 == a1->f0x510_32) {
            v3 = v2 >> 1;
            ((void (*)(FD_ANYARGS))sub_1456f74d0)(((char *)((void *)a1)) + 1296, (v2 > 1 ? v3 : 1) + v2, (uint8_t)v3);
            v4 = a1->f0x514_32;
        } else {
            v4 = v2;
        }
        v5 = (void *)a1->f0x518_64;
        a1->f0x514_32 = v4 + 1;
        *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 3)) = a2;
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}
