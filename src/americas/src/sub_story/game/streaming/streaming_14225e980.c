#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14225e980.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"

void sub_14225e980(struct s_14225e980_0 *a1, void *a2, uint32_t a3)
{
    struct class_146197eb0 *v1;
    uint32_t v2, v3, v4, v6, v7, v8, v9, v13;
    uint64_t v5, v11, v12;
    bool v10;

    v1 = (struct class_146197eb0 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146197eb0;
        v1->f0x8_64 = sub_144fb5bf0(a2, 0xffffffff);
        v1->f0x10_32 = a3;
    }
    v2 = a1->f0x0_32;
    if (a1->f0x8_32 - a1->f0x4_32 >= v2) {
        return;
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
                    *(uint32_u *)(a1->f0x10_64 + (v12 << 2)) = v8;
                    return;
                }
                v5 = v11;
            }
        }
        v13 = a1->f0x0_32;
        v3 = v13;
    } while (v7 - a1->f0x4_32 < v3);
    return;
}
