#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455ba040.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400f25f0.h"

uint64_t sub_1455ba040(struct s_1455ba040_0 *a1, struct s_1455ba040_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v4, v7, v12, v13;
    int64_t v3;
    void *v5, *v14, *v15;
    uint32_t v6, v8, v10, v11;
    bool v9;

    v1 = a1->f0x4_32 - 1;
    if (v1 >= 0) {
        v2 = ((uint64_t)(uint32_t)v1 << 3) + ((uint64_t)(uint32_t)v1 << 4);
        v3 = (uint64_t)(uint32_t)v1 + 1;
        for (;;) {
            v4 = a1->f0x8_64 + v2;
            if (*(uint32_u *)v4 == a2->f0x0_32 && *(uint64_u *)(v4 + 8) == a2->f0x8_64 && *(uint64_u *)(v4 + 16) == a2->f0x10_64) {
                a1->f0x13ca_8 = 1;
                v5 = (void *)(v4 + 4);
                *(uint8_t *)v5 = *(uint8_t *)v5 | 4;
            }
            if (v3 > 1) {
                v2 = v2 - 24;
                v3 = v3 - 1;
            } else {
                break;
            }
        }
    }
    v6 = a1->f0xd24_32;
    if (__builtin_expect(!!(v6 == 0), 1)) {
        return v6;
    }
    for (;;) {
        v7 = a1->f0x13b8_32;
        for (;;) {
            if ((int32_t)v7 > 0) break;
            v8 = atomic_cas32((uint64_t)&a1->f0x13b8_32, (uint32_t)v7, (uint32_t)(v7 - 1));
            v9 = (uint32_t)v7 == v8;
            if ((uint32_t)v7 == v8) {
                v10 = a1->f0xd24_32;
                v11 = atomic_add32((uint64_t)&a1->f0x13b8_32, 1);
                if (v10 == 0) {
                    return v10;
                }
                v12 = ((uint64_t)v10 << 3) + ((uint64_t)v10 << 4);
                v13 = 0;
                do {
                    v14 = (void *)a1 + v13;
                    if (*(uint32_u *)(v14 + 3368) == a2->f0x0_32 && *(uint64_u *)(v14 + 3376) == a2->f0x8_64 && *(uint64_u *)(v14 + 3384) == a2->f0x10_64) {
                        v15 = v14 + 3372;
                        *(uint8_t *)v15 = *(uint8_t *)v15 | 4;
                    }
                    v13 = v13 + 24;
                } while (v12 != v13);
                return v12;
            }
            v7 = v9 ? v7 : (uint64_t)v8;
        }
    }
}
