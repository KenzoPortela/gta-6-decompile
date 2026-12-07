#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b2b2c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401621c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"

uint64_t class_1465a4230::vf1()
{
    uint64_t v1;

    v1 = sub_142ede720(*(uint64_u *)&g_14a922bd8, this->f0x8_64 & 0xfffffffffffffff0);
    if (v1 != 0) {
        this->f0x10_64 = v1;
    }
    return v1;
}
