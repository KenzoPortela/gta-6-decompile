#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14300ce80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/renderer/renderer_1412854e0.h"
#include "americas/src/sub_story/game/peds/peds_142dbbd40.h"
#include "americas/src/sub_story/game/physics/physics_14300af80.h"
#include "americas/src/sub_story/game/camera/camera_1440ecdf0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

void sub_14300ce80(struct s_14300ce80_0 *a1, void *a2)
{
    struct s_14300ce80_32 *v1;
    uint64_t v2;
    struct s_14300ce80_33 *v3;
    uint8_t local_a8[144];

    v1 = (struct s_14300ce80_32 *)((fn_t)*(uint64_u *)&g_146cad498)();
    if (a1->f0x30_8 != 3) {
        if (v1->f0x14c_8 != 1) {
            sub_1440ece90(local_a8, v1, a2);
            ((uint64_t (*)(FD_ANYARGS))sub_140adf130)(a1, local_a8, 0);
        } else {
            sub_1440ecdf0(local_a8, v1, a2);
            sub_1412854e0(a1, local_a8);
        }
        return;
    }
    v2 = v1->f0x10_64;
    v3 = (struct s_14300ce80_33 *)sub_144dd7540(a1->f0x9c_32);
    if (((v2 == 0) | (v3 == NULL)) != 0 || v2 != v3->f0x898_64) {
        sub_14300bd10(a1, 0); return;
    }
    sub_142dbc480(v3->f0x8_64, 1, 0.0, 2000); return;
}
