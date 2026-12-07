#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14225e530.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int32_t sub_14225e530(struct s_14225e530_0 *a1)
{
    struct class_146197df0 *v1;
    uint32_t v2, v3, v4, v5, v7, v8, v9, v10, v14, v15;
    uint64_t v6, v12, v13;
    bool v11;

    v1 = (struct class_146197df0 *)sub_144f97130(8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146197df0;
    }
    v2 = a1->f0x8_32 - a1->f0x4_32;
    v3 = a1->f0x0_32;
    if (v2 >= v3) {
        return (uint64_t)v2;
    }
    v4 = v3;
    do {
        v5 = v4 - 1;
        v6 = a1->f0x8_32;
        for (;;) {
            v7 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)((uint32_t)v6 & v5) << 2));
            if (v7 != (uint32_t)v6) {
                v8 = a1->f0x8_32;
                if (v7 < (uint32_t)v6) break;
                v6 = v8;
            } else {
                v9 = v6 + 1;
                v10 = atomic_cas32((uint64_t)&a1->f0x8_32, (uint32_t)v6, v9);
                v11 = (uint32_t)v6 == v10;
                v12 = v11 ? v6 : (uint64_t)v10;
                if ((uint32_t)v6 == v10) {
                    v13 = (uint32_t)v12 & v5;
                    *(ptr_u *)(a1->f0x18_64 + (v13 << 3)) = v1;
                    *(uint32_u *)(a1->f0x10_64 + (v13 << 2)) = v9;
                    return v13;
                }
                v6 = v12;
            }
        }
        v15 = a1->f0x0_32;
        v14 = v8 - a1->f0x4_32;
        v4 = v15;
    } while (v14 < v4);
    return (uint64_t)v14;
}
