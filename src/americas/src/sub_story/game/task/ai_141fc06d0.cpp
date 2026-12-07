#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fc06d0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/audio/audio_140291a00.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_140345430.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/system/system_140518660.h"
#include "americas/src/sub_story/game/renderer/renderer_145216f80.h"

int32_t class_14631faf0::vf9()
{
    struct s_141fc06d0_32 *v1;
    struct s_141fc06d0_33 *v2;
    uint32_t v3;
    struct s_141fc06d0_34 *v4;
    uint64_t local_10;

    if (this->f0x20_64 == 0) {
        return 0;
    }
    sub_140347fd0(&local_10, ((struct s_1400716e0_0 *)(&g_147bc8d00)));
    v1 = (struct s_141fc06d0_32 *)this->f0x20_64;
    v2 = (struct s_141fc06d0_33 *)v1->f0x1c8_64;
    if (v2 != NULL) {
        v3 = ((uint64_t)this & 0xffffffffffffff00) | 1;
        if (v1->f0x1f8_32 != 9 && v2->f0x1e8_32 != 3) {
            v4 = (struct s_141fc06d0_34 *)sub_145216f80(v2);
            if (v4 == NULL) {
                v3 = 0;
            } else {
                v3 = ((uint64_t)this & 0xffffffffffffff00) | v4->f0x12a_8;
            }
        }
        sub_1402c59f0(((struct s_140007c20_0 *)(local_10)));
        return v3;
    }
    sub_1402c59f0(((struct s_140007c20_0 *)(local_10)));
    return 0;
}
