#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141daafd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fb4030.h"
#include "americas/src/sub_story/game/audio/audio_1411cf530.h"
#include "americas/src/sub_story/game/scene/scene_141daad20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

void sub_141daafd0(struct s_141daafd0_0 *a1, struct s_141daafd0_1 *a2)
{
    uint16_t v1, v3;
    void *v2, *v8;
    uint64_t v4, v5, v7;
    uint32_t v6, v9;

    v1 = a2->f0x10_16;
    if (v1 == 0) {
        v2 = (void *)a2->f0x8_64;
    } else {
        sub_14582c260((void *)a1 + 8, a1->f0x12_16 + (uint32_t)v1, a1->f0x10_16);
        v3 = a2->f0x10_16;
        v2 = (void *)a2->f0x8_64;
        if (v3 != 0) {
            v4 = (uint32_t)v3 << 3;
            v5 = 0;
            v6 = a1->f0x10_16;
            do {
                v7 = *(uint64_u *)(v2 + v5);
                if ((uint16_t)v6 == a1->f0x12_16) {
                    sub_14582c260((void *)a1 + 8, (uint64_t)(uint16_t)v6 + 16, (uint16_t)v6);
                    v6 = a1->f0x10_16;
                }
                v8 = (void *)a1->f0x8_64;
                v9 = v6 + 1;
                v5 = v5 + 8;
                a1->f0x10_16 = v9;
                *(uint64_u *)(v8 + ((uint64_t)(uint16_t)v6 << 3)) = v7;
                v6 = v9;
            } while (v4 != v5);
            v2 = (void *)a2->f0x8_64;
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a2->f0x8_64 = 0;
    a2->f0x10_32 = 0;
    return;
}
