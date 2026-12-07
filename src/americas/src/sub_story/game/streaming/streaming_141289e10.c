#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141289e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_1404a8fb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/peds/peds_14399d4f0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/scene/scene_1452b35c0.h"

uint64_t sub_141289e10(struct s_141289e10_0 *a1, struct s_141289e80_1 *a2, struct s_141289e10_2 *a3)
{
    void *v1;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 != a2 && v1 != a3) {
        v1 = (void *)sub_144f20050(a3->f0x9c_32);
        if (v1 != NULL) {
            v1 = (void *)sub_144ffa120(v1, a2);
            if (v1 != NULL) {
                return sub_141289e80(a1, a2, a3, v1);
            }
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_141289e80(struct s_141289e80_0 *a1, struct s_141289e80_1 *a2, struct s_141289e80_2 *a3, void *a4)
{
    struct s_1404a8fb0_1 *v1;
    uint32_t v2, v3, v5;
    struct s_141289e80_32 *v4;

    v1 = (struct s_1404a8fb0_1 *)sub_1452b35c0(a1, a2);
    if (v1 == NULL) {
        v2 = a1->f0x109c_32;
        if (v2 != 0) {
            v3 = a2->f0x9c_32;
            v4 = (struct s_141289e80_32 *)sub_144ef4370(v3);
            if (v4 != NULL) {
                v5 = v4->f0x168_32;
                if (v5 == 0) {
                    return v5;
                }
            }
            return sub_141289f20(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), v3, a3->f0x9c_32);
        }
        v1 = (struct s_1404a8fb0_1 *)(uint64_t)v2;
    } else if (v1 != a4) {
        return sub_1404a8fb0(a1, v1, a4);
    }
    return (uint64_t)v1;
}

uint64_t sub_141289f20(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint8_t local_2c[12];
    uint8_t local_20[32];

    *(uint32_u *)local_2c = a1;
    *(uint32_u *)&local_2c[4] = a2;
    *(uint32_u *)&local_2c[8] = a3;
    *(ptr_u *)local_20 = local_2c;
    *(ptr_u *)&local_20[8] = (void *)sub_14399d4f0;
    *(ptr_u *)&local_20[16] = (void *)sub_140ac0700;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_1402e5b80(13, local_20);
}
