#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140447950.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"

int8_t sub_140447950(struct s_140447950_0 *a1)
{
    struct s_140447980_0 *v1;
    uint64_t v2;

    v1 = (struct s_140447980_0 *)a1->f0x28_64;
    if (v1 != NULL) {
        v2 = sub_140447980(v1);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}
