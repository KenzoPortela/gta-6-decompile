#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bc6060.h"

int8_t sub_142bc6060(int32_t a1, void *a2)
{
    uint32_t v1;

    if (a1 > -316010276) {
        if (a1 == -316010275) {
            v1 = 2;
        } else if (a1 == -157711832) {
            v1 = 4;
        } else {
            if (a1 != 1760448429) {
                return 0;
            }
            v1 = 1;
        }
    } else if (a1 == -2110273654) {
        v1 = 3;
    } else if (a1 == -2087011327) {
        v1 = 0;
    } else {
        if (a1 != -1398468090) {
            return 0;
        }
        v1 = 5;
    }
    *(uint32_u *)a2 = v1;
    return 1;
}
