#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e8bec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/control/control_141a1fc30.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_145e8bec0(struct s_145e8bec0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v6;
    struct s_145e8bec0_32 *v3;
    struct s_141a1fce0_0 *v4;
    struct s_145e8bec0_33 *v5;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_145e8bec0_32 *)sub_14526e340(local_20);
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(ptr_u *)&g_14a922f80;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_145e8bec0_33 *)sub_141a1fce0(v4, a2);
    if (v5 != NULL && v5->f0x19_8 == 1) {
        v6 = sub_1450ab0d0(v3->f0x9c_32);
        if (v6 != 0) {
            return sub_140d15860(v6 + 400, a2);
        }
    }
    return 0;
}
