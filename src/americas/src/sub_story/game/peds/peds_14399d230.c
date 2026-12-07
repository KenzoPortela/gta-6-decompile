#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14399d230.h"
#include "americas/src/sub_story/game/renderer/renderer_140113be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113d60.h"
#include "americas/src/sub_story/game/peds/peds_1450af310.h"

int32_t sub_14399d230(struct s_14399d230_0 *a1, uint64_t a2)
{
    struct s_140113d60_0 *v1;

    v1 = (struct s_140113d60_0 *)sub_1450af530(a1->f0x6920_64, a1->f0x6930_64);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140113d60(v1, a1->f0x8_64 & 0xfffffffffffffff0, a2, 7);
}
