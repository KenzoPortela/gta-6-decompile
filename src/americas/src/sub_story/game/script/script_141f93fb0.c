#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f93fb0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_14526f770.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"

int32_t sub_141f93fb0(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_141f93fb0_32 *v3;

    v1 = sub_14526f770(a1);
    if (v1 == 0) {
        v2 = 1;
    } else {
        v3 = (struct s_141f93fb0_32 *)sub_145451d80(v1);
        if (v3 != NULL) {
            v4 = v3->f0xb4_32;
            if (v4 != 0) {
                return v4;
            }
        }
        v2 = 1;
    }
    return v2;
}
