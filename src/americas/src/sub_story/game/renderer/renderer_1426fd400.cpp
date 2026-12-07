#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1426fd400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/audio/audio_140a652c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146235e90 *class_146235e90::ctor(uint32_t a2, struct s_1400016d0_33 *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    void *v2;

    v1 = a5;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v2 = ((char *)((void *)this)) + 164;
    *(uint128_u *)v2 = 0;
    this->f0x10_32 = 516;
    this->vt = ((struct class_146235e90_vtbl *)((void *)&g_146235e90));
    this->f0xa0_32 = a2;
    if (a3 != NULL) {
        sub_1402a6520(a3, ((struct s_14007c4d0_32 *)(v2)), 2);
    }
    this->f0xb4_8 = a4;
    this->f0xb5_8 = v1;
    return this;
}
