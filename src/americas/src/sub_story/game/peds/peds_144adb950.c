#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144adb950.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_14031ed60.h"
#include "americas/src/sub_story/game/peds/peds_141038990.h"
#include "americas/src/sub_story/game/physics/physics_1416bb370.h"
#include "americas/src/sub_story/game/audio/audio_144acf8d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1466d0d18 *sub_144adb950(void)
{
    struct class_1466d0d18 *v1;
    uint16_t v2;
    uint64_t v3, v4, v5, v8;
    void *v6, *v7;

    v1 = (struct class_1466d0d18 *)sub_144f97130(32);
    v2 = *(uint16_u *)&g_14a924d80;
    v1->vt = (void *)&g_1466d0d18;
    v1->f0x8_64 = 0;
    v1->f0x10_32 = 0;
    if (v2 == 0) {
        v1->f0x18_64 = *(uint64_u *)&g_14a924d88;
        return v1;
    }
    v1->f0x10_16 = v2;
    v1->f0x12_16 = v2;
    v3 = (uint32_t)v2 << 4;
    v4 = sub_144d9c140(8, v3);
    v5 = 0;
    do {
        v6 = (void *)(v4 + v5);
        if (v6 != NULL) {
            *(ptr_u *)v6 = (void *)&g_1466d0d10;
            *(uint64_u *)(v6 + 8) = 0;
        }
        v5 = v5 + 16;
    } while (v3 != v5);
    v1->f0x8_64 = v4;
    v7 = *(ptr_u *)&g_14a924d78;
    v8 = 0;
    do {
        *(uint64_u *)(v4 + v8 + 8) = *(uint64_u *)(v7 + v8 + 8);
        v8 = v8 + 16;
    } while (v3 != v8);
    v1->f0x18_64 = *(uint64_u *)&g_14a924d88;
    return v1;
}
