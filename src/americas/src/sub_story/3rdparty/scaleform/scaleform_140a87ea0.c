#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87ea0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

void sub_140a87ea0(struct s_140a87ea0_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2, v3;
    struct s_1409519a0_0 *v5;

    *(uint128_u *)a1 = 0;
    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = (struct s_1409519a0_0 *)sub_144da31b0(a1->f0x20_64 + v2);
        if (v5 != NULL) {
            sub_1409519a0(v5, 1, 0x7585d45d);
            v4 = a1->f0x1c_32;
        }
        v3 = v3 + 1;
        v2 = v2 + 8;
        if (v3 >= v4) break;
    }
    return;
}
