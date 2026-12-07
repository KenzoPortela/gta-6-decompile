#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142148000.h"
#include "americas/src/sub_story/game/network/network_140ac20f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141119d90.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void class_146712330::vf40(uint64_t a2, uint32_t a3)
{
    void *v1;
    struct s_141119e40_0 *v2;
    uint64_t local_18;

    if (a3 == 1) {
        v1 = ((char *)((void *)this)) + 80;
        if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 20) != 0) {
            sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_18);
            v2 = (struct s_141119e40_0 *)local_18;
            if (v2 != NULL) {
                sub_141119e40(v2); return;
            }
        }
    }
    return;
}
