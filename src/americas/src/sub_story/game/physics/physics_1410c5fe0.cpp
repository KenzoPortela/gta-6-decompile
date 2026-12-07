#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1410c5fe0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/physics/physics_1409ef2b0.h"
#include "americas/src/sub_story/game/control/control_1409ef710.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145ecebe0.h"

void sub_1410c5fe0(struct s_1410c5fe0_0 *a1, struct s_1410c5fe0_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v5, v7, v9;
    struct s_140bfec60_0 *v4, *v6;
    void *v8;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        sub_145ecebe0(a1, v1);
        v2 = a2->f0x4_32;
        if (v2 != 0) {
            v3 = (uint64_t)v2 * 88;
            v4 = (struct s_140bfec60_0 *)(a2->f0x8_64 + 72);
            v5 = a1->f0x8_64 + 72;
            v6 = v4;
            v7 = v3;
            do {
                v8 = (void *)(v5 - 72);
                if (v5 != 72) {
                    sub_1409ef710(((struct s_1409ef5a0_0 *)(v8)), ((struct s_1409ef5a0_0 *)(((char *)((void *)v6)) - 72)));
                    *(uint128_u *)(v5 - 16) = *(uint128_u *)(((char *)((void *)v6)) - 16);
                    *(uint128_u *)v5 = 0;
                    sub_1410c5fe0(((struct s_140253d00_0 *)(v5)), v6);
                }
                v5 = v5 + 88;
                v6 = ((struct s_140058f30_0 *)(((char *)((void *)v6)) + 88));
                v7 = v7 - 88;
            } while (v7 != 0);
            do {
                sub_140bfec60(v4);
                ((struct class_14655d110 *)((struct class_14655d110 *)((uint64_t)v4 - 48)))->dtor();
                v4 = ((struct s_140058f30_0 *)(((char *)((void *)v4)) + 88));
                v3 = v3 - 88;
            } while (v3 != 0);
        }
    }
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v9 = a1->f0x8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}
