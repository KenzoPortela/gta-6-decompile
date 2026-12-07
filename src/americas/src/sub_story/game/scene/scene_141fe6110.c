#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe6110.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/streaming/streaming_1454164a0.h"

int8_t sub_141fe6110(uint32_t a1, void *a2, struct s_1454164a0_2 *a3, struct s_141fe6110_3 *a4)
{
    struct s_141fe6110_32 *v1;

    if (sub_140dfa9b0(a1, a2, a3) == 0) {
        v1 = (struct s_141fe6110_32 *)a4->f0x28_64;
        if (v1 != NULL) {
            v1 = (struct s_141fe6110_32 *)v1->f0x10_64;
            if ((v1->f0x364_8 & 2) != 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
