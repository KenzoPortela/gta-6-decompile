#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458966c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/frontend/frontend_140be8da0.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/stats/stats_141ba5cc0.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

void sub_1458966c0(struct class_1463d6530 *a1, uint8_t a2, uint8_t a3)
{
    struct s_1458966c0_32 *v1;
    uint32_t v2;
    struct s_1458966c0_33 *v3;
    struct class_14665a300 *v4;
    struct class_146714550 *v5;
    struct s_1458966c0_34 *v6;

    v1 = (struct s_1458966c0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1458966c0_33 *)sub_1450f21c0(v2);
    if (v3 != NULL) {
        if ((uint8_t)sub_144ead4e0(v3->f0x8_64, ((void *)(v3->f0x28_64))) != 0) {
            return;
        }
    }
    if (a2 != 0) {
        if ((uint8_t)sub_14506d5a0(v2) == 0) {
            return;
        }
        v4 = (struct class_14665a300 *)sub_1446310d0(f32_to_i64_trunc(*(float_u *)(a1->f0x8_64 + 12) * 1000.0f), 0xffffffff, -1.0f, 0);
        v5 = (struct class_146714550 *)sub_140871a00();
        if (v5 == NULL) {
            v4->vt->vf0(v4, 1); return;
        }
        ((struct class_146209880 *)((struct class_146209880 *)v5))->ctor();
        v5->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
        v5->f0x10_32 = 344;
        v5->f0xa0_16 = 0;
        v5->f0xa8_64 = (uint64_t)v4;
        sub_140871790(*(uint32_u *)(a1->f0x10_64 + 156), v5); return;
    }
    if (a3 == 0) {
        return;
    }
    v6 = (struct s_1458966c0_34 *)sub_144d9f7c0(v2);
    if (v6 != NULL) {
        if ((uint8_t)sub_144f87190((__clobbered_rcx & 0xffffffffffffff00) | v6->f0xf45_8, 0) != 0) {
            return;
        }
    }
    if ((uint8_t)sub_14506d5a0(v2) == 0) {
        return;
    }
    sub_145896810(v1); return;
}

void sub_145896810(struct s_145896810_0 *a1)
{
    struct class_146210750 *v1;
    uint64_t v2;

    v1 = (struct class_146210750 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        ((struct class_146210750 *)(v1))->ctor_2(0, 0, 0, 0x3e000000, 0);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}
