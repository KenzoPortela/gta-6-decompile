#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e51900.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_141c3aa10.h"

int8_t sub_145e51900(uint32_t a1, void *a2)
{
    struct s_141c3aae0_0 *v1;

    if (*(uint32_u *)&g_14ab76970 > a1) {
        v1 = *(ptr_u *)(g_14ab767f0 + ((uint64_t)a1 << 3));
        if (v1 != NULL) {
            ((void (*)(FD_ANYARGS))sub_141c3aae0)(v1, a2 + 8, 240);
            return 1;
        }
    }
    return 0;
}
