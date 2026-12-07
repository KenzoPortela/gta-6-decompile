#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fb0e30.h"
#include "americas/src/sub_story/game/network/network_1406d1780.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"

void sub_141fb0e30(struct s_141fb0e30_0 *a1)
{
    uint32_t v1, v3;
    struct s_141fb0e30_32 *v2;

    v1 = a1->f0x190_32;
    if (((uint8_t)v1 & 0x10) != 0) {
        return;
    }
    v2 = (struct s_141fb0e30_32 *)sub_140e8f270(a1->f0x88_64, a1->f0x19a_8, 0);
    if (v2 != NULL) {
        if ((uint8_t)sub_140e8f260(v2->f0xf0_16, v2->f0xf8_64) != 0 || v2->f0xb0_64 != 0) {
            return;
        }
        v3 = a1->f0x190_32;
    } else {
        v3 = v1;
    }
    a1->f0x190_32 = v3 | 0x200;
    if (a1->f0x8_32 != 2) {
        sub_140e93420(a1); return;
    }
    return;
}
