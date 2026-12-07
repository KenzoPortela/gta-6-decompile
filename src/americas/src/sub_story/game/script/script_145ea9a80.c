#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145ea9a80.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/peds/peds_1407c2e40.h"
#include "americas/src/sub_story/game/frontend/frontend_1415a7cf0.h"
#include "americas/src/sub_story/game/script/script_142226040.h"

void sub_145ea9a80(struct s_145ea9a80_0 *a1)
{
    void *v1;
    struct s_1422269b0_16 *v2;

    if ((a1->f0x1d_8 & 4) != 0) {
        v1 = *(ptr_u *)&g_1474fa598;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1)   == 0) {
            if (*(uint64_u *)(a1->f0x8_64 + 32) == 0) {
                v2 = (struct s_1422269b0_16 *)sub_1422269b0(1);
                *(ptr_u *)(a1->f0x8_64 + 32) = v2;
            }
        }
    }
    return;
}
