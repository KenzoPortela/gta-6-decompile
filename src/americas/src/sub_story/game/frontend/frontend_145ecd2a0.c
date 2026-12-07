#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145ecd2a0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/vfx/vfx_141343bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145ecd2a0_0 *sub_145ecd2a0(struct s_145ecd2a0_0 *a1, struct s_141344d90_1 *a2)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4, v7;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
        v4 = 0;
        do {
            v5 = v1 + v4;
            *(uint32_u *)(v5 + 28) = 0;
            v6 = v5 + 32;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v5 + 24) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 40;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    sub_141344d90(a1, a2);
    return a1;
}
