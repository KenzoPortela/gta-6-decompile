#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e41ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/network/network_140b59ac0.h"
#include "americas/src/sub_story/game/network/network_141213000.h"
#include "americas/src/sub_story/game/network/GTAVI.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

void sub_143e41ca0(void)
{
    struct class_146194cc0 *v1;
    uint32_t v2;
    void *v3, *v5, *v7, *v8;
    uint64_t v4, v6, v9;
    uint32_t local_24;

    sub_14530d570();
    if ((uint8_t)sub_143e40810() == 0) {
        return;
    }
    if (*(uint64_u *)&g_1498cc100 != 0) {
        v1 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
        v1->vt->vf28(v1, &g_1498cc0f8);
        *(uint128_u *)&g_1498cc0f8 = 0;
    }
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1498cc0f0 + 16))(&g_1498cc0f0);
    v2 = *(uint32_u *)&g_1498cc164;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1498cc168;
        v4 = ((uint64_t)v2 << 7) + ((uint64_t)v2 << 3);
        v5 = v3 + 15;
        v6 = 0;
        do {
            v7 = v3 + v6;
            v8 = *(ptr_u *)(v7 + 104);
            if (v8 != NULL) {
                VCALL(v8, 2)(v8);
            }
            v9 = *(uint64_u *)(v7 + 96);
            if (v9 != 0) {
                ((fn_t)v9)(((uint64_t)v5 + v6) & 0xfffffffffffffff0);
            }
            v6 = v6 + 136;
        } while (v4 != v6);
    }
    *(uint32_u *)&g_1498cc164 = 0;
    sub_141213130(&local_24);
    sub_1403df4b0(&g_1498cc178, local_24);
    return;
}
