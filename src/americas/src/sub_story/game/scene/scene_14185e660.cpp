#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14185e660.h"
#include "americas/src/sub_story/game/system/system_14074bdc0.h"
#include "americas/src/sub_story/game/audio/audio_1410d6ba0.h"

uint64_t class_1463efde0::vf7(void *a2)
{
    uint64_t v1, v4, v5;
    uint16_t v2;
    void *v3;

    v1 = sub_14074bdc0(this->f0x8_8, a2);
    v2 = this->f0x50_16;
    if (v2 == 0) {
        return v1;
    }
    v3 = (void *)this->f0x48_64;
    v4 = (uint32_t)v2 << 2;
    v5 = 0;
    while (*(uint32_u *)(((char *)(v3)) + v5) != (uint32_t)v1) {
        v5 = v5 + 4;
        if (v4 == v5) {
            return v1;
        }
    }
    return this->vt->vf10(this);
}
