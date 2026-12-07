#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14205b870.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/audio/audio_1453c8340.h"

void sub_14205b870(struct s_14205b870_0 *a1, struct s_14205b870_1 *a2)
{
    uint32_t v1, v8, v11, v12;
    void *v2, *v10;
    uint64_t v3, v4, v5, v6, v7, v9, v13;
    uint8_t local_38[16];

    if ((void *)&a1->f0x10_32 == a2) {
        if (a1->f0x14_32 == 0) {
            return;
        }
    } else {
        a1->f0x14_32 = 0;
        v1 = a2->f0x4_32;
        if (v1 == 0) {
            return;
        }
        v2 = (void *)a2->f0x8_64;
        v3 = (uint64_t)v1 << 2;
        if (a1->f0x10_32 < v1) {
            v4 = a1->f0x18_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            a1->f0x18_64 = 0;
            a1->f0x10_32 = 0;
            v5 = sub_144d9c140(4, v3);
            a1->f0x18_64 = v5;
            if (v5 == 0) {
                __trap("bp");
            }
            a1->f0x10_32 = v1;
        }
        memcpy(a1->f0x18_64, v2, v3);
        a1->f0x14_32 = v1;
    }
    sub_1453c8340(local_38, "%d_Network", *(uint32_u *)a1->f0x18_64);
    v6 = *(uint64_u *)local_38;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(int8_t *)&local_38[15] < 0 ? (uint64_t)local_38 : (v6 != 0 ? v6 : (uint64_t)&g_14678d1bb),   &v7);
    sub_1403c9020(local_38);
    v8 = a1->f0x14_32;
    if (v8 != a1->f0x10_32) {
        v9 = v8;
        v10 = (void *)a1->f0x18_64;
    } else {
        v11 = (v8 > 1 ? v8 >> 1 : 1) + v8;
        v10 = (void *)sub_144d9c140(4, (uint64_t)v11 << 2);
        v12 = a1->f0x14_32;
        if (v12 != 0) {
            memcpy(v10, a1->f0x18_64, (uint64_t)v12 << 2);
        }
        v13 = a1->f0x18_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        a1->f0x18_64 = (uint64_t)v10;
        a1->f0x10_32 = v11;
        v9 = a1->f0x14_32;
    }
    a1->f0x14_32 = v9 + 1;
    *(uint32_u *)(v10 + ((uint64_t)(uint32_t)v9 << 2)) = v7;
    return;
}
