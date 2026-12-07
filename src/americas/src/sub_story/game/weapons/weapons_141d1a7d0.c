#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1a7d0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141d1a7d0_0 *sub_141d1a7d0(struct s_141d1a7d0_0 *a1, struct s_141d1a7d0_1 *a2)
{
    void *v1, *v3, *v5, *v7, *v8, *v9, *v10, *v12, *v14;
    uint32_t v2, v11;
    uint64_t v4, v6, v13;

    v1 = (void *)a1 + 16;
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_64 = 3;
    v2 = a2->f0x4_32;
    if (v2 == 0) {
        return a1;
    }
    v3 = (void *)a2->f0x8_64;
    v4 = (uint64_t)v2 << 6;
    if (v2 > 3) {
        v5 = (void *)sub_144d9c140(8, v4);
        if (v5 == NULL) {
            v5 = v1;
        }
        a1->f0x8_64 = (uint64_t)v5;
        a1->f0x0_32 = v2;
        v1 = v5;
    }
    v6 = v4 + (uint64_t)v3;
    v7 = v3 + 16;
    v8 = v1 + 24;
    for (;;) {
        *(uint64_u *)(v8 - 24) = *(uint64_u *)(v7 - 16);
        v9 = v8 - 8;
        *(ptr_u *)v9 = v8;
        v10 = v8 - 16;
        *(uint64_u *)v10 = 3;
        v11 = *(uint32_u *)(v7 - 4);
        if (v11 == 0) goto continue_b6;
        v12 = *(ptr_u *)v7;
        v13 = ((uint64_t)v11 << 2) + ((uint64_t)v11 << 3);
        if (v11 > 3) {
            v14 = (void *)sub_144d9c140(4, v13);
            if (v14 == NULL) {
                v14 = v8;
            }
            *(ptr_u *)v9 = v14;
            *(uint32_u *)v10 = v11;
        } else {
            v14 = v8;
        }
        memcpy(v14, v12, v13);
        *(uint32_u *)(v8 - 12) = v11;
    continue_b6:
        if ((uint64_t)v7 + 48 != v6) {
            v7 = v7 + 64;
            v8 = v8 + 64;
        } else {
            break;
        }
    }
    a1->f0x4_32 = v2;
    return a1;
}
