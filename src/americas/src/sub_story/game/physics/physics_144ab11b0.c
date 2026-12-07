#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144ab11b0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b44d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ff6f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

int32_t sub_144ab11b0(uint32_t a1, struct s_1410ff7b0_0 *a2)
{
    uint32_t v1;
    struct s_144ab11b0_32 *v2;
    struct s_144ab11b0_34 *v3;
    void *v4;
    uint64_t v5, v6, v7;
    uint8_t local_208[16];
    uint8_t local_1f8[424];

    if (a2 == NULL) {
        v1 = 0;
    } else {
        sub_1450e1440(local_208, 0);
        sub_1410ff7b0(a2, local_208);
        if (*(uint64_u *)local_208 == 0 || *(uint64_u *)&local_208[8] == 0) {
            return 0;
        }
        v2 = (struct s_144ab11b0_32 *)sub_140b44d50(*(uint64_u *)&g_14a922bd8, a1);
        if (v2 == NULL) {
            return 0;
        }
        v3 = *(ptr_u *)(v2->f0x198_64 + 16);
        v4 = (void *)sub_140dfa9b0(v3->f0x60_32, v3->f0x68_64, local_208);
        if (v4 == NULL) {
            return 0;
        }
        sub_140b7a090(local_1f8, v4, 0);
        v5 = sub_140bff460(local_1f8);
        *(uint32_u *)&local_1f8[412] = 0;
        v1 = v5;
        v6 = *(uint64_u *)&local_1f8[416];
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        *(uint32_u *)&local_1f8[408] = 0;
        *(uint64_u *)&local_1f8[416] = 0;
        *(uint32_u *)&local_1f8[380] = 0;
        v7 = *(uint64_u *)&local_1f8[384];
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    return v1;
}
