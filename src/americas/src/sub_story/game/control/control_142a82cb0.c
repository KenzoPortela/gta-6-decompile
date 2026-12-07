#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142a82cb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/network/network_142a2bcb0.h"

int8_t sub_142a82cb0(struct s_142a82cb0_0 *a1, struct s_142a82cb0_1 *a2)
{
    struct s_142a82cb0_32 *v1;
    uint32_t v2;

    v1 = (struct s_142a82cb0_32 *)sub_142a2bcb0(a2->f0xf8_64);
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v2 = v1->f0x18_32;
    }
    *(uint64_u *)a1->f0x0_64 = v2 == *(uint32_u *)a1->f0x8_64 ? (uint64_t)a2 : 0;
    return *(uint64_u *)a1->f0x0_64 != 0;
}
