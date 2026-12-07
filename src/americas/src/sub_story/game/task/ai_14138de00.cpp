#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14138de00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/stats/stats_1404f1710.h"
#include "americas/src/sub_story/game/renderer/renderer_1424d4150.h"
#include "americas/src/sub_story/game/peds/peds_1424d41d0.h"
#include "americas/src/sub_story/game/physics/physics_1424d41f0.h"
#include "americas/src/sub_story/game/peds/peds_1424d44d0.h"
#include "americas/src/sub_story/game/task/ai_1424d46d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/peds/peds_144fdec40.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/control/control_145357620.h"

int32_t sub_14138de00(struct s_14138de00_0 *a1, struct s_14138de00_1 *a2)
{
    uint32_t v1;
    int32_t v2;
    uint64_t v3, v7, v10, v11;
    struct s_1424d4150_0 *v4;
    struct s_1424d4150_1 *v5;
    struct s_14138de00_32 *v6;
    void *v8;
    struct s_1424d41f0_3 *v9;
    uint8_t local_1e8[128];
    uint8_t local_148[258];

    v1 = a1->f0x30_32;
    if (v1 != 1) {
        if (v1 == 2) {
            if ((int32_t)a2->f0x8_32 <= a2->f0x122_16) {
                return 1;
            }
        }
    } else {
        v2 = a2->f0x4_32;
        if (v2 >= 1 && v2 <= a2->f0x120_16) {
            return 0;
        }
    }
    v3 = sub_14138dfb0(a1, a2->f0xc_32, a2->f0x10_32);
    if ((uint32_t)v3 != 20) {
        return v3;
    }
    v4 = (struct s_1424d4150_0 *)a1->f0x0_64;
    v5 = (struct s_1424d4150_1 *)a1->f0x8_64;
    v6 = (struct s_14138de00_32 *)sub_1424d4150(v4, v5);
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = v6->f0x60_64;
    }
    v8 = ((char *)((void *)a2)) + 40;
    v9 = (struct s_1424d41f0_3 *)sub_1424d41d0(v4, v5);
    v3 = sub_1424d41f0(((struct s_1424d41f0_0 *)(v8)), v7, ((struct s_140001440_32 *)(a1->f0x0_64)), v9);
    if ((uint32_t)v3 < 20) {
        return v3;
    }
    v3 = sub_1424d44d0(((struct s_1424d44d0_0 *)(((char *)((void *)a2)) + 152)), ((struct s_14012fcd0_2 *)(((char *)((void *)a1)) + 80)));
    if ((uint32_t)v3 > 19) {
        *(uint16_u *)local_148 = 0;
        *(uint8_t *)&local_148[2] = 1;
        *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_148[72] = 0;
        *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_148[112] = 0;
        *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
        ((struct class_146713e68 *)((struct class_146713e68 *)local_1e8))->ctor(((struct s_1453576a0_0 *)(local_148)));
        sub_144ed0120(local_148, 0, sub_144fdec40(((void *)(a1->f0x50_64)), a1->f0x58_32));
        ((struct class_146713e68 *)(local_1e8))->sub_14012e040(((struct s_140004850_16 *)(v6)));
        v10 = sub_1424d46d0(((struct s_1424d46d0_0 *)(a2)), ((struct s_14004dc20_0 *)(local_148)));
        *(ptr_u *)local_1e8 = (void *)&g_146713e68;
        *(uint32_u *)&local_1e8[116] = 0;
        v11 = *(uint64_u *)&local_1e8[120];
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        return (uint64_t)(uint32_t)v10;
    }
    return v3;
}

int32_t sub_14138dfb0(struct s_14138dfb0_0 *a1, int32_t a2, int32_t a3)
{
    uint64_t v1, v5, v9, v10;
    struct s_14138dfb0_32 *v2;
    uint32_t v3, v8;
    int32_t v4;
    bool v6, v7;
    uint8_t local_38[16];

    if (a2 >= 1) {
        if (a1->f0x8_64 != 0) {
            return 16;
        }
        v1 = a1->f0x0_64;
        if (v1 == 0) {
            return 17;
        }
        sub_144f92f10(((struct s_140d885d0_0 *)(local_38)), ((void *)(v1)));
        v2 = (struct s_14138dfb0_32 *)sub_145042180(((struct s_140d885d0_0 *)(local_38)));
        if (v2 == NULL) {
            v3 = 13;
        } else {
            v4 = v2->f0xc_32;
            v5 = ((uint64_t)(sub_144f92f40((uint32_t)v4, ((void *)(v2->f0x10_64)), v2->f0x1c_32)));
            if (a1->f0x0_64 == v5) {
                v6 = v4 >= a2;
                v7 = v4 <= a3;
                sub_1450422a0(((struct s_140d885d0_0 *)(local_38)));
                if ((v6 & v7) != 0) {
                    v8 = 20;
                } else {
                    v8 = 15;
                }
                return v8;
            }
            v3 = 14;
        }
        sub_1450422a0(((struct s_140d885d0_0 *)(local_38)));
        return v3;
    }
    v9 = a1->f0x0_64;
    if (v9 != 0) {
        sub_144f92f10(((struct s_140d885d0_0 *)(local_38)), ((void *)(v9)));
        v10 = sub_145042180(((struct s_140d885d0_0 *)(local_38)));
        sub_1450422a0(((struct s_140d885d0_0 *)(local_38)));
        if (v10 != 0) {
            return 18;
        }
    }
    return 20;
}
