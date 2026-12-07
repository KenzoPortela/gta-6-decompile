#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/CFQ7TTC0HX8W.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1409dd790.h"
#include "americas/src/sub_story/game/network/network_140bc59f0.h"
#include "americas/src/sub_story/game/stats/stats_14220ca30.h"
#include "americas/src/sub_story/game/network/network_143ebf9a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_145be9b20.h"

int32_t sub_1440ec130(uint32_t a1)
{
    struct s_143ec36a0_0 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;
    uint8_t local_178[63];
    uint8_t local_139[89];
    uint8_t local_d1[89];
    uint8_t local_69[89];

    if (a1 == 0x24fbbfb7) {
        return sub_1440ec200();
    }
    sub_145be9b20(local_178);
    if ((uint8_t)sub_14220ed00(3, local_178) == 0) {
        sub_140004b40(&g_1498f84e0);
        v1 = *(ptr_u *)&g_14aad5e10;
        if (v1 == NULL) {
            v2 = 0;
        } else {
            v2 = (uint32_t)sub_143ec36a0(v1, a1);
        }
        sub_144d9dab0(&g_1498f84e0);
    } else {
        v2 = 0;
    }
    v3 = *(uint64_u *)&local_69[81];
    if (v3 != 0) {
        ((fn_t)v3)((uint64_t)local_69 & 0xfffffffffffffff0);
    }
    v4 = *(uint64_u *)&local_d1[81];
    if (v4 != 0) {
        ((fn_t)v4)((uint64_t)local_d1 & 0xfffffffffffffff0);
    }
    v5 = *(uint64_u *)&local_139[81];
    if (v5 != 0) {
        ((fn_t)v5)((uint64_t)local_139 & 0xfffffffffffffff0);
    }
    return v2;
}

int32_t sub_1440ec200(void)
{
    struct class_14654cdc0 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;
    uint8_t local_170[63];
    uint8_t local_131[89];
    uint8_t local_c9[89];
    uint8_t local_61[89];

    sub_145be9b20(local_170);
    if ((uint8_t)sub_14220ed00(3, local_170) == 0) {
        sub_140004b40(&g_1498f84e0);
        v1 = *(ptr_u *)&g_14aad5e10;
        if (v1 == NULL) {
            v2 = 0;
        } else {
            v2 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf21)(v1, "CFQ7TTC0HX8W");
        }
        sub_144d9dab0(&g_1498f84e0);
    } else {
        v2 = 0;
    }
    v3 = *(uint64_u *)&local_61[81];
    if (v3 != 0) {
        ((fn_t)v3)((uint64_t)local_61 & 0xfffffffffffffff0);
    }
    v4 = *(uint64_u *)&local_c9[81];
    if (v4 != 0) {
        ((fn_t)v4)((uint64_t)local_c9 & 0xfffffffffffffff0);
    }
    v5 = *(uint64_u *)&local_131[81];
    if (v5 != 0) {
        ((fn_t)v5)((uint64_t)local_131 & 0xfffffffffffffff0);
    }
    return v2;
}
