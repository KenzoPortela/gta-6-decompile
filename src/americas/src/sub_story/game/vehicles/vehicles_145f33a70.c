#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f33a70.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145f33a70(struct s_145f33a70_0 *a1, struct s_145f33a70_1 *a2)
{
    uint32_t v1, v4;
    void *v2, *v3, *v5, *v6, *v7, *v8, *v9, *v10;

    v1 = a2->f0x4_32;
    if (v1 != 0) {
        if (a2->f0x0_32 <= 12) {
            if (a1->f0x0_32 < v1) {
                v2 = (void *)a1 + 16;
                v3 = (void *)a1->f0x8_64;
                if (((v3 == NULL) | (v2 == v3)) == 0) {
                    sub_144d9c130(v3);
                }
                a1->f0x8_64 = (uint64_t)v2;
                a1->f0x0_32 = 12;
                if (v1 < 13) {
                    a1->f0x0_32 = v1;
                    v4 = a2->f0x4_32;
                    v5 = v2;
                } else {
                    v5 = (void *)sub_144d9c140(4, (uint64_t)v1 << 2);
                    a1->f0x8_64 = (uint64_t)v5;
                    if (v5 == NULL) {
                        a1->f0x8_64 = (uint64_t)v2;
                        v5 = v2;
                    }
                    a1->f0x0_32 = v1;
                    v4 = a2->f0x4_32;
                }
            } else {
                v4 = v1;
                v5 = (void *)a1->f0x8_64;
            }
            v6 = (void *)a2->f0x8_64;
            if (v4 != 1) {
                if (v4 != 2) {
                    memcpy(v5, v6, (uint64_t)v4 << 2);
                } else {
                    *(uint64_u *)v5 = *(uint64_u *)v6;
                }
            } else {
                *(uint32_u *)v5 = *(uint32_u *)v6;
            }
        }
    }
    v7 = (void *)a1 + 16;
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v8 = (void *)a1->f0x8_64;
    if (v7 != v8 && v8 != NULL) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = (uint64_t)v7;
    v9 = (void *)a2 + 16;
    v10 = (void *)a2->f0x8_64;
    if (v9 != v10) {
        a1->f0x8_64 = (uint64_t)v10;
        a2->f0x8_64 = (uint64_t)v9;
    }
    a2->f0x0_32 = 12;
    return;
}
