#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145912920.h"
#include "americas/src/sub_story/game/network/network_141c27a60.h"
#include "americas/src/sub_story/game/network/network_141c27aa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_145912920(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint8_t local_60[60];

    sub_141c27a60(local_60);
    v1 = sub_141c27aa0(a1, a2, a3, local_60);
    if (*(uint16_u *)&local_60[58] != 0) {
        v2 = *(uint64_u *)&local_60[48];
        if (v2 != 0) {
            sub_144d9c130(v2);
            v1 = (uint32_t)v1;
        }
    }
    return v1;
}
