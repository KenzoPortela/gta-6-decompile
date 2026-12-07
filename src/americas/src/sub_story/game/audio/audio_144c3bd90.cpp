#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c3bd90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/text/text_140341f90.h"
#include "americas/src/sub_story/game/audio/audio_14066d670.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/renderer/renderer_140fa98f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fff60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e29d40.h"
#include "americas/src/sub_story/game/scene/scene_14509c0b0.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"

void sub_144c3bd90(void *a1)
{
    sub_144c3bf20(((struct s_140fa9dd0_42 *)(*(uint64_u *)a1))); return;
}

void sub_144c3bda0(void *a1, uint64_t a2, struct s_144c3bdb0_1 *a3)
{
    sub_144c3bdb0(((struct s_144c3bdb0_0 *)(*(uint64_u *)a1)), a3); return;
}

void sub_144c3bdb0(struct s_144c3bdb0_0 *a1, struct s_144c3bdb0_1 *a2)
{
    struct s_144c3bdb0_32 *v1;
    uint64_t v2, v4;
    struct s_144c3bdb0_34 *v3;
    uint64_t local_78;
    uint8_t local_70[8];
    uint128_t local_68;
    uint8_t local_58[24];
    uint8_t local_40[32];

    ((struct class_1462e6510 *)((struct class_1462e6510 *)a2))->class_14633e180__vf41_off1(0, 0, 6);
    if ((a2->f0xa4_32 & 0xfffe) == 0x7ffe) {
        sub_14509c0b0(a2, *(uint32_u *)&g_14ab45df0, 0, 0);
        v1 = (struct s_144c3bdb0_32 *)sub_144e29d40(a2->f0x9c_32);
        if (v1 != NULL) {
            sub_14128acf0(((struct class_1462064c0 *)(v1)), 1);
            local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_68, local_58);
            VCALL(v1, 2)(v1, local_58);
        }
    }
    *(ptr_u *)local_40 = &local_78;
    *(ptr_u *)&local_40[8] = (void *)sub_144c3bf00;
    *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
    local_78 = (uint64_t)a2;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), local_70);
    sub_140242550(local_40);
    a1->f0xa0_64 = (uint64_t)a2;
    sub_1401de7d0(a2);
    a1->f0x9c_32 = 0xffffffff;
    a1->f0x98_8 = 2;
    if (a1->f0xa8_64 == 0) {
        sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), &local_78);
        v2 = sub_140341f90(*(uint32_u *)(local_78 + 120), 0);
        v3 = (struct s_144c3bdb0_34 *)a2->f0x20_64;
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = v3->f0x60_64;
        }
        sub_140c528f0(((struct s_140324ed0_0 *)(((char *)((void *)a1)) + 168)), v4, (uint16_t)v2, 1);
    }
    return;
}

uint64_t sub_144c3bf00(void *a1)
{
    return ((struct class_1462e6510 *)((struct class_1462e6510 *)*(uint64_u *)a1))->class_14633e180__vf60_off1(3, 0, 0);
}

void sub_144c3bf20(struct s_144c3bf20_0 *a1)
{
    a1->f0x9c_32 = 0xffffffff;
    a1->f0x98_8 = 3;
    return;
}
