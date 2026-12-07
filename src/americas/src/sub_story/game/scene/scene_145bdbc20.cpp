#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bdbc20.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/system/system_140b0a160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd66a0.h"
#include "americas/src/sub_story/game/network/network_142f59040.h"

void class_14639a458::vf1(struct s_140086830_43 *a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(this->f0x30_8 != 1), 1)) {
        return;
    }
    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2);
    if (v1 == 6) {
        sub_141dd66a0(this, ((struct s_141dd66a0_1 *)(a2))); return;
    }
    if (__builtin_expect(!!(v1 == 4), 0)) {
        sub_142f59070(this, a2->f0x8_8); return;
    }
    if (__builtin_expect(!!(v1 == 5), 0)) {
        sub_142f59090(this); return;
    }
    return;
}
