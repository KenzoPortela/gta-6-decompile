#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e7e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e7eb0.h"

uint64_t sub_1414e7e60(void *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint8_t local_98[136];

    sub_1414e7eb0(local_98, 128, a3, a4, 0, 0);
    return VCALL(a1, 35)(a1, local_98);
}
