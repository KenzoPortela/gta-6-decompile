#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14243e6b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int32_t sub_14243e6b0(struct s_14243e6b0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = (uint64_t)v1 * 208;
    v3 = 0;
    while (*(uint8_t *)((void *)a1 + v3 + 212) == 0) {
        v3 = v3 + 208;
        if (v2 == v3) {
            return 0xffffffff;
        }
    }
    return (uint32_t)(v3 >> 4) * 0xc4ec4ec5;
}
