#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5d10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_1433d8990.h"
#include "americas/src/sub_story/game/camera/camera_1433d8cc0.h"

struct class_14659e650 *sub_144fc5d10(uint64_t a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)a2 + 64);
    if (v1 == (uint64_t)class_1463ff400__vf8) {
        return *(ptr_u *)&g_146b20f80;
    }
    if (__builtin_expect(!!(v1 == (uint64_t)class_1463ff360__vf8), 1)) {
        return *(ptr_u *)&g_146b20c58;
    }
    return ((fn_t)v1)(a2, a2);
}
