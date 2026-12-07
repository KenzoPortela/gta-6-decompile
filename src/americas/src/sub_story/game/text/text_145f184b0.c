#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145f184b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3650.h"
#include "americas/src/sub_story/game/peds/peds_140ba1e50.h"

int32_t sub_145f184b0(void)
{
    struct s_145f184b0_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)&g_14a94b7a8;
    if (v1 == NULL) {
        return 1;
    }
    v2 = v1->f0x194_32;
    if (v2 > 1) {
        return 2;
    }
    if (v2 == 0) {
        return 0;
    }
    return 1;
}
