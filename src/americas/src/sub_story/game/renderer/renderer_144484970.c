#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144484970.h"
#include "americas/src/sub_story/game/renderer/renderer_14032cf30.h"
#include "americas/src/sub_story/game/peds/peds_144ed8850.h"

int8_t sub_144484970(void *a1, void *a2)
{
    struct s_144484970_32 *v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    v1 = (struct s_144484970_32 *)sub_144ed8850(&local_18, 2500.0f, 0);
    if (v1 != NULL) {
        *(uint32_u *)a2 = v1->f0xbe0_32;
    }
    return v1 != NULL;
}
