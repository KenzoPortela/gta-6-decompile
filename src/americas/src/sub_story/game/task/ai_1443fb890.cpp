#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1443fb890.h"
#include "americas/src/sub_story/game/streaming/streaming_142ace400.h"
#include "americas/src/sub_story/game/script/script_1443fb830.h"

uint64_t class_1465fd000::vf4()
{
    uint64_t v1, v2;
    uint32_t v3;

    v1 = ((uint64_t)(sub_142ace460(this->f0x10_32)));
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = ~*(uint32_u *)v1 & this->f0x14_32;
        v2 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(v3 == 0);
    }
    return v2;
}
