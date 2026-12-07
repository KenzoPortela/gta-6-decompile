#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a0e710.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/animation/animation_1431a88c0.h"
#include "americas/src/sub_story/game/animation/animation_1431a88f0.h"
#include "americas/src/sub_story/game/animation/animation_1431a8920.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"

uint64_t sub_140a0e710(struct s_144d9e2f0_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 == 3), 0)) {
        return sub_1431a8920(a1);
    }
    if (a2 == 2) {
        return sub_1431a88f0(a1);
    }
    if (a2 == 1) {
        return sub_1431a88c0(a1);
    }
    return 0;
}
