#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145ea66c0.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd9260.h"

uint64_t sub_145ea66c0(void)
{
    struct s_145ea66c0_32 *v1;

    v1 = *(ptr_u *)&g_149e24d98;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x178_64;
}
