#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fda710.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/scene/scene_140637e40.h"
#include "americas/src/sub_story/game/scene/scene_1409c7b80.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"

void sub_141fda710(uint32_t a1, uint32_t a2)
{
    struct s_141fda710_32 *v1;
    int32_t v2;
    uint64_t v3;
    struct s_140637e40_0 *v4;

    v1 = (struct s_141fda710_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x670_32;
    if (v2 < 1) {
        if (((uint8_t)a2 & 8) != 0) {
            sub_140483540(v1); return;
        }
        return;
    }
    v3 = 0;
    do {
        if (!((a2 >> ((uint32_t)v3 & 0x1f)) & 1)) goto continue_b6;
        v4 = *(ptr_u *)((void *)v1 + (v3 << 3) + 1616);
        if (v4 != NULL) {
            sub_140637e40(v4);
        }
    continue_b6:
        v3 = v3 + 1;
    } while ((uint64_t)v2 != v3);
    if (((uint8_t)a2 & 8) != 0) {
        sub_140483540(v1); return;
    }
    return;
}
