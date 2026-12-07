#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145edc340.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9cf50.h"
#include "americas/src/sub_story/game/audio/audio_1414c5330.h"
#include "americas/src/sub_story/game/physics/physics_1416d23b0.h"
#include "americas/src/sub_story/game/audio/audio_14282d550.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145edc340_0 *sub_145edc340(struct s_145edc340_0 *a1, struct s_145edc340_1 *a2)
{
    uint32_t v1, v7;
    void *v2, *v5, *v8;
    uint64_t v3, v4, v6, v11;
    struct s_145edc340_32 *v9;
    struct s_14282d550_1 *v10;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 << 5;
        v4 = 0;
        for (;;) {
            v5 = v2 + v4;
            if (*(uint16_u *)(v5 + 26) != 0) {
                v6 = *(uint64_u *)(v5 + 16);
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            }
            v4 = v4 + 32;
            if (v3 == v4) break;
        }
    }
    a1->f0x4_32 = 0;
    v7 = a2->f0x4_32;
    if (v7 == 0) {
        return a1;
    }
    v8 = (void *)a2->f0x8_64;
    sub_14290f6d0(a1, v7);
    v9 = (struct s_145edc340_32 *)(a1->f0x8_64 + 16);
    v10 = v8 + 16;
    v11 = (uint64_t)v7 << 5;
    do {
        if ((uint64_t)v9 != 16) {
            *(uint32_u *)((void *)v9 - 16) = *(uint32_u *)((void *)v10 - 16);
            *(uint8_t *)((void *)v9 - 8) = *(uint8_t *)((void *)v10 - 8);
            v9->f0x0_64 = 0;
            v9->f0x8_32 = 0;
            sub_14282d550(v9, v10);
        }
        v9 = (void *)v9 + 32;
        v10 = (void *)v10 + 32;
        v11 = v11 - 32;
    } while (v11 != 0);
    a1->f0x4_32 = v7;
    return a1;
}
