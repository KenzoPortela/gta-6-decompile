#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14202a290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141523fd0.h"

int32_t sub_14202a290(struct s_140ce1be0_2 *a1, struct s_140ce1b10_0 *a2, uint8_t a3)
{
    uint64_t v1;

    v1 = sub_140ce1b10(a2, a1);
    if ((a3 & (uint8_t)v1) == 1) {
        return sub_141524070(a1, a2);
    }
    return v1;
}
