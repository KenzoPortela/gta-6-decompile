#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140dbff00.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/audio/audio_140828960.h"
#include "americas/src/sub_story/game/camera/camera_1436308f0.h"

uint64_t sub_140dbff00(struct class_146480a10 *a1)
{
    uint64_t v1;
    void *v2, *v3, *v4, *v5, *v6, *v7;

    v1 = sub_140558e80(((struct s_14049f7d0_32 *)(a1->f0x58_64)));
    v2 = (void *)a1->f0x78_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v1 = VCALL(v2, 6)(v2);
        v3 = (void *)a1->f0x78_64;
        if (v3 != NULL) {
            a1->f0x78_64 = 0;
            v1 = VCALL(v3, 3)(v3, 1);
        }
    }
    a1->f0x80_32 = 0;
    v4 = (void *)a1->f0x68_64;
    if (v4 != NULL) {
        v1 = VCALL(v4, 6)(v4);
        v5 = (void *)a1->f0x68_64;
        if (v5 != NULL) {
            v1 = VCALL(v5, 3)(v5, 1);
        }
    }
    a1->f0x68_64 = 0;
    v6 = (void *)a1->f0x70_64;
    if (v6 != NULL) {
        v1 = VCALL(v6, 6)(v6);
        v7 = (void *)a1->f0x70_64;
        if (v7 != NULL) {
            v1 = VCALL(v7, 3)(v7, 1);
        }
    }
    a1->f0x70_64 = 0;
    return v1;
}

int32_t class_146481d30::vf6()
{
    struct s_140dbffb0_32 *v1;

    v1 = (struct s_140dbffb0_32 *)this->f0x98_64;
    sub_140828ac0(this, v1->f0x8c_32, ((void *)(v1->f0x90_64)));
    return ((struct class_146480a10 *)((struct class_146480a10 *)this))->vf6();
}

int32_t class_146480a10::vf6()
{
    struct s_143631350_0 *v1;

    v1 = (struct s_143631350_0 *)this->f0x60_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_143631350(v1);
    }
    sub_140dbff00(this);
    return ((struct class_14647c600 *)((struct class_14647c600 *)this))->vf6();
}
