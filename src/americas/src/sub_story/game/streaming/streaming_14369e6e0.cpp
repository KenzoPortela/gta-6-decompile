#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14369e6e0.h"
#include "americas/src/sub_story/game/stats/stats_140350420.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/peds/peds_142db01b0.h"
#include "americas/src/sub_story/game/peds/peds_142db0210.h"
#include "americas/src/sub_story/game/streaming/streaming_14369a6f0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

int32_t class_1464e8e50::vf74(void *a2)
{
    void *v1;
    struct s_142db01b0_0 *v2;

    if (this->f0x980_32 != 1) {
        return 1;
    }
    v1 = *(ptr_u *)(sub_140350420() + 32);
    if (v1 == NULL) {
        return 180;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1)   == 0) {
        return 180;
    }
    v2 = (struct s_142db01b0_0 *)sub_14520f7a0(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v2 != NULL) {
        if ((uint8_t)sub_142db01b0(v2) == 0) {
            if ((uint8_t)sub_142db0210(v2) == 0) {
                return 1;
            }
        }
        return 230;
    }
    return 1;
}
