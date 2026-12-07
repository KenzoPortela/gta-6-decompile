#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c34f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

int8_t sub_143c34f40(struct s_143c34f40_0 *a1)
{
    struct s_143c34f40_32 *v1;
    uint8_t v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_143c34f40_32 *)sub_144fdf400(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = 1;
    if (v1->f0xbf0_64 != 0 || v1->f0xbf8_64 != 0 || v1->f0xc00_64 != 0) {
        return v2;
    }
    return v1->f0xc08_64 != 0;
}
