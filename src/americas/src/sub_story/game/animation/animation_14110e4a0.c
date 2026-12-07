#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14110e4a0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/camera/camera_140f05120.h"
#include "americas/src/sub_story/game/animation/animation_14110e510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_1450e0be0.h"

void sub_14110e4a0(struct class_146479940 *a1, struct s_1450e0be0_0 *a2, struct class_146484690 *a3, void *a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    sub_1450e0be0(a2, a3);
    sub_14110e510(a3, (void *)a1 + 40, 0, a1->f0x68_32);
    sub_144ed0120(a2, 0, a4);
    sub_144ed0120(a2, 1, v1); return;
}
