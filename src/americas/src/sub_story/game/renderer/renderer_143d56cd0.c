#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143d56cd0.h"

int8_t sub_143d56cd0(uint32_t a1, void *a2, uint32_t a3)
{
    if (((a1 > a3) & ((int32_t)a3 > -1)) != 1) {
        return 0;
    }
    return *(uint8_t *)(a2 + (uint64_t)a3 * 1344 + 1168);
}
