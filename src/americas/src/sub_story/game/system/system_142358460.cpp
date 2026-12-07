#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142358460.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/audio/audio_14225b870.h"
#include "americas/src/sub_story/game/streaming/streaming_1423583f0.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"

uint64_t class_1462f3160::vf2()
{
    struct s_142358460_32 *v1;
    uint64_t v2, v4, v5;
    uint32_t v3;
    uint8_t local_1c[4];

    v1 = (struct s_142358460_32 *)this->f0x178_64;
    sub_1414f55e0(local_1c);
    v2 = VCALL(&v1->f0x18_64, 2)(((char *)((void *)v1)) + 24, local_1c);
    if ((uint8_t)v2 != 0) {
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            v4 = sub_144de8620();
            v5 = atomic_cas64((uint64_t)&v1->f0x8_64, v4, 0xffffffffffffffff);
            v2 = VCALL(v1, 8)(v1);
        }
    }
    return v2;
}
