#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bbd3c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f8220.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/script/script_14074a300.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc3540.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"

void sub_145bbd3c0(struct s_1402a6520_1 *a1, uint64_t a2, uint64_t a3)
{
    struct s_145bbd3c0_32 *v1;
    uint64_t v2;
    struct s_144ef3fe0_0 *v3;

    v1 = *(ptr_u *)&g_14ab5d000;
    *(uint128_u *)a1 = 0;
    v2 = sub_14074a300(v1->f0x0_32, v1->f0x8_64, a2);
    if (v2 != 0) {
        v3 = (struct s_144ef3fe0_0 *)sub_141dc3540(*(uint64_u *)&g_149df7ad8, v2, a3);
        if (v3 != NULL) {
            sub_1402a6520(v3, a1, 2); return;
        }
    }
    return;
}
