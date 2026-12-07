#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f90600.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"

void class_1463b4f30__vf69(uint64_t a1, struct s_144e4df70_0 *a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    float v1;

    v1 = as_f32(a5);
    if (as_f32((uint32_t)a3) >= 0.0f) {
        sub_144e4df00(a2, 0xaa8b19a2, a3);
    }
    if (as_f32((uint32_t)a4) >= 0.0f) {
        sub_144e4df00(a2, 0x33b86d92, a4);
    }
    if (__builtin_expect(!!(v1 >= 0.0f), 0)) {
        sub_144e4df00(a2, 0xbfe5cb04, v1); return;
    }
    return;
}
