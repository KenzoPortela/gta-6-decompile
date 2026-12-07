#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145717670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/frontend/frontend_140dafa90.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14625a560 *class_14625a560::ctor(uint32_t a2, struct s_1400016d0_33 *a3, uint8_t a4)
{
    void *v1;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 164;
    *(uint128_u *)v1 = 0;
    this->f0x10_32 = 593;
    this->vt = ((struct class_14625a560_vtbl *)((void *)&g_14625a560));
    this->f0xa0_32 = a2;
    this->f0xb4_8 = a4;
    if (a3 != NULL) {
        sub_1402a6520(a3, ((struct s_14007c4d0_32 *)(v1)), 2);
    }
    return this;
}
