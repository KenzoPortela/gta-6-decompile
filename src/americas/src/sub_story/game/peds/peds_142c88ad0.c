#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142c88ad0.h"
#include "americas/src/sub_story/game/peds/peds_140ba8040.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

int8_t sub_142c88ad0(void *a1)
{
    void *v1;
    struct s_142c88ad0_32 *v2;

    v1 = (void *)sub_140ba8580(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1450e1330(v1, 23) != 0) {
        v2 = (struct s_142c88ad0_32 *)((void * (*)(FD_ANYARGS))sub_140ba8560)(a1, 23);
        if (v2 != NULL) {
            v2 = (struct s_142c88ad0_32 *)v2->f0x10_64;
            if (v2->f0x30_32 == 4) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
