#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f0ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/text_1407ba8d0.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"

struct s_1439a76e0_0 *sub_1444f0ca0(uint64_t a1, struct s_1444f0ca0_1 *a2)
{
    struct s_1439a76e0_0 *v1;

    v1 = (struct s_1439a76e0_0 *)sub_1407ba8d0(a2->f0x9c_32);
    if (v1 == NULL) {
        return v1;
    }
    return sub_1439a76e0(v1, 1, 0);
}
