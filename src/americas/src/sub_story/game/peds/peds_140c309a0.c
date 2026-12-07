#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c309a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/audio/audio_140075fa0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3f360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc9da0.h"
#include "americas/src/sub_story/game/animation/animation_14521d420.h"
#include "americas/src/sub_story/game/camera/camera_14549cf40.h"

void sub_140c309a0(struct s_140c309a0_0 *a1)
{
    void *v1;
    uint8_t local_40[40];

    v1 = (void *)a1 + 32;
    sub_140c30a20(a1->f0x80_64, v1);
    sub_14549cf40(a1->f0x10_64, v1);
    sub_144fc9da0(local_40, a1->f0x10_64, v1, 0);
    a1->f0x60_8 = (uint8_t)sub_140c30a10(a1->f0x0_64, local_40, v1);
    sub_144e2aa90(local_40);
    return;
}

int8_t sub_140c30a10(void *a1, struct s_140075fa0_2 *a2, struct s_140075fa0_3 *a3)
{
    return sub_140075fa0(a1, 0, a2, a3);
}

void sub_140c30a20(struct s_144e3f3b0_1 *a1, struct s_140c30a20_1 *a2)
{
    struct s_140c30a20_32 *v1;
    uint64_t v2, v3, v4;

    sub_14521d420(a2, a1, 0, 0, 1);
    v1 = *(ptr_u *)&g_149fe6540;
    v2 = v1->f0x30_64;
    v3 = v1->f0x38_64;
    if (v2 != 0) {
        v4 = ((fn_t)v3)(v2);
    } else {
        v4 = ((fn_t)v3)(v2);
    }
    a2->f0x10_64 = v4;
    return;
}
