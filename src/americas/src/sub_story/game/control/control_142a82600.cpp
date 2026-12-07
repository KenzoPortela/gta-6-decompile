#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142a82600.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/network/network_141b461a0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a3d190.h"
#include "americas/src/sub_story/game/text/text_1458c87b0.h"

int32_t sub_142a82600(struct class_146311fe0 *a1, uint32_t a2)
{
    uint32_t local_4;

    local_4 = a2;
    return sub_142a82620(a1, &local_4);
}

int32_t sub_142a82620(struct class_146311fe0 *a1, void *a2)
{
    struct s_142a82620_32 *v1;
    uint64_t v2;

    v1 = (struct s_142a82620_32 *)((struct class_146311fe0 *)(a1))->vf122();
    v2 = ((uint64_t)(sub_140593280(v1->f0x16c_32, ((void *)(v1->f0x170_64)), *(uint32_u *)a2)));
    if (v2 == 0) {
        return 0;
    }
    return ((struct class_146311fe0 *)(a1))->vf114(((void *)(v2)), 1);
}
