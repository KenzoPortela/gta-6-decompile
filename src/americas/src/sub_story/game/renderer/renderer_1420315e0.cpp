#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420315e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140069cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d6a30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/renderer/renderer_145237d80.h"

struct class_14646dd30 *class_14646dd30::deleting_dtor(uint32_t a2)
{
    *(uint128_t *)(((char *)((void *)this)) + 736) = 0;
    this->vt = ((struct class_14646dd30_vtbl *)((void *)&g_14646d530));
    sub_144fb0750(((void *)(this->f0x268_64)));
    ((struct class_14646d8b0 *)((struct class_14646d8b0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 0);
    }
    return this;
}
