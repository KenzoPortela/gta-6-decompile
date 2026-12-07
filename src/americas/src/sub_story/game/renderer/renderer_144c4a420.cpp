#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c4a420.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_144c49e00.h"
#include "americas/src/sub_story/game/audio/audio_144c53c00.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

int32_t class_146714000::vf18()
{
    uint64_t v1;
    struct s_144c4a420_32 *v2;
    struct s_144c4a420_33 *v3;

    v1 = ((struct class_146705a30 *)((struct class_146705a30 *)this))->vf18();
    v2 = (struct s_144c4a420_32 *)sub_145227ef0(((struct class_1466cb1e0 *)(this->f0x160_64)));
    if (v2 != NULL) {
        v3 = (struct s_144c4a420_33 *)v2->f0xa10_64;
        if (v3 != NULL && v3->f0x10_16 == 2) {
            v3->f0x7cd_8 = v3->f0x7cd_8 | 0x40;
        }
    }
    this->f0x210_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 512) = 0;
    return v1;
}
