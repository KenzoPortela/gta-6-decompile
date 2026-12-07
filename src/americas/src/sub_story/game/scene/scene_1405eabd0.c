#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1405eabd0.h"
#include "americas/src/sub_story/game/camera/camera_140808b80.h"

uint64_t sub_1405eabd0(uint8_t a1)
{
    uint64_t v1;

    v1 = sub_140808b80();
    if (__builtin_expect(!!((uint32_t)v1 != 0), 0)) {
        return   v1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_1405eac00)(a1);
}

void sub_1405eac00(uint8_t a1)
{
    if (*(uint8_t *)&g_147b95860 == 1) {
        *(uint8_t *)&g_147b95861 = a1;
    }
    return;
}
