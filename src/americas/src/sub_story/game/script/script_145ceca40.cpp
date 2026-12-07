#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145ceca40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/task/ai_141e25070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/physics/physics_145515410.h"

struct class_146327d70 *class_146327d70::deleting_dtor(uint32_t a2)
{
    uint64_t v1;
    struct s_145ceca40_32 *v2;

    this->f0xbc_32 = 0;
    v1 = this->f0xc0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xb8_32 = 0;
    this->f0xc0_64 = 0;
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
