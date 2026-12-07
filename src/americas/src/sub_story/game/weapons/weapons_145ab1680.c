#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ab1680.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_142eed590.h"

int8_t sub_145ab1680(struct s_145ab1680_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    uint8_t v4;

    v1 = *(uint16_u *)&g_147eff4e8;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_147eff4e0;
        v3 = 1;
        v4 = 0;
        for (;;) {
            if (a1 != NULL && a1->f0x40_32 == *(uint32_u *)(v2 + (v3 << 2) - 4)) {
                return v4 & 1;
            }
            v4 = v3 >= v1;
            if (v3 == v1) {
                return v4 & 1;
            }
            v3 = v3 + 1;
        }
    }
    return 1 & 1;
}
