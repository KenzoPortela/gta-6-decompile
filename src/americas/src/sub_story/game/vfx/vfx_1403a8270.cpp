#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8270.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a81f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"

void class_1465e22a0::dtor()
{
    this->vt = ((struct class_1465e22a0_vtbl *)((void *)&g_1465e22a0));
    if ((int8_t)this->f0x75_8 <= -1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(((char *)((void *)this)) + 80)));
    }
    this->f0x20_64 = 0;
    this->vt = ((struct class_1465e22a0_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this))); return;
}
