#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fb650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

struct class_146315a10 *class_146315a10::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_146315a10;
    sub_144fb0750(this->f0x80_64);
    sub_144fb0750(this->f0x20_64);
    sub_144fb0750(this->f0x18_64);
    if (a2 != 0) {
        sub_144d9c130(this, 144);
    }
    return this;
}
