#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142344ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/network/network_141b6d2c0.h"
#include "americas/src/sub_story/game/scene/scene_142344970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461bd840 *class_1461bd840::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461bd840_vtbl *)((void *)&g_1461bd840));
    this->f0x8_64 = (uint64_t)&g_1461bd8d8;
    this->f0x10_64 = (uint64_t)&g_1461bd8e8;
    this->f0x18_64 = (uint64_t)&g_1461bd8f8;
    this->f0x20_64 = (uint64_t)&g_1461bd908;
    this->f0x28_64 = (uint64_t)&g_1461bd918;
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 64)));
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
