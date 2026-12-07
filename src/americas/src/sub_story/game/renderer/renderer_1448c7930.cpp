#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c7930.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_1421275d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145a3be80.h"

uint64_t class_146690700__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea1d8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd7918 + 104));
        *(uint64_u *)&g_149fea1d8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146690700__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd7918));
}

struct class_1466906d0 *sub_1448c7990(void)
{
    struct class_1466906d0 *v1;

    v1 = (struct class_1466906d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1466906d0 *)(v1))->ctor();
    }
    return v1;
}

uint64_t class_1466906d0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea1c0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd7938 + 104));
        *(uint64_u *)&g_149fea1c0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
