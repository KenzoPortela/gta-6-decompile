#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145250e80.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_145ee3340.h"

struct class_14659e650 *sub_145250e80(uint64_t a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)a2 + 64);
    if (__builtin_expect(!!(v1 == (uint64_t)class_146484ce0__vf8), 1)) {
        return *(ptr_u *)&g_146b78c28;
    }
    return ((fn_t)v1)(a2, a2);
}
