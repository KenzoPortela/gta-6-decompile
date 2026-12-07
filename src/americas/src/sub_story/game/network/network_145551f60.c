#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145551f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb6c20.h"
#include "americas/src/sub_story/game/script/script_14288f2d0.h"
#include "americas/src/sub_story/game/script/script_142940690.h"

int8_t sub_145551f60(struct s_1429410a0_1 *a1)
{
    uint16_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v4, v7;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(uint16_u *)&g_14a9e90f0;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a9e90e8;
    v3 = 0;
    v4 = 0;
    v5 = v1;
    for (;;) {
        v6 = v2 + v3;
        if (*(uint8_t *)(v6 + 88) == 3) {
            if ((*(uint8_t *)(v6 + 92) & 0x20) != 0) {
                v7 = sub_1429410a0(v6, a1);
                if ((uint8_t)v7 != 0) {
                    return 1;
                }
                v5 = *(uint16_u *)&g_14a9e90f0;
                v2 = *(ptr_u *)&g_14a9e90e8;
            }
        }
        v4 = v4 + 1;
        v3 = v3 + 96;
        if (v4 >= v5) {
            return 0;
        }
    }
}
