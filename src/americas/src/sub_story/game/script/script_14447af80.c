#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14447af80.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

int8_t sub_14447af80(void *a1)
{
    struct s_14447af80_32 *v1;
    uint32_t v2, v3;
    uint32_t local_14;

    sub_144f61e80(&local_14);
    v1 = (struct s_14447af80_32 *)sub_144f61f30(local_14);
    v2 = v1->f0x2e0_32;
    if (v2 != 0) {
        v3 = 0;
    } else {
        v3 = v1->f0x2e8_32;
    }
    *(uint32_u *)a1 = v3;
    return v2 == 0;
}
