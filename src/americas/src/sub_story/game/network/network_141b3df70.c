#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b3df70.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/network/network_141b3dfc0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

void sub_141b3df70(uint32_t a1)
{
    struct s_141b3df70_32 *v1;
    struct s_141b3df70_33 *v2;

    if (__builtin_expect(!!((uint8_t)sub_144e238f0(a1) == 0), 1)) {
        return;
    }
    v1 = (struct s_141b3df70_32 *)sub_144da6540(a1);
    if (v1 != NULL) {
        v2 = (struct s_141b3df70_33 *)v1->f0x10c8_64;
        if (v2 != NULL) {
            if (sub_144de7c70(v2->f0x14f0_32) == 0) {
                ((void (*)(FD_ANYARGS))sub_141b3dfc0)(); return;
            }
        }
    }
    return;
}
