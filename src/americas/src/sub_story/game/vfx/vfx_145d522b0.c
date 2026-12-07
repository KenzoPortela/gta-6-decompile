#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d522b0.h"
#include "americas/src/sub_story/game/system/system_14074bdc0.h"

uint64_t sub_145d522b0(void *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_14074bdc0(*(uint8_t *)(a1 + 8), a2);
    if ((uint32_t)v1 != 76) {
        v2 = (uint32_t)v1 - 39;
        if (v2 > 35) {
            return v2;
        }
        if (!(((uint64_t)0xa22000001 >> ((uint64_t)v2 & 0x3f)) & 1)) {
            return v2;
        }
        v1 = v2;
    }
    *(uint8_t *)(a1 + 72) = 0;
    return v1;
}
