#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d8be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/network/network_1452d8c60.h"
#include "americas/src/sub_story/game/network/network_1452d8c70.h"

void *sub_1452d8be0(uint32_t a1)
{
    struct s_1452d8be0_32 *v1;
    uint32_t v2, v4, v9;
    uint64_t v3, v5, v7;
    struct s_1452d8be0_33 *v6;
    void *v8;

    v1 = (struct s_1452d8be0_32 *)sub_1452d8c60(a1);
    if (v1 == NULL) {
        v2 = 0x2edb4d5;
    } else {
        v3 = sub_1452d8c70(v1->f0x10_32);
        if (v3 == 0) {
            v2 = 0x2edb4d5;
        } else {
            v4 = *(uint32_u *)v3;
            v2 = v4 != 0 ? v4 : 0x2edb4d5;
        }
    }
    v5 = *(uint16_u *)&g_148570340;
    v6 = *(ptr_u *)&g_148570338;
    do {
        v7 = v5 >> 1;
        v8 = (void *)v6 + (v7 << 4);
        v9 = *(uint32_u *)v8;
        v5 = v9 >= v2 ? v7 : ~v7 + v5;
        v6 = (struct s_1452d8be0_33 *)(v9 < v2 ? (uint64_t)v8 + 16 : (uint64_t)v6);
    } while ((int64_t)v5 > 0);
    return (void *)v6->f0x8_64;
}
