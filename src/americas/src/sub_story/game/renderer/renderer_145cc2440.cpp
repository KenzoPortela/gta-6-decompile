#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cc2440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/physics/physics_145515410.h"

struct class_146289450 *class_146289450::vf0(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_145cc2440_32 *v2;

    this->vt = ((struct class_146289450_vtbl *)((void *)&g_1467149b0));
    v1 = (struct s_1450cb0e0_0 *)this->f0x100_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 256);
    }
    this->f0x100_64 = 0;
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
