#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c3f910.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/audio/audio_144c3f660.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

uint64_t class_1467088d0::vf44()
{
    uint64_t v1, v2, v4;
    void *v3;
    uint64_t local_20;

    v1 = sub_14544ed30(8, 16);
    v2 = sub_14544ed30((uint32_t)v1, 32);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v2;
    v3 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v3)), 2) != 0) {
        v4 = ((uint64_t)(sub_145100600(((struct s_1403805c0_0 *)(v3)), &local_20)));
        if (local_20 != 0) {
            return v4;
        }
    }
    return sub_140249fd0(((struct class_146707380 *)(this)), 1);
}
