#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2c900.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140b479d0.h"

void sub_141d2c900(struct s_141d2c900_0 *a1)
{
    uint32_t v1, v7;
    void *v2, *v4, *v6;
    uint64_t v3, v5;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x0_64;
    if (v1 != 1) {
        v3 = 0;
        for (;;) {
            v4 = v2 + (v3 << 2);
            *(uint32_u *)v4 = ~*(uint32_u *)v4;
            v3 = v3 + 1;
            v5 = a1->f0x8_32 - 1;
            if (v3 >= v5) {
                v6 = v2 + (v5 << 2);
                v7 = a1->f0xc_32 & 0x1f;
                *(uint32_u *)v6 = ~*(uint32_u *)v6 & (-(int32_t)(v7 == 0) | ~shl32(0xffffffff, (uint8_t)v7));
                return;
            }
        }
    }
    v5 = 0;
    v6 = v2 + (v5 << 2);
    v7 = a1->f0xc_32 & 0x1f;
    *(uint32_u *)v6 = ~*(uint32_u *)v6 & (-(int32_t)(v7 == 0) | ~shl32(0xffffffff, (uint8_t)v7));
    return;
}
