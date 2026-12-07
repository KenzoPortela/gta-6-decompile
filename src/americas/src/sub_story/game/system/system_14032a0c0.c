#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14032a0c0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/audio/audio_1451e71c0.h"

int8_t sub_14032a0c0(struct s_14032a0c0_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((uint8_t)sub_1451e71c0(a1) == 0), 0)) {
        if ((uint8_t)sub_14032a100(a1->f0x14_32, a1->f0x40_8) != 0) {
            v1 = sub_1405c7190(a1);
            return (uint8_t)v1 ^ 1;
        }
    }
    return 0;
}

int8_t sub_14032a100(uint32_t a1, uint8_t a2)
{
    return (a1 != -1) & a2;
}
