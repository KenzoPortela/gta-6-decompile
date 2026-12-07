#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145459170.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/scene/scene_140a82910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145459170(struct s_145459170_0 *a1)
{
    struct s_145459170_32 *v1;
    uint16_t v2, v3;
    void *v4, *v5;
    uint64_t v6, v7, v8, v9, v10;

    v1 = (struct s_145459170_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_16;
    if (a1->f0x3a_16 < v2) {
        v3 = a1->f0x38_16;
        v4 = (void *)a1->f0x30_64;
        v5 = (void *)sub_144d9c140(16, (uint32_t)v2 << 5);
        if (v3 != 0) {
            memcpy(v5, v4, (uint32_t)v3 << 5);
        }
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
        a1->f0x3a_16 = v2;
        a1->f0x30_64 = (uint64_t)v5;
        v1 = (struct s_145459170_32 *)a1->f0x20_64;
    }
    a1->f0x38_16 = v2;
    if (v1->f0x8_16 != 0) {
        v6 = 0;
        v7 = 72;
        v8 = 0;
        do {
            v6 = v6 + 1;
            v9 = v1->f0x0_64 + v7;
            v10 = a1->f0x30_64 + v8;
            *(uint32_u *)v10 = *(uint32_u *)(v9 - 8);
            *(uint64_u *)(v10 + 4) = *(uint64_u *)v9;
            *(uint128_t *)(v10 + 16) = *(uint128_u *)(v9 - 16);
            v1 = (struct s_145459170_32 *)a1->f0x20_64;
            v7 = v7 + 160;
            v8 = v8 + 32;
        } while (v6 < v1->f0x8_16);
    }
    return;
}
