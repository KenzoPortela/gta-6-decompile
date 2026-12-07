#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423dc550.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"

void sub_1423dc550(struct s_1423dc550_0 *a1, void *a2)
{
    uint128_t v1;

    v1 = a1->f0x8_32;
    *(uint128_t *)a2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    return;
}
