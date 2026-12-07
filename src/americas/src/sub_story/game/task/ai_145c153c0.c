#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c153c0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143180.h"
#include "americas/src/sub_story/game/audio/audio_141ad8510.h"
#include "americas/src/sub_story/game/peds/peds_141c36490.h"
#include "americas/src/sub_story/game/physics/physics_141e03c40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145c153c0(void)
{
    uint32_t v1, v7, v8, v10, v11, v12;
    struct s_145c153c0_32 *v2;
    void *v3, *v5;
    uint64_t v4, v16;
    struct s_145c153c0_33 *v6;
    int32_t v9, v13, v15;
    bool v14;

    if (*(uint16_u *)&g_1478aba18 != 0) {
        v1 = 0;
        v2 = (struct s_145c153c0_32 *)&g_1478aba08;
        for (;;) {
            v3 = (void *)v2->f0x8_64;
            v4 = (uint64_t)v1 * 2376;
            v5 = v3 + v4;
            if (*(uint16_u *)(v5 + 24) != 0) {
                v6 = v5 + 8;
                v7 = 0;
                do {
                    v8 = *(uint32_u *)(v6->f0x8_64 + ((uint64_t)v7 << 4) + 4);
                    if ((uint16_t)v8 != 0xffff) {
                        sub_141ad8a70(v8);
                    }
                    v9 = v7 + 1;
                    if (v9 < v6->f0x10_16) {
                        v7 = v9;
                    } else {
                        v7 = 0;
                        v6 = NULL;
                    }
                } while (v7 != 0 || v6 != NULL);
                v3 = (void *)v2->f0x8_64;
            }
            v10 = *(uint32_u *)(v3 + v4 + 2348);
            if ((uint16_t)v10 != 0xffff) {
                sub_141ad8a70(v10);
                v3 = (void *)v2->f0x8_64;
            }
            v11 = *(uint32_u *)(v3 + v4 + 2352);
            if ((uint16_t)v11 != 0xffff) {
                sub_141ad8a70(v11);
                v3 = (void *)v2->f0x8_64;
            }
            v12 = *(uint32_u *)(v3 + v4 + 2356);
            if ((uint16_t)v12 != 0xffff) {
                sub_141ad8a70(v12);
            }
            v13 = v1 + 1;
            v14 = v13 >= v2->f0x10_16;
            v2 = v14 ? NULL : v2;
            v15 = v14 ? 0 : v13;
            if (v15 != 0) {
                v1 = v15;
                continue;
            }
            if (v2 == NULL) break;
            v1 = v15;
        }
    }
    sub_141e03c40(*(uint64_u *)&g_1478aba10, *(uint16_u *)&g_1478aba1a);
    *(uint64_u *)&g_1478aba10 = 0;
    *(uint32_u *)&g_1478aba18 = 0;
    *(uint8_t *)&g_1478aba08 = 1;
    v16 = *(uint64_u *)&g_1478aba48;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    *(uint64_u *)&g_1478aba48 = 0;
    *(uint32_u *)&g_1478aba50 = 0;
    *(uint8_t *)&g_1478aba40 = 1;
    return;
}
