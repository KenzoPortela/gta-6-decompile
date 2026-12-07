#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14581ff90.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/stats/stats_140467f20.h"
#include "americas/src/sub_story/game/stats/stats_140467f40.h"
#include "americas/src/sub_story/game/stats/stats_140468460.h"

int8_t sub_14581ff90(struct s_14581ff90_0 *a1, void *a2)
{
    struct s_14581ff90_32 *v1;
    int32_t v2, v3;
    uint64_t v4;

    v1 = (struct s_14581ff90_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x10_32;
    if (v2 < 0) {
        return 0;
    }
    v3 = a1->f0x14_32;
    if (v3 >= 1) {
        if ((uint32_t)strncmp(a2, v2 + v1->f0x8_64, (int64_t)v3) == 0) {
            if ((uint8_t)sub_14581fff0(a1) == 0) {
                v4 = (int32_t)a1->f0x14_32;
                return *(uint8_t *)(a2 + v4) == 0;
            }
        }
    }
    return 0;
}

int8_t sub_14581fff0(struct s_140468460_0 *a1)
{
    void *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (void *)sub_140468460(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = _strnicmp(v1, "null", 4);
        v2 = (uint32_t)v3 == 0;
    }
    return v2;
}
