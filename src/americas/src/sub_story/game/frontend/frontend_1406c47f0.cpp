#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c47f0.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3f20.h"
#include "americas/src/sub_story/game/camera/camera_1402e4dc0.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"

struct class_14653f470 *class_14653f470::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14653f470_vtbl *)((void *)&g_14653f470));
    this->f0x50_64 = (uint64_t)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(((char *)((void *)this)) + 80)));
    this->f0x20_64 = (uint64_t)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(((char *)((void *)this)) + 32)));
    this->vt = ((struct class_14653f470_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
