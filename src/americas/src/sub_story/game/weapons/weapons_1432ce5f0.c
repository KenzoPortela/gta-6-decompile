#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432ce5f0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void sub_1432ce5f0(struct s_1432ce5f0_0 *a1, uint64_t a2)
{
    void *v1, *v7, *v14;
    int64_t v2;
    uint64_t v3, v4, v6, v10, v11, v13, v17;
    uint32_t v5, v8, v9, v12, v15, v16;
    uint8_t local_88[64];

    v1 = (void *)strchr(a2, 44);
    if (v1 != NULL) {
        v2 = strlen(a2);
        if (v2 < 1) {
            return;
        }
        v3 = v2 + a2;
        do {
            *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_88 = v256(0, 0, 0, 0);
            memcpy(local_88, a2, v1 - a2);
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_88,   &v4);
            v5 = a1->f0x4_32;
            if (v5 != a1->f0x0_32) {
                v6 = v5;
                v7 = (void *)a1->f0x8_64;
            } else {
                v8 = (v5 < 2 ? 1 : v5 >> 1) + v5;
                v7 = (void *)sub_144d9c140(4, (uint64_t)v8 << 2);
                v9 = a1->f0x4_32;
                if (v9 != 0) {
                    memcpy(v7, a1->f0x8_64, (uint64_t)v9 << 2);
                }
                v10 = a1->f0x8_64;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                a1->f0x8_64 = (uint64_t)v7;
                a1->f0x0_32 = v8;
                v6 = a1->f0x4_32;
            }
            a2 = (uint64_t)v1 + 1;
            a1->f0x4_32 = v6 + 1;
            *(uint32_u *)(v7 + ((uint64_t)(uint32_t)v6 << 2)) = v4;
            v1 = (void *)strchr(a2, 44);
            if (v1 == NULL) {
                *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_88 = v256(0, 0, 0, 0);
                memcpy(local_88, a2, v3 - a2);
                a2 = (uint64_t)local_88;
                goto L_b15;
            }
        } while (a2 < v3);
        return;
    }
L_b15:
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v11);
    v12 = a1->f0x4_32;
    if (v12 != a1->f0x0_32) {
        v13 = v12;
        v14 = (void *)a1->f0x8_64;
    } else {
        v15 = (v12 > 1 ? v12 >> 1 : 1) + v12;
        v14 = (void *)sub_144d9c140(4, (uint64_t)v15 << 2);
        v16 = a1->f0x4_32;
        if (v16 != 0) {
            memcpy(v14, a1->f0x8_64, (uint64_t)v16 << 2);
        }
        v17 = a1->f0x8_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        a1->f0x8_64 = (uint64_t)v14;
        a1->f0x0_32 = v15;
        v13 = a1->f0x4_32;
    }
    a1->f0x4_32 = v13 + 1;
    *(uint32_u *)(v14 + ((uint64_t)(uint32_t)v13 << 2)) = v11;
    return;
}
