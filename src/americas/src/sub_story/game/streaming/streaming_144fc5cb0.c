#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5cb0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14038d8c0.h"

struct class_14659e650 *sub_144fc5cb0(uint64_t a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)a2 + 8);
    if (__builtin_expect(!!(v1 != (uint64_t)class_14655c560__vf1), 0)) {
        return ((fn_t)v1)(a2, a2);
    }
    return *(ptr_u *)&g_146c62410;
}
