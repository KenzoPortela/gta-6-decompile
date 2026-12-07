#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143f6ab40.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"

int8_t sub_143f6ab40(void)
{
    struct s_143f6ab40_32 *v1;

    v1 = *(ptr_u *)&g_149e40e40;
    if (v1 != NULL) {
        if (v1->f0x10_32 != 0) {
            return 1;
        }
    }
    return 0;
}
