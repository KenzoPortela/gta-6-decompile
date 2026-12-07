#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bbbfd0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc27a0.h"

int32_t sub_145bbbfd0(struct s_145bbbfd0_0 *a1, struct s_145bbbfd0_1 *a2)
{
    struct s_141dc27a0_0 *v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t local_28[16];

    if (a2->f0x90_32 == 588) {
        v1 = (struct s_141dc27a0_0 *)a1->f0x8_64;
        if (v1 != NULL) {
            v2 = strlen(a2);
            sub_1401bd1f0(local_28, a2, (uint32_t)v2);
            v3 = (uint32_t)sub_141dc27a0(v1, local_28);
            sub_1403c9020(local_28);
            return v3;
        }
    }
    return 0;
}
