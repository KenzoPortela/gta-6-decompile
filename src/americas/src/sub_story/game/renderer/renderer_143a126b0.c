#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a126b0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a09220.h"

int8_t sub_143a126b0(void *a1, struct s_143a126b0_1 *a2)
{
    uint8_t v1;
    uint32_t v2;

    v1 = 1;
    if (a2->f0x110_32 == *(uint32_u *)*(uint64_u *)a1) {
        v2 = a2->f0x124_32;
        if (((uint8_t)v2 & 4) != 0) {
            a2->f0x124_32 = v2 & 0xfffffffb;
            v1 = 0;
        }
    }
    return v1;
}
