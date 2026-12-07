#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142429fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e6f00.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461ddad0 *class_1461ddad0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461ddad0_vtbl *)((void *)&g_1461ddad0));
    sub_1409952f0(this);
    this->vt = ((struct class_1461ddad0_vtbl *)((void *)&g_1465fbee0));
    sub_1409952f0(this);
    this->f0x2c20_64 = 128;
    this->f0x1818_64 = 128;
    this->f0x410_64 = 128;
    this->f0x8_64 = 128;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 136);
    }
    return this;
}
