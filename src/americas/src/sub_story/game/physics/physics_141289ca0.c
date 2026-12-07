#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141289ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_14025eb90.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_1404a8fb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/peds/peds_14399d280.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/scene/scene_1452b35c0.h"

void sub_141289ca0(struct s_141289ca0_0 *a1, struct s_141289ca0_1 *a2, uint32_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint64_t v3, v5;
    struct s_14025eb90_1 *v4;
    uint32_t v6;
    struct s_141289ca0_32 *v7;

    v1 = a6;
    v2 = a5;
    v3 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v3 == (uint64_t)a2) {
        return;
    }
    if (((uint8_t)a3 | a4 | v2 | v1) != 1) {
        return;
    }
    v4 = (struct s_14025eb90_1 *)sub_1452b35c0(a1, a2);
    if (v4 != NULL) {
        if ((uint8_t)a3 != 0) {
            v5 = (uint32_t)sub_144ef41e0((void *)a1 + 24, a2);
        } else {
            v5 = 2;
        }
        sub_14025eb90(a1->f0x8_64, v4, a3, v5, a4, v2, v1);
    } else if (a1->f0x109c_32 != 0) {
        v6 = a2->f0x9c_32;
        v7 = (struct s_141289ca0_32 *)sub_144ef4370(v6);
        if (v7 != NULL) {
            if (v7->f0x168_32 == 0) {
                return;
            }
        }
        sub_141289d90(*(uint32_u *)(v3 + 156), v6, (uint8_t)a3, a4, a5, a6); return;
    }
    return;
}

void sub_141289d90(uint32_t a1, uint32_t a2, uint64_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint8_t local_2c[12];
    uint8_t local_20[32];

    v1 = a5;
    v2 = a6;
    *(uint32_u *)local_2c = a1;
    *(uint32_u *)&local_2c[4] = a2;
    *(ptr_u *)local_20 = local_2c;
    *(ptr_u *)&local_20[8] = (void *)sub_14399d280;
    *(ptr_u *)&local_20[16] = (void *)sub_140ac0700;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    *(uint32_u *)&local_2c[8] = insert128(insert128(insert128((uint128_t)(uint32_t)a3, a4, 8, 8), v1, 16, 8), v2, 24, 8);
    sub_1402e5b80(13, local_20);
    return;
}
