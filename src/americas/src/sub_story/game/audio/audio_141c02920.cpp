#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141c02920.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/scene/scene_1404b09f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141947420.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6a10.h"
#include "americas/src/sub_story/game/audio/audio_145265ed0.h"

void *sub_141c02920(struct s_141c02920_0 *a1)
{
    void *v1, *v2;
    struct s_1451e6a10_0 *v3;
    uint8_t v4;
    struct s_1404b0740_0 *v5;
    struct s_141c02920_33 *v6;
    uint32_t v7, v8;

    v1 = (void *)sub_145265ed0(a1->f0x8_64);
    if (v1 == NULL) {
        v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        v3 = (struct s_1451e6a10_0 *)VCALL(v2, 36)(v2);
        v4 = *(uint8_t *)(((char *)((void *)v3)) + *(uint8_t *)&g_14abc3b60 + 192);
        if (v4 == 255) {
            v5 = NULL;
        } else {
            v5 = ((struct s_1400cf4b0_33 *)(*(ptr_u *)(((char *)((void *)v3)) + ((uint64_t)v4 << 3) + 16)));
        }
        sub_1404b0740(v5);
        v6 = (struct s_141c02920_33 *)sub_14021d300(((struct class_1463d19b0 *)(*(uint64_u *)(*(uint64_u *)&g_14ab7ef10 + 16))), ((struct s_14003d350_38 *)(a1->f0x8_64 & 0xfffffffffffffff0)), 0, 0, 0, 0);
        if (v6 != NULL) {
            v7 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            sub_1404b0710(v5, 0x275822c4, v6);
            v8 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 0)(v6, 1);
            }
        }
        v1 = (void *)sub_144e96700(((struct s_141035750_0 *)(&g_149aaef18)));
        if (v1 == NULL) {
            v1 = (void *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 152, 16);
        }
        ((struct class_1465e3e30 *)((struct class_1465e3e30 *)v1))->ctor(v3, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        sub_1451e6a10(v3, ((struct class_14667aad0 *)(v1)));
        sub_141947420(a1);
    } else {
        sub_1404b09f0(((struct class_1465e3e30 *)(v1)), 1);
    }
    return v1;
}
