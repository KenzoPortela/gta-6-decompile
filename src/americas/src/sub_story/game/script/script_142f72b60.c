#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f72b60.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef1510.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/script/script_145ced400.h"
#include "americas/src/sub_story/game/task/ai_145d22df0.h"

struct class_1463a3bd0 *sub_142f72b60(struct s_145d22df0_0 *a1)
{
    struct class_1463a3bd0 *v1;
    uint64_t v2;
    uint8_t local_28[16];

    v1 = (struct class_1463a3bd0 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463a3bd0;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    sub_145d22df0(a1, local_28);
    sub_145ced400((void *)v1 + 8, local_28);
    *(uint32_u *)&local_28[4] = 0;
    v2 = *(uint64_u *)&local_28[8];
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    return v1;
}
