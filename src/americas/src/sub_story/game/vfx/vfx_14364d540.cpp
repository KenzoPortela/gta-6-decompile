#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14364d540.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419afb60.h"
#include "americas/src/sub_story/game/audio/audio_1419ec400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/weapons/weapons_145ee0fa0.h"

uint64_t class_14647cb10::vf4(struct s_14002dec0_36 *a2)
{
    struct s_14364d540_32 *v1;
    struct s_14364d540_33 *v2;

    v1 = (struct s_14364d540_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 != NULL) {
        v2 = (struct s_14364d540_33 *)sub_145ee0fa0(((struct s_14055c090_36 *)(v1->f0x10_64)), ((struct s_145ee0fa0_1 *)(v1->f0x18_64)));
        if (v2 != NULL) {
            return sub_1419afc20(v2->f0x20_32, ((void *)(v2->f0x28_64)), this->f0x8_64);
        }
    }
    return 0;
}
