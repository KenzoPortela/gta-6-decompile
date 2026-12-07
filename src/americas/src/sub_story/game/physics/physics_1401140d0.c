#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401140d0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/task/ai_1402eb220.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"

int8_t sub_1401140d0(struct s_14506c670_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;
    struct s_1401140d0_32 *v3;
    uint32_t local_c;

    v1 = sub_14506c670(a1, a2);
    if ((uint8_t)v1 != 0) {
        v2 = 1;
    } else {
        v3 = (struct s_1401140d0_32 *)sub_144fc04a0(a2);
        if (v3 != NULL) {
            sub_140019da0(v3->f0x14_32, &local_c);
            return sub_1402eb220(local_c, 0, 0);
        }
        v2 = 0;
    }
    return v2;
}
