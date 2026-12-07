#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142139ee0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145224170.h"

void sub_142139ee0(struct s_142139ee0_0 *a1)
{
    uint32_t v1, v5;
    uint64_t v2, v6, v7, v9, v10;
    struct s_142139ee0_32 *v3;
    void *v4, *v8;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        a1->f0x0_64 = 3;
        return;
    }
    v2 = (uint64_t)a1 + (uint64_t)v1 * 1600 + 16;
    v3 = (void *)a1 + 16;
    v4 = (void *)a1 + 336;
    do {
        v5 = v3->f0xc4_32;
        if (v5 != 0) {
            v6 = (uint64_t)v5 * 224;
            v7 = 0;
            for (;;) {
                v8 = v4 + v7;
                *(uint32_u *)(v8 - 4) = 0;
                v9 = *(uint64_u *)v8;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                *(uint32_u *)(v8 - 8) = 0;
                *(uint64_u *)v8 = 0;
                sub_145224170(*(uint64_u *)(v8 - 24));
                v7 = v7 + 224;
                if (v6 == v7) break;
            }
        }
        v3->f0xc0_64 = 6;
        v3->f0x6c_32 = 0;
        v10 = v3->f0x70_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        v3->f0x68_32 = 0;
        v3->f0x70_64 = 0;
        sub_145224170(v3->f0x58_64);
        v3 = (void *)v3 + 1600;
        v4 = v4 + 1600;
    } while ((uint64_t)v3 != v2);
    a1->f0x0_64 = 3;
    return;
}
