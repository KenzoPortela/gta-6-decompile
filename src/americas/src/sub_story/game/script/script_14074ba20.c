#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14074ba20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14074ba60.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"

int32_t sub_14074ba20(struct s_14074ba20_0 *a1)
{
    struct s_14074ba20_32 *v1;
    struct s_14074bad0_0 *v2;

    v1 = (struct s_14074ba20_32 *)a1->f0x3f0_64;
    if (v1 != NULL) {
        v2 = (struct s_14074bad0_0 *)sub_14074ba60(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_14074bad0(v2, 0x815a8e18);
        }
    }
    return 0;
}
