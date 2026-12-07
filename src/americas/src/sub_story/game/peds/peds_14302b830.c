#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302b830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int8_t sub_14302b830(void *a1, struct s_14302b830_1 *a2)
{
    struct s_14302b830_32 *v1;
    uint32_t v2, v4;
    uint8_t v3;

    *(uint32_u *)a1 = 0;
    v1 = (struct s_14302b830_32 *)sub_1450da490(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0xaec_32;
        v3 = 1;
        *(uint32_u *)a1 = v2;
        if (v2 != 0) {
            return v3;
        }
        v4 = v1->f0xaf0_32;
        *(uint32_u *)a1 = v4;
        if (v4 != 0) {
            return v3;
        }
    }
    return 0;
}
