#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144e23f40.h"
#include "americas/src/sub_story/game/animation/animation_140303030.h"

void *sub_144e23f40(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 & 0x3fffff;
    if (v1 == 0x3fffff) {
        v2 = 0xffffffff;
    } else {
        v2 = v1;
    }
    return (void *)((uint64_t)v2 * 6 + *(uint64_u *)&g_149df7920);
}
