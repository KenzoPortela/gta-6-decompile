#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b0beb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401160a0.h"
#include "americas/src/sub_story/game/system/system_1406bc060.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/scene/scene_141154ad0.h"
#include "americas/src/sub_story/game/task/ai_143af9ef0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"

void sub_143b0beb0(struct s_143b0beb0_0 *a1)
{
    struct s_143b0beb0_32 *v1;
    struct s_1406bc060_0 *v2;
    void *v3;
    uint64_t v4, v5;
    struct s_143af9ef0_0 *v6;
    uint8_t local_1b8[400];

    v1 = (struct s_143b0beb0_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_1406bc060_0 *)sub_144eaa5a0(v1->f0x9c_32);
    if (v2 != NULL) {
        a1->f0x18_64 = sub_1406bc060(v2);
        v3 = (void *)a1 + 32;
        sub_141154ad0(local_1b8, v2);
        sub_140887c30(v3, local_1b8);
        *(uint32_u *)&local_1b8[388] = 0;
        v4 = *(uint64_u *)&local_1b8[392];
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        *(uint32_u *)&local_1b8[384] = 0;
        *(uint64_u *)&local_1b8[392] = 0;
        *(uint32_u *)&local_1b8[356] = 0;
        v5 = *(uint64_u *)&local_1b8[360];
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        v1 = (struct s_143b0beb0_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    }
    v6 = (struct s_143af9ef0_0 *)sub_140adfb80(v1->f0x9c_32);
    if (v6 != NULL) {
        sub_143af9ef0(v6);
    }
    return;
}
