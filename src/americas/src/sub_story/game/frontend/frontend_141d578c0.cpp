#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141d578c0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/scene_140591190.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/updateColors.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1f820.h"

void class_1461a2f00::vf16(struct s_141d578c0_1 *a2)
{
    struct s_145b1f820_1 *v1;
    uint32_t local_28;
    uint32_t local_24;

    VCALL(a2, 1)(a2, &local_24);
    sub_140591560(&local_28);
    if (local_24 == local_28) {
        v1 = (struct s_145b1f820_1 *)a2->f0x8_64;
        if (v1 != NULL) {
            sub_145b1f820(this, v1, ((struct s_14052fd40_0 *)(a2->f0x10_64)), (uint32_t)this->f0x155_8 << 1);
        }
        a2->f0x18_8 = 1;
    }
    sub_140591190(((struct s_14050c330_0 *)(this)), ((struct s_140591190_1 *)(a2)));
    return;
}
