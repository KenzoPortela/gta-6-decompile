#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5ce0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_143755e20.h"
#include "americas/src/sub_story/game/renderer/renderer_145eef190.h"

struct class_14659e650 *sub_144fc5ce0(uint64_t a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)a2 + 48);
    if (__builtin_expect(!!(v1 != (uint64_t)class_146501a20__vf6_off1), 0)) {
        return ((fn_t)v1)(a2, a2);
    }
    return *(ptr_u *)&g_146ba87f8;
}
