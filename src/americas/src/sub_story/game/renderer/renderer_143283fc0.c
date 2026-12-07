#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143283fc0.h"

int32_t sub_143283fc0(uint64_t a1, void *a2)
{
    bool v1;

    v1 = (int32_t)a1 < 5;
    *(uint8_t *)a2 = v1;
    return a1 + ((uint64_t)v1 << 2) - 5;
}
