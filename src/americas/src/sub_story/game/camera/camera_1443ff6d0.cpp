#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1443ff6d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_14264b800.h"
#include "americas/src/sub_story/game/camera/camera_1443ff640.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_146616710::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14264b800_0 *v1, *v2;

    v1 = (struct s_14264b800_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_14264b800_0 *)sub_14264b800(v1);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}
