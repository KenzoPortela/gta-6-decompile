#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c3ec00.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/audio/audio_144c3e860.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

uint64_t class_1467090a0::vf44()
{
    uint64_t v1, v2, v4;
    void *v3;
    uint64_t local_18;

    v1 = sub_14544ed30(8, 16);
    v2 = sub_14544ed30((uint32_t)v1, 32);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v2;
    sub_140c92be0(((struct class_146707380 *)(this)), 1);
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_18);
    v3 = (void *)local_18;
    if (v3 != NULL) {
        v4 = VCALL(v3, 6)(v3);
        if ((uint32_t)v4 != 2) {
            v4 = VCALL(v3, 6)(v3);
            if ((uint32_t)v4 != 3) {
                return sub_140249fd0(((struct class_146707380 *)(this)), 1);
            }
        }
        return v4;
    }
    return sub_140249fd0(((struct class_146707380 *)(this)), 1);
}
