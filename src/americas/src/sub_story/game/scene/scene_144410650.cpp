#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144410650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/scene/scene_142dfbaa0.h"
#include "americas/src/sub_story/game/scene/scene_1444105e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14660e330::vf4(struct s_140096f50_37 *a2)
{
    void *v1;
    struct s_142dfbaa0_1 *v2;
    struct s_144410650_32 *v3;
    uint64_t v4;
    uint8_t v5, v6;

    v1 = (void *)a2->f0x98_64;
    if (v1 != NULL) {
        v2 = (struct s_142dfbaa0_1 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
        if (v2 != NULL) {
            v3 = (struct s_144410650_32 *)sub_14055a9a0(((struct s_14055a920_0 *)(((char *)(v1)) + 8)));
            if (v3 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, 2)   != 0) {
                    v4 = ((uint64_t)(sub_142dfbaa0(v3, v2)));
                    v5 = 1;
                    v6 = v4 != 0;
                    return v5 & v6;
                }
            }
        }
        v5 = 0;
        v6 = __clobbered_rcx;
        return v5 & v6;
    }
    return 0;
}
