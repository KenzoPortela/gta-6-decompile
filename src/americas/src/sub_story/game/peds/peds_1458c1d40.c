#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c1d40.h"
#include "americas/src/sub_story/game/peds/peds_14019ae30.h"
#include "americas/src/sub_story/game/script/script_140650680.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_141bd85d0.h"

int8_t class_146500250__vf56(uint64_t a1, uint64_t a2, struct s_1458c1d40_2 *a3)
{
    struct s_141bd85d0_0 *v1;

    if (a2 != 0) {
        v1 = (struct s_141bd85d0_0 *)sub_14019ae30(a3->f0x8_64, a2);
        sub_141bd85d0(v1, a2, 0xa5434114);
    }
    return a2 != 0;
}
