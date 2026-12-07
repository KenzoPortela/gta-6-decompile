#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145cec940.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/peds/peds_141dc7aa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/physics/physics_145515410.h"

struct class_146328650 *class_146328650::deleting_dtor(uint32_t a2)
{
    uint64_t v1;
    struct s_145cec940_32 *v2;

    this->f0x104_32 = 0;
    v1 = this->f0x108_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x100_32 = 0;
    this->f0x108_64 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)this))->dtor();
    if (a2 != 0) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab5d008));
        sub_145515410(v2, this);
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, this);
        }
    }
    return this;
}
