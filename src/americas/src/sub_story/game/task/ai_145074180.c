#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145074180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007b30.h"
#include "americas/src/sub_story/game/system/system_1400e9be0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4b840.h"
#include "americas/src/sub_story/game/streaming/KitMetaDataStore.h"
#include "americas/src/sub_story/game/task/ai_143bdd340.h"
#include "americas/src/sub_story/game/network/network_143e42fc0.h"
#include "americas/src/sub_story/game/audio/audio_144dab690.h"
#include "americas/src/sub_story/game/network/network_145074370.h"

void sub_145074180(void)
{
    uint16_t v1, v2, v8, v10, v18;
    struct s_145074370_0 *v3, *v6;
    void *v4, *v7;
    uint32_t v5, v11, v15, v16, v19;
    struct s_145074180_32 *v9;
    uint64_t v12, v14;
    uint8_t v13;
    bool v17;

    v1 = *(uint16_u *)&g_1498d26b8;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    v3 = NULL;
    do {
        v4 = *(ptr_u *)&g_1498cc2d0;
        v5 = (uint64_t)v2 + 0xffffffff;
        v6 = v4 + ((uint64_t)v5 << 4);
        if (v6 == v3) {
            return;
        }
        v7 = (void *)v6 + 2;
        v8 = *(uint16_u *)v7;
        *(uint16_u *)&g_1498d26b8 = v8;
        *(uint16_u *)v7 = 0;
        if (v8 == 0) {
            *(uint16_u *)&g_1498d26ba = 0;
        } else {
            *(uint16_u *)(v4 + ((uint64_t)((uint32_t)v8 - 1) << 4)) = 0;
        }
        if ((uint8_t)sub_145074310(*(uint32_u *)((void *)v6 + 4), *(uint64_u *)((void *)v6 + 8)) != 0) {
            sub_145074370(v6);
            v9 = *(ptr_u *)&g_1498d26a0;
            v10 = ((uint64_t)v6 - v9->f0x0_64) / v9->f0x8_32;
            v11 = v10;
            v12 = v9->f0x28_64 + (v11 >> 3);
            v13 = atomic_and8(v12, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v10 & 7)));
            v14 = v9->f0x20_32;
            v15 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
            for (;;) {
                *(uint16_u *)(v9->f0x0_64 + v9->f0x8_32 * v11) = v14;
                v16 = atomic_cas32((uint64_t)&v9->f0x20_32, (uint32_t)v14, (uint32_t)(((uint32_t)v14 & 0xffff0000) + (uint64_t)v10 + 0x10000));
                v17 = (uint32_t)v14 == v16;
                if ((uint32_t)v14 != v16) {
                    v14 = v17 ? v14 : (uint64_t)v16;
                } else {
                    break;
                }
            }
            if (v9->f0x18_64 != 0) {
                sub_140189080(v9, v6);
            }
        } else {
            if (v3 == NULL) {
                v3 = v6;
            }
            v18 = *(uint16_u *)&g_1498d26ba;
            v19 = v5 + 1;
            *(uint16_u *)v6 = v18;
            if (v18 == 0) {
                *(uint16_u *)&g_1498d26ba = v19;
                *(uint16_u *)&g_1498d26b8 = v19;
                v2 = v19;
                continue;
            }
            *(uint16_u *)(v4 + ((uint64_t)((uint32_t)v18 - 1) << 4) + 2) = v19;
            *(uint16_u *)&g_1498d26ba = v19;
        }
        v2 = *(uint16_u *)&g_1498d26b8;
    } while (v2 != 0);
    return;
}

int8_t sub_145074310(uint32_t a1, uint64_t a2)
{
    uint64_t v1;

    if ((a1 & 0xfc000000) == 0x90000000) {
        if ((uint8_t)sub_144dabe30(a2) == 0) {
            v1 = (uint32_t)*(uint16_u *)(*(uint64_u *)(g_1498d4b40 + ((uint64_t)((a1 >> 15) & 0xff) << 3)) + ((uint64_t)(a1 & 0x7fff) << 3) + 6) << 4;
            return *(uint16_u *)(*(uint64_u *)&g_149c3e108 + v1 + 10) == 0;
        }
    }
    return 0;
}
