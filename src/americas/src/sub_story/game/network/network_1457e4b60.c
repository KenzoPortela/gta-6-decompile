#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1457e4b60.h"
#include "americas/src/sub_story/game/stats/stats_14044f900.h"
#include "americas/src/sub_story/game/network/network_141966c90.h"
#include "americas/src/sub_story/game/network/network_141966cd0.h"
#include "americas/src/sub_story/game/network/network_141966d70.h"

int8_t sub_1457e4b60(void *a1, struct s_141966cd0_0 *a2, void *a3, uint64_t a4)
{
    uint64_t v1, v3, v5;
    uint8_t v2;
    void *v4;
    uint32_t v6;
    bool v7;
    uint32_t local_24;

    local_24 = 0xffffffff;
    if (((a4 == 0) | (a2 == NULL)) == 0) {
        v1 = sub_141966d70(a2, a4);
        if (v1 != 0 && *(uint8_t *)(v1 + 16) == 3) {
            v2 = *(uint8_t *)(v1 + 8);
            *(uint8_t *)a1 = v2;
            return 1;
        }
    }
    v3 = sub_141966c90(&local_24, a2, a3, a4);
    if ((uint8_t)v3 == 0) {
        v4 = (void *)sub_141966cd0(a2, a3, a4);
        if (v4 == NULL) {
            return 0;
        }
        v5 = _stricmp(v4, "true");
        if ((uint32_t)v5 == 0) {
            v2 = 1;
            *(uint8_t *)a1 = v2;
            return 1;
        }
        if ((uint32_t)_stricmp(v4, "false") == 0) {
            v2 = 0;
            *(uint8_t *)a1 = v2;
            return 1;
        }
        return 0;
    }
    v6 = local_24;
    v7 = v6 == 1;
    if (v6 <= 1) {
        v2 = v7;
        *(uint8_t *)a1 = v2;
        return 1;
    }
    return 0;
}
