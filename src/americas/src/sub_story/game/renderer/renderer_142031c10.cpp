#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142031c10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145237d80.h"

struct class_14646ee70 *class_14646ee70::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_14646ee70_vtbl *)((void *)&g_14646ee70));
    this->f0x1ec_32 = 0;
    v1 = (void *)this->f0x1f0_64;
    if ((uint64_t)this + 504 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x1e8_32 = 128;
    this->f0x1f0_64 = 0;
    ((struct class_14646d8b0 *)((struct class_14646d8b0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 0);
    }
    return this;
}
