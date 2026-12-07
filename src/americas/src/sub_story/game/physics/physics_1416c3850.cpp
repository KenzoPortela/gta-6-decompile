#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416c3850.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/audio/audio_141077b30.h"
#include "americas/src/sub_story/game/physics/physics_1416c3920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_1416c3850(struct s_1416c3850_0 *a1)
{
    uint32_t v1;
    void *v2, *v7;
    uint64_t v3, v5, v8;
    struct s_1416c3850_32 *v4, *v6;
    uint64_t local_48;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 784 + (uint64_t)v2;
    v4 = ((struct s_140014c60_34 *)(((char *)(v2)) + 24));
    do {
        v5 = 0;
        v6 = v4;
        do {
            v7 = ((char *)(v2)) + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b4;
            *(uint8_t *)v7 = 128;
            sub_1416c3920(((struct s_140003fc0_0 *)(((char *)((void *)v6)) + 16)));
            v8 = v6->f0x18_64;
            sub_144fc9930(&local_48, 0);
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            sub_144fd9d80(local_48);
            v6->f0x18_64 = 0;
            ((struct class_1461ac380 *)((struct class_1461ac380 *)v6))->dtor();
        continue_b4:
            v5 = v5 + 1;
            v6 = ((struct s_140014c60_34 *)(((char *)((void *)v6)) + 48));
        } while (v5 != 16);
        v2 = ((char *)(v2)) + 784;
        v4 = ((struct s_140014c60_34 *)(((char *)((void *)v4)) + 784));
    } while ((uint64_t)v2 != v3);
    a1->f0x4_32 = 0;
    return;
}
