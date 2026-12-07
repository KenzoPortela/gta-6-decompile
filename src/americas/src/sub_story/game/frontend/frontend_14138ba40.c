#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14138ba40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"

int8_t sub_14138ba40(struct s_14138ba40_0 *a1, struct s_14138ba40_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v3;

    if (((a2 == NULL) | (a1 == NULL)) == 0) {
        if ((void *)a1 == a2) {
            v1 = 1;
        } else {
            v2 = sub_140830a60(a1->f0x9c_32);
            v3 = sub_140830a60(a2->f0x9c_32);
            v1 = v2 == v3;
        }
    } else {
        v1 = 0;
    }
    return v1;
}
