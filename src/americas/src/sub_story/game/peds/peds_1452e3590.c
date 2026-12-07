#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1452e3590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

int8_t sub_1452e3590(struct s_1452e3590_0 *a1, struct s_1439a4d80_2 *a2)
{
    struct s_1452e3590_32 *v1;
    uint64_t v2;
    uint8_t v3;

    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    v1 = (struct s_1452e3590_32 *)sub_145226dc0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = sub_1439a4d80(v1->f0x8_64, v1->f0x680_32, a2);
        v3 = 1;
        if ((uint8_t)v2 != 0) {
            return v3;
        }
    }
    return 0;
}
