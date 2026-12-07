#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1403df760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140037af0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/task/ai_144e9e080.h"
#include "americas/src/sub_story/game/stats/stats_144fd09e0.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"

int32_t sub_1403df760(struct s_1403df760_0 *a1)
{
    struct s_144fd09e0_0 *v1;
    uint32_t v2, v5;
    struct s_1403df760_32 *v3;
    uint64_t v4;
    uint32_t local_c;

    if (a1->f0x30_8 != 9) {
        v1 = (struct s_144fd09e0_0 *)a1->f0x20_64;
        if (v1 == NULL) {
            return 0;
        }
        local_c = 0x80000000;
        if ((uint8_t)sub_144fd09e0(v1, &local_c) == 0) {
            v2 = 0;
        } else {
            v2 = (uint32_t)sub_1403df7f0(local_c);
        }
        sub_144e3af50(&local_c);
        return v2;
    }
    v3 = (struct s_1403df760_32 *)a1->f0xe8_64;
    if (v3 != NULL) {
        v4 = sub_145162130(v3->f0x9c_32);
        if (v4 != 0) {
            v5 = *(uint32_u *)sub_144e9e080(v4);
            if ((v5 & 0x1fffffff) != 0) {
                return sub_1403df7f0(v5);
            }
        }
    }
    return 0;
}

int8_t sub_1403df7f0(uint32_t a1)
{
    uint32_t v1;
    uint8_t v2;
    void *v3;

    v1 = a1 & 0x1fffffff;
    v2 = 9;
    if (v1 != 0) {
        v3 = *(ptr_u *)&g_1498cc2c8;
        if (v3 != NULL) {
            v2 = *(uint8_t *)(v3 + ((uint64_t)(v1 - 1) << 4) + 14) >> 4;
        }
    }
    return v2;
}
