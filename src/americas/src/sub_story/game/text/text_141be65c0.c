#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141be65c0.h"
#include "americas/src/sub_story/game/stats/stats_140467f40.h"
#include "americas/src/sub_story/game/stats/stats_140468420.h"
#include "americas/src/sub_story/game/stats/stats_140468460.h"

int8_t sub_141be65c0(struct s_140468420_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3, v4, v5, v6;

    v1 = sub_140468460(a1);
    if (v1 == 0) {
        return 0;
    }
    v2 = (uint32_t)sub_140468420(a1);
    if (v2 != 4) {
        if (v2 != 5) {
            return 0;
        }
        if (((uint32_t)*(uint8_t *)v1 | 0x20) != 102 || ((uint32_t)*(uint8_t *)(v1 + 1) | 0x20) != 97 || ((uint32_t)*(uint8_t *)(v1 + 2) | 0x20) != 108 || ((uint32_t)*(uint8_t *)(v1 + 3) | 0x20) != 115) {
            return 0;
        }
        if ((*(uint8_t *)(v1 + 4) & 0xdf) != 69) {
            return 0;
        }
        v3 = 0;
    } else {
        v4 = *(uint8_t *)v1;
        if (v4 != 116 && v4 != 84) {
            return 0;
        }
        v5 = *(uint8_t *)(v1 + 1);
        if (v5 != 114 && v5 != 82) {
            return 0;
        }
        v6 = *(uint8_t *)(v1 + 2);
        if ((v6 != 117 && v6 != 85) || (*(uint8_t *)(v1 + 3) & 0xdf) != 69) {
            return 0;
        }
        v3 = 1;
    }
    *(uint8_t *)a2 = v3;
    return 1;
}
