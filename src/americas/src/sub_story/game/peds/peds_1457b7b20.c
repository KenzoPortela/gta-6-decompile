#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457b7b20.h"
#include "americas/src/sub_story/game/peds/peds_142caa3a0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"

int32_t sub_1457b7b20(uint32_t a1, uint32_t a2)
{
    struct s_1457b7b20_32 *v1;
    struct s_1457b7b20_33 *v2;

    v1 = (struct s_1457b7b20_32 *)sub_144f03110(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_1457b7b20_33 *)v1->f0x28_64;
        if (v2 != NULL) {
            return sub_142caa880(v2->f0x50_32, v2->f0x86_8, a2);
        }
    }
    return 0;
}
