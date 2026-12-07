#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141944d30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_141944d30(void *a1, struct s_141944d30_1 *a2)
{
    struct s_141944d30_32 *v1;
    uint32_t v2, v7, v10, v11;
    void *v3, *v9;
    uint64_t v4, v5, v6, v8, v12;

    v1 = (struct s_141944d30_32 *)sub_141944e00(a1);
    v2 = v1->f0x14_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = (void *)v1->f0x18_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    do {
        v6 = *(uint64_u *)(v3 + v5);
        v7 = a2->f0x4_32;
        if (v7 != a2->f0x0_32) {
            v8 = v7;
            v9 = (void *)a2->f0x8_64;
        } else {
            v10 = (v7 < 2 ? 1 : v7 >> 1) + v7;
            v9 = (void *)sub_144d9c140(4, (uint64_t)v10 << 3);
            v11 = a2->f0x4_32;
            if (v11 != 0) {
                memcpy(v9, a2->f0x8_64, (uint64_t)v11 << 3);
            }
            v12 = a2->f0x8_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            a2->f0x8_64 = (uint64_t)v9;
            a2->f0x0_32 = v10;
            v8 = a2->f0x4_32;
        }
        v1 = (struct s_141944d30_32 *)(uint64_t)(uint32_t)v8;
        v5 = v5 + 8;
        a2->f0x4_32 = v8 + 1;
        *(uint64_u *)(v9 + ((uint64_t)v1 << 3)) = v6;
    } while (v4 != v5);
    return (uint64_t)v1;
}

void *sub_141944e00(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0xc3bcb4f9)   != 0 ? a1 : NULL;
}
