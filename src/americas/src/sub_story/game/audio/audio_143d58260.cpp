#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143d58260.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/task/ai_14068e240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/task/ai_14500dc40.h"

void sub_143d58260(struct s_143d58260_0 *a1, struct s_143d58260_1 *a2, struct s_143d58260_2 *a3)
{
    struct s_143d58260_32 *v1;
    uint32_t v2, v3, v5, v8, v9, v13, v16, v17;
    uint64_t v4, v6, v11, v12, v14, v18;
    void *v7, *v10, *v15;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[40];

    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_78))->ctor_97();
    for (;;) {
        if ((uint8_t)sub_144e681a0(a3->f0x9c_32, ((struct s_144e68240_1 *)(local_78))) == 0) break;
        v1 = ((struct s_143d58260_32 *)(*(ptr_u *)&local_78[24]));
        if (v1 == NULL) continue;
        v2 = *(uint32_u *)(v1->f0x10_64 + 12);
        sub_140019da0(v2, &local_7c);
        if (local_7c != 0xf225a922) {
            v3 = v2;
        } else {
            v4 = ((uint64_t)(sub_14068e4e0(((void *)(*(uint64_u *)&local_78[32])))));
            v5 = a1->f0x4_32;
            if (v5 != a1->f0x0_32) {
                v6 = v5;
                v7 = (void *)a1->f0x8_64;
            } else {
                v8 = (v5 < 2 ? 1 : v5 >> 1) + v5;
                v7 = (void *)sub_144d9c140(4, (uint64_t)v8 << 2);
                v9 = a1->f0x4_32;
                if (v9 != 0) {
                    v10 = (void *)a1->f0x8_64;
                    local_88 = (uint64_t)v7;
                    memcpy(v7, v10, (uint64_t)v9 << 2);
                    v7 = (void *)local_88;
                }
                v11 = a1->f0x8_64;
                if (v11 != 0) {
                    local_88 = (uint64_t)v7;
                    sub_144d9c130(v11);
                    v7 = (void *)local_88;
                }
                a1->f0x8_64 = (uint64_t)v7;
                a1->f0x0_32 = v8;
                v6 = a1->f0x4_32;
            }
            a1->f0x4_32 = v6 + 1;
            *(uint32_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 2)) = *(uint32_u *)v4;
            v3 = *(uint32_u *)(v1->f0x10_64 + 12);
        }
        sub_140019da0(v3, &local_80);
        if (local_80 != 0x232d2b5f) continue;
        v12 = ((uint64_t)(sub_14068e4e0(((void *)(*(uint64_u *)&local_78[32])))));
        v13 = a2->f0x4_32;
        if (v13 != a2->f0x0_32) {
            v14 = v13;
            v15 = (void *)a2->f0x8_64;
        } else {
            v16 = (v13 < 2 ? 1 : v13 >> 1) + v13;
            v15 = (void *)sub_144d9c140(4, (uint64_t)v16 << 2);
            v17 = a2->f0x4_32;
            if (v17 != 0) {
                memcpy(v15, ((void *)(a2->f0x8_64)), (uint64_t)v17 << 2);
            }
            v18 = a2->f0x8_64;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            a2->f0x8_64 = (uint64_t)v15;
            a2->f0x0_32 = v16;
            v14 = a2->f0x4_32;
        }
        a2->f0x4_32 = v14 + 1;
        *(uint32_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 2)) = *(uint32_u *)v12;
    }
    return;
}
