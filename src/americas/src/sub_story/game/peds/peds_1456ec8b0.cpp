#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ec8b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/system/system_140518a00.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/renderer/renderer_14082e1f0.h"
#include "americas/src/sub_story/game/physics/physics_14082e230.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_1450af310.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_1456ec8b0(struct s_1456ec8b0_0 *a1, struct s_1456ec8b0_1 *a2)
{
    struct s_1456ec8b0_32 *v1;
    void *v2;
    uint32_t v3;
    struct s_1456ec8b0_33 *v4;
    struct s_1450af310_0 *v5;
    struct class_146279a30 *v6;
    struct s_1450cb0e0_0 *v7;
    uint64_t v8;
    uint128_t local_158;
    uint8_t local_148[41];
    uint64_t local_48;

    v1 = (struct s_1456ec8b0_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v1 != NULL) {
        if ((v1->f0x10_8 & 0x20) != 0) {
            v2 = (void *)v1->f0x898_64;
            if (v2 != NULL) {
                local_158 = *(uint128_t *)(((char *)(v2)) + 96);
                if ((uint8_t)sub_14082e6a0(&local_158) != 0) {
                    return;
                }
            }
        }
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_1456ec8b0_33 *)sub_144eb3750(v3);
    if (v4 != NULL) {
        v5 = (struct s_1450af310_0 *)sub_144fdf400(v4->f0x9c_32);
        if (v5 != NULL) {
            if ((uint8_t)sub_1450af310(v5, 451, 0) == 0) {
                return;
            }
            ((struct class_146279a30 *)((struct class_146279a30 *)local_148))->ctor_2(a2);
            sub_14082e1f0(((struct class_14626cb90 *)(local_148)), -1.0f);
            *(uint8_t *)&local_148[40] = *(uint8_t *)&local_148[40] | 0x10;
            v6 = (struct class_146279a30 *)((struct class_146279a30 *)((struct class_146279a30 *)local_148))->vf140();
            sub_140871790(v4->f0x9c_32, v6);
            *(ptr_u *)local_148 = (void *)&g_1467149b0;
            v7 = (struct s_1450cb0e0_0 *)local_48;
            if (v7 != NULL) {
                sub_1450cb0e0(v7, &local_48);
            }
            local_48 = 0;
            ((struct class_146209880 *)((struct class_146209880 *)local_148))->dtor();
            return;
        }
    }
    v8 = sub_144e24670(v3);
    if (v8 == 0) {
        return;
    }
    sub_14051f9f0(((struct s_14051f9f0_0 *)(local_148)));
    *(ptr_u *)local_148 = a2;
    *(uint32_u *)&local_148[12] = 4;
    *(uint8_t *)&local_148[9] = *(uint8_t *)&local_148[9] | 0x30;
    sub_14051fcb0(((struct s_14051fcb0_0 *)(v8 + 7856)), ((struct s_14051fcb0_1 *)(local_148)), 0);
    return;
}

struct class_146279a30 *class_146279a30::vf140()
{
    struct class_146279a30 *v1;

    v1 = (struct class_146279a30 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146279a30 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

struct class_146279a30 *class_146279a30::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146279a30_vtbl *)((void *)&g_146279a30));
    this->f0x10_32 = 451;
    return this;
}

struct class_146279a30 *class_146279a30::ctor_2(struct s_1400016d0_33 *a2)
{
    uint128_t local_38;
    uint8_t local_28[16];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146279a30_vtbl *)((void *)&g_146279a30));
    this->f0x10_32 = 451;
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_38, local_28);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_28, a2, 0);
    return this;
}
