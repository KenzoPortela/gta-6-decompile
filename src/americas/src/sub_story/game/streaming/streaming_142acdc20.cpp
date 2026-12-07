#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142acdc20.h"
#include "americas/src/sub_story/game/streaming/streaming_142acdba0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee6510.h"

int8_t class_146326e60::vf6()
{
    int64_t v1, v2;

    v1 = this->f0x10_32;
    v2 = sub_142acdc50();
    return (v2 < v1) ^ this->f0x14_8;
}

uint64_t sub_142acdc50(void)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_142ede700();
    if (v1 == NULL) {
        return 0;
    }
    v2 = VCALL(v1, 1)(v1);
    return sub_142ee6510((uint32_t)v2, 0x96f2de61);
}
