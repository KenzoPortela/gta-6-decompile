#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cdd790.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/updateColors.h"
#include "americas/src/sub_story/game/audio/audio_140b1fe60.h"
#include "americas/src/sub_story/game/frontend/frontend_141a32780.h"
#include "americas/src/sub_story/game/network/network_141b461a0.h"
#include "americas/src/sub_story/game/text/text_141d07e50.h"

void class_146311fe0::vf59(struct class_146209ce0 *a2)
{
    struct s_140b1fe60_0 *v1;
    void *v2;
    uint8_t local_120;

    if (a2 != NULL) {
        if (this->f0x4d0_8 != 0) {
            v1 = (struct s_140b1fe60_0 *)((struct class_146209ce0 *)(a2))->vf113();
            local_120 = 0;
            sub_141d08000(&local_120, ((void *)("%p_mask")), this);
            v2 = ((char *)((void *)this)) + 664;
            sub_140b1fe60(v1, ((struct s_14052fd40_0 *)(v2)), ((uint64_t)(&local_120)), 2);
            sub_141a328a0(((struct s_14052fd40_0 *)(((struct class_146209ce0 *)((struct class_146209ce0 *)this))->vf113())), ((struct s_14052fd40_0 *)(v2)), 0);
        }
    }
    return;
}
