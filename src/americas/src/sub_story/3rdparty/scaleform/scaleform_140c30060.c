#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c30060.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"

void sub_140c30060(struct s_140c30060_0 *a1, void *a2)
{
    uint32_t v1, v2;

    a1->f0x0_64 = (uint64_t)a2;
    v1 = 0xffffffff;
    do {
        v2 = v1 + 1;
        v1 = v2;
    } while (*(uint8_t *)(a2 + (uint64_t)v1 * 40) != 0);
    a1->f0x8_32 = v2;
    return;
}
