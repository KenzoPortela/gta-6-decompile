#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14039da60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002d3d0.h"
#include "americas/src/sub_story/game/physics/physics_1400c4a80.h"
#include "americas/src/sub_story/game/network/network_1448b6b30.h"
#include "americas/src/sub_story/game/physics/physics_1448b7070.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"

void sub_14039da60(struct s_144ea31c0_0 *a1, int32_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    struct class_14668c0b0 *v1;
    uint64_t v2;

    v1 = (struct class_14668c0b0 *)sub_1448b6fe0(a1, (uint32_t)a2, a3, a4, a8, a5, a6, a7);
    if (a2 > -431293834) {
        if (a2 == -431293833) {
            sub_1448b7070(v1, &g_149e46820);
            v2 = (uint64_t)&g_149e46868;
            sub_1448b7070(v1, v2); return;
        }
        if (a2 == 434196973) {
            v2 = (uint64_t)&g_149e46748;
            sub_1448b7070(v1, v2); return;
        }
        if (a2 == 1723781937) {
            v2 = (uint64_t)&g_149e46790;
            sub_1448b7070(v1, v2); return;
        }
    } else {
        if (a2 == -1738035598) {
            v2 = (uint64_t)&g_149e467d8;
            sub_1448b7070(v1, v2); return;
        }
        if (a2 == -1666843997) {
            sub_1448b7070(v1, &g_149e46748);
            v2 = (uint64_t)&g_149e46790;
            sub_1448b7070(v1, v2); return;
        }
        if (a2 == -1191489527) {
            sub_1448b7070(v1, &g_149e468b0);
            v2 = (uint64_t)&g_149e468f8;
            sub_1448b7070(v1, v2); return;
        }
    }
    return;
}
