#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140468ae0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_140468ae0(struct s_140468ae0_0 *a1, uint32_t a2)
{
    void *v1, *v6, *v14;
    uint32_t v2, v3, v9, v11;
    uint64_t v4, v5, v7, v8, v10, v12, v13;

    v1 = (void *)a1->f0x30_64;
    v2 = a1->f0x2c_32;
    if (v2 == 0) {
        v3 = 1;
    } else {
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        v5 = 0;
        do {
            v6 = v1 + v5;
            if (*(uint32_u *)v6 == a2) {
                return v6;
            }
            v5 = v5 + 24;
        } while (v4 != v5);
        if (v2 == -1) {
            v3 = 0;
            goto L_b17;
        }
        v3 = v2 + 1;
    }
    v7 = v3;
    if (a1->f0x28_32 >= v3) {
        v8 = v2;
    } else {
        v1 = (void *)sub_144d9c140(4, (v7 << 3) + (v7 << 4));
        v9 = a1->f0x2c_32;
        if (v9 != 0) {
            memcpy(v1, a1->f0x30_64, ((uint64_t)v9 << 3) + ((uint64_t)v9 << 4));
        }
        v10 = a1->f0x30_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0x30_64 = (uint64_t)v1;
        a1->f0x28_32 = v3;
        v11 = a1->f0x2c_32;
        if (v11 == v3) goto L_b17;
        v8 = v11;
    }
    v12 = (v7 << 3) + (v7 << 4);
    v13 = (v8 << 3) + (v8 << 4);
    do {
        v14 = v1 + v13;
        if (v14 != NULL) {
            *(uint64_u *)v14 = 0;
            *(uint64_u *)(v14 + 8) = 0x3f80000000000000;
            *(uint64_u *)(v14 + 16) = 0x3f80000000000000;
        }
        v13 = v13 + 24;
    } while (v12 != v13);
L_b17:
    a1->f0x2c_32 = v3;
    v6 = v1 + (uint64_t)v2 * 24;
    *(uint32_u *)v6 = a2;
    *(uint32_u *)(v6 + 4) = a1->f0x2c_32 - 1;
    return v6;
}
