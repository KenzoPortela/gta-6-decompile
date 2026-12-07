#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dce90.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dcf20.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1428dce90(uint64_t a1, struct s_1428dce90_1 *a2)
{
    void *v1;
    uint32_t v2;
    struct s_1428dcf20_0 *v3;
    uint64_t v4, v5;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        v3 = v1 + 280;
        v4 = (uint64_t)v2 * 336;
        do {
            sub_1428dcf20(v3);
            sub_1428dd020((void *)v3 - 256);
            if (*(uint16_u *)((void *)v3 - 262) == 0) goto continue_b5;
            v5 = *(uint64_u *)((void *)v3 - 272);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        continue_b5:
            v3 = (void *)v3 + 336;
            v4 = v4 - 336;
        } while (v4 != 0);
        v1 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
