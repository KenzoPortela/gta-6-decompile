#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f00f70.h"

int32_t class_146590010__vf71(uint64_t a1, uint64_t a2)
{
    uint32_t v1;

    if (a2 == 0) {
        if (*(uint8_t *)&g_14999ac06 != 0) {
            v1 = 1;
        } else {
            *(uint8_t *)&g_14999ac06 = 1;
            v1 = 1;
        }
    } else {
        v1 = 24;
    }
    return v1;
}
