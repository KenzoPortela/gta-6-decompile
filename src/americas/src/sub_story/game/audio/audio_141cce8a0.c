#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cce8a0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/network/network_141b32fa0.h"
#include "americas/src/sub_story/game/network/network_141b330f0.h"

void sub_141cce8a0(struct s_14013dc10_0 *a1, struct s_141cce8a0_1 *a2)
{
    uint32_t v1, v5;
    void *v2, *v4;
    uint64_t v3;
    uint8_t local_50[17];

    v1 = a2->f0x0_32;
    v2 = (void *)a2->f0x8_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        while (*(uint32_u *)(v2 + (v3 << 3)) == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                sub_141b330f0(a2); return;
            }
        }
    }
    if ((uint32_t)v3 == v1) {
        sub_141b330f0(a2); return;
    }
    for (;;) {
        v4 = v2 + ((uint64_t)(uint32_t)v3 << 3);
        sub_14013dc10(a1, local_50, v4);
        if (*(uint8_t *)&local_50[16] == 1) {
            *(uint32_u *)(*(uint64_u *)local_50 + ((uint64_t)*(uint32_u *)&local_50[12] << 3) + 4) = *(uint32_u *)(v4 + 4);
        }
        for (;;) {
            v5 = (uint32_t)v3 + 1;
            if (v5 >= v1) {
                if (v5 == v1) {
                    sub_141b330f0(a2); return;
                }
                v3 = v5;
            } else {
                if (*(uint32_u *)(v2 + ((uint64_t)v5 << 3)) != 0) break;
                v3 = v5;
            }
        }
        v3 = v5;
    }
}
