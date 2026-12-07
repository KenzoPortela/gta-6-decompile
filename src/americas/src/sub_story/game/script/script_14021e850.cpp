#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14021e850.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/script/script_14021e940.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"

struct class_146677a40 *class_146677a40::vf0(uint32_t a2)
{
    uint64_t v1, v2;
    void *v3, *v4;

    this->vt = ((struct class_146677a40_vtbl *)((void *)&g_14668b560));
    this->f0xb4_32 = 0;
    v1 = this->f0xb8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xb0_32 = 0;
    this->f0xb8_64 = 0;
    this->f0xa4_32 = 0;
    v2 = this->f0xa8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0xa0_32 = 0;
    this->f0xa8_64 = 0;
    this->f0x74_32 = 0;
    v3 = (void *)this->f0x78_64;
    if ((uint64_t)this + 128 != (uint64_t)v3 && v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    this->f0x70_32 = 4;
    this->f0x78_64 = 0;
    this->f0x44_32 = 0;
    v4 = (void *)this->f0x48_64;
    if ((uint64_t)this + 80 != (uint64_t)v4 && v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0x40_32 = 4;
    this->f0x48_64 = 0;
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->ctor_3();
    if (a2 != 0) {
        sub_14021e940(((struct class_14668b560 *)(this)));
    }
    return this;
}
