#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145f18460.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3650.h"
#include "americas/src/sub_story/game/peds/peds_140ba1e50.h"

int8_t sub_145f18460(void)
{
    struct s_145f18460_32 *v1;

    v1 = *(ptr_u *)&g_14a94b7a8;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x194_32 == 0;
}
