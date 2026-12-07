#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422ca3b0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/scene/scene_14132b5d0.h"
#include "americas/src/sub_story/game/audio/audio_1419e9770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1457988c0.h"

struct class_14619de90 *class_14619de90::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14619de90_vtbl *)((void *)&g_14619de90));
    this->f0x8_64 = (uint64_t)&g_14619e078;
    this->f0x10_64 = (uint64_t)&g_14619e088;
    this->f0x18_64 = (uint64_t)&g_14619e098;
    this->f0x20_64 = (uint64_t)&g_14619e0a8;
    this->f0x28_64 = (uint64_t)&g_14619e0b8;
    this->f0x168_64 = (uint64_t)&g_14619e0d0;
    sub_1419e9a40(((struct s_1404f4210_37 *)(((char *)((void *)this)) + 368)));
    ((struct class_14630f060 *)((struct class_14630f060 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 168);
    }
    return this;
}
