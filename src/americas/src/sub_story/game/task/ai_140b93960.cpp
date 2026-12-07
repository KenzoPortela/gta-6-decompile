#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140b93960.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/script/script_14021e850.h"
#include "americas/src/sub_story/game/vfx/vfx_14021e950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"

struct class_1466784a0 *class_1466784a0::vf0(uint32_t a2)
{
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->ctor_2();
    if (a2 != 0) {
        sub_14021e980(((struct class_14668b560 *)(this)));
    }
    return this;
}

void class_14668b560::ctor_2()
{
    uint32_t v1;
    void *v2, *v7, *v8;
    uint64_t v3, v4, v5, v6;

    v1 = this->f0xd4_32;
    if (v1 != 0) {
        v2 = (void *)(this->f0xd8_64 + 32);
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 6);
        for (;;) {
            sub_144ea38e0(v2);
            v2 = ((char *)(v2)) + 72;
            v4 = v3 - 72;
            if (v3 == 72) break;
            v3 = v4;
        }
    }
    this->f0xe4_32 = 0;
    sub_140018ce0(((void *)(this->f0xe8_64)));
    this->f0xe8_64 = 0;
    this->f0xe0_32 = 0;
    sub_140018ce0(0);
    this->f0xe8_64 = 0;
    this->f0xd4_32 = 0;
    sub_140018ce0(((void *)(this->f0xd8_64)));
    this->f0xd8_64 = 0;
    this->f0xd0_32 = 0;
    sub_140018ce0(0);
    this->f0xd8_64 = 0;
    this->vt = ((struct class_14668b560_vtbl *)((void *)&g_14668b560));
    this->f0xb4_32 = 0;
    v5 = this->f0xb8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0xb0_32 = 0;
    this->f0xb8_64 = 0;
    this->f0xa4_32 = 0;
    v6 = this->f0xa8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0xa0_32 = 0;
    this->f0xa8_64 = 0;
    this->f0x74_32 = 0;
    v7 = (void *)this->f0x78_64;
    if ((uint64_t)this + 128 != (uint64_t)v7 && v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    this->f0x70_32 = 4;
    this->f0x78_64 = 0;
    this->f0x44_32 = 0;
    v8 = (void *)this->f0x48_64;
    if ((uint64_t)this + 80 != (uint64_t)v8 && v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    this->f0x40_32 = 4;
    this->f0x48_64 = 0;
    this->ctor_3(); return;
}
