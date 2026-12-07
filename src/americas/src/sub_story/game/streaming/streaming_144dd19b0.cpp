#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd19b0.h"
#include "americas/src/sub_story/game/audio/audio_14004b940.h"
#include "americas/src/sub_story/game/system/system_140324570.h"
#include "americas/src/sub_story/game/audio/audio_144d9f980.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1a10.h"

uint64_t class_146187ea0::vf25(void *a2)
{
    uint64_t v1, v3;
    struct class_1462fc060 *v2;

    v1 = sub_144dd1a10(((void *)(this->f0x28_64)), this->f0x30_64, ((uint64_t)(a2)));
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v2 = (struct class_1462fc060 *)this->f0x20_64;
    v3 = (uint64_t)v2->vt->vf25;
    if (v3 != (uint64_t)class_1462fc060__vf25) {
        return ((fn_t)v3)(v2, a2);
    }
    return class_1462fc060__vf25(v2, a2);
}
