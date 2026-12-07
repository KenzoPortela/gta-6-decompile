#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d57cc0.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc0aa0.h"
#include "americas/src/sub_story/game/animation/animation_141cc2c30.h"
#include "americas/src/sub_story/game/animation/animation_1449527d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141d57cc0(struct s_141d57cc0_0 *a1)
{
    uint16_t v1;
    void *v2;
    struct s_1449527d0_0 *v3;
    uint64_t v4;

    v1 = a1->f0xa_16;
    v2 = (void *)a1->f0x0_64;
    if (v1 != 0) {
        v3 = v2 + 8;
        v4 = (uint32_t)v1 << 5;
        do {
            sub_1449527d0(v3);
            v3 = (void *)v3 + 32;
            v4 = v4 - 32;
        } while (v4 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}
