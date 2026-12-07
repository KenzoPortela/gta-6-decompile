#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d27f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/animation/animation_142126f90.h"
#include "americas/src/sub_story/game/task/ai_142127170.h"
#include "americas/src/sub_story/game/renderer/renderer_145713aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145713ab0.h"

struct class_14659e650 *sub_1452d27f0(uint64_t a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)a2 + 16);
    if (v1 == (uint64_t)class_1466911e0__vf2) {
        return *(ptr_u *)&g_146dd7e70;
    }
    if (__builtin_expect(!!(v1 == (uint64_t)class_1466912a0__vf2), 0)) {
        return *(ptr_u *)&g_146dd7f28;
    }
    return ((fn_t)v1)(a2, a2);
}
