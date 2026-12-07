#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1453f8f60.h"
#include "americas/src/sub_story/game/audio/audio_1400936b0.h"
#include "americas/src/sub_story/game/scene/scene_14053a3e0.h"

void sub_1453f8f60(void)
{
    struct s_1453f8f60_32 *v1;
    uint16_t v2, v3, v7, v9, v11;
    uint64_t v4, v5, v6, v8;
    bool v10;

    v1 = *(ptr_u *)&g_1498f6088;
    v2 = v1->f0x10_16;
    v3 = v1->f0x14_16;
    v4 = v2;
    for (;;) {
        if (v2 == v3) break;
        v5 = v1->f0x0_64 + (uint64_t)(uint16_t)v4 * 168;
        ((fn_t)*(uint64_u *)(v5 + 144))((v5 + 15) & 0xfffffffffffffff0, v4);
        v6 = v1->f0x16_16;
        v7 = v1->f0x10_16;
        for (;;) {
            v8 = v7;
            v4 = (v8 + 1) % v6;
            v9 = atomic_cas16((uint64_t)&v1->f0x10_16, v7, (uint16_t)v4);
            v10 = v7 == v9;
            v11 = v10 ? v8 : (uint64_t)v9;
            if (v7 != v11) {
                v7 = v11;
            } else {
                break;
            }
        }
        v2 = v1->f0x14_16;
        v3 = v4;
    }
    return;
}
