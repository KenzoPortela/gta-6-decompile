#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14225e430.h"
#include "americas/src/sub_story/game/audio/audio_140a335f0.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_14225e430(struct s_14225e430_0 *a1)
{
    struct class_146197db0 *v1;
    uint32_t v2, v3, v4, v6, v7, v8, v9, v14;
    uint64_t v5, v11, v12, v13;
    bool v10;

    v1 = (struct class_146197db0 *)sub_144f97130(8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146197db0;
    }
    v2 = a1->f0x0_32;
    if (a1->f0x8_32 - a1->f0x4_32 >= v2) {
        return sub_142233970(sub_140a335f0(1), 1250);
    }
    v3 = v2;
    do {
        v4 = v3 - 1;
        v5 = a1->f0x8_32;
        for (;;) {
            v6 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)((uint32_t)v5 & v4) << 2));
            if (v6 != (uint32_t)v5) {
                v7 = a1->f0x8_32;
                if (v6 < (uint32_t)v5) break;
                v5 = v7;
            } else {
                v8 = v5 + 1;
                v9 = atomic_cas32((uint64_t)&a1->f0x8_32, (uint32_t)v5, v8);
                v10 = (uint32_t)v5 == v9;
                v11 = v10 ? v5 : (uint64_t)v9;
                if ((uint32_t)v5 == v9) {
                    v12 = (uint32_t)v11 & v4;
                    *(ptr_u *)(a1->f0x18_64 + (v12 << 3)) = v1;
                    v13 = a1->f0x10_64 + (v12 << 2);
                    (void)(atomic_xchg32(v13, v8));
                    return sub_142233970(sub_140a335f0(1), 1250);
                }
                v5 = v11;
            }
        }
        v14 = a1->f0x0_32;
        v3 = v14;
    } while (v7 - a1->f0x4_32 < v3);
    return sub_142233970(sub_140a335f0(1), 1250);
}
