#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bdaae0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/frontend/frontend_14257fc20.h"
#include "americas/src/sub_story/game/frontend/frontend_1456a9260.h"

struct s_145bdaae0_0 *sub_145bdaae0(struct s_145bdaae0_0 *a1, struct s_145bdaae0_1 *a2)
{
    uint32_t v1;
    void *v2, *v3, *v6, *v7;
    uint64_t v4, v5;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return a1;
    }
    v2 = (void *)a2->f0x8_64;
    sub_1456a9260(a1, v1);
    v3 = (void *)a1->f0x8_64;
    v4 = (uint64_t)v1 << 3;
    v5 = 0;
    do {
        v6 = v3 + v5;
        if (v6 != NULL) {
            v7 = v2 + v5;
            *(uint16_u *)v6 = *(uint16_u *)v7;
            *(uint32_u *)(v6 + 4) = *(uint32_u *)(v7 + 4);
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    a1->f0x4_32 = v1;
    return a1;
}
