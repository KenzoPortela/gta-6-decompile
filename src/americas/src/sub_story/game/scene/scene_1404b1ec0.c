#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1404b1ec0.h"

uint64_t sub_1404b1ec0(void *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 88))(a1)   != 0) {
        v1 = VCALL(a1, 86)(a1, a2);
        *(uint32_u *)a3 = v1;
        if ((uint32_t)v1 <= 7) {
            v2 = (v1 & 0xffffffffffffff00) | lshr8(254, (uint8_t)v1 & 0x1f);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
