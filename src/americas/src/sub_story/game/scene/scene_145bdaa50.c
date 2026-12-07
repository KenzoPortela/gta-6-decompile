#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bdaa50.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b6d560.h"
#include "americas/src/sub_story/game/frontend/frontend_14586fbf0.h"
#include "americas/src/sub_story/game/scene/scene_145bdaae0.h"

struct s_145bdaa50_0 *sub_145bdaa50(struct s_145bdaa50_0 *a1, struct s_145bdaa50_1 *a2)
{
    uint32_t v1;
    void *v2;
    struct s_145bdaa50_32 *v3;
    struct s_145bdaae0_1 *v4;
    uint64_t v5;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return a1;
    }
    v2 = (void *)a2->f0x8_64;
    sub_14586fd90(a1, v1);
    v3 = (struct s_145bdaa50_32 *)a1->f0x8_64;
    v4 = v2 + 8;
    v5 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    do {
        if (v3 != NULL) {
            v3->f0x0_32 = *(uint32_u *)((void *)v4 - 8);
            v3->f0x4_16 = *(uint16_u *)((void *)v4 - 4);
            v3->f0x6_8 = *(uint8_t *)((void *)v4 - 2);
            sub_145bdaae0((void *)v3 + 8, v4);
        }
        v3 = (void *)v3 + 24;
        v4 = (void *)v4 + 24;
        v5 = v5 - 24;
    } while (v5 != 0);
    a1->f0x4_32 = v1;
    return a1;
}
