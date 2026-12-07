#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1420c1980.h"
#include "americas/src/sub_story/game/scene/scene_140a7ba40.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"

int8_t class_1465d6410__vf4(uint64_t a1, struct s_1420c1980_1 *a2)
{
    struct s_1420c1980_32 *v1;
    uint8_t v2;
    struct s_1420c1980_33 *v3;

    v1 = (struct s_1420c1980_32 *)sub_140a7bac0(a2->f0x90_64);
    v2 = 1;
    if (v1 != NULL) {
        v3 = (struct s_1420c1980_33 *)v1->f0x38_64;
        if (v3 != NULL) {
            v2 = (v3->f0x484_8 & 0x10) == 0;
        }
    }
    return v2;
}
