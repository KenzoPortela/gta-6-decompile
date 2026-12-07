#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a3f1e0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"

void *sub_141a3f1e0(void *a1, uint64_t a2, struct s_1405934a0_0 *a3)
{
    uint8_t local_18[8];

    sub_141a3f210(a1, a2, local_18);
    return (void *)sub_1405934a0(a3, local_18);
}

void sub_141a3f210(void *a1, uint64_t a2, struct s_141a3f210_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v3;

    a3->f0x0_64 = 0;
    if (a2 != 0) {
        v1 = *(uint32_u *)a1;
        if (a2 == 1) {
            v2 = 0;
        } else {
            v3 = a2 << 2;
            v2 = sub_144dd1900(a1 + 4, v3 - 4, *(uint32_u *)(a1 + v3 - 4));
        }
        a3->f0x0_32 = v1;
        a3->f0x4_32 = v2;
    }
    return;
}
