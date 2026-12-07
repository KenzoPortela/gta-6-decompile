#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144767890.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd9740.h"
#include "americas/src/sub_story/game/network/network_141642390.h"

void sub_144767890(struct s_144767890_0 *a1)
{
    struct s_144767890_32 *v1;
    uint16_t v2;
    uint32_t v3;

    v1 = (struct s_144767890_32 *)a1->f0x8_64;
    if (a1->f0x0_8 != 1) {
        v2 = 0;
    } else {
        v3 = ~(uint32_t)v1->f0x199b8_8 & 1;
        v2 = (v3 << 8) | v3;
    }
    sub_141642390(v1, 4, a1->f0x10_64, a1->f0x18_64, v2, 0, 0);
    return;
}
