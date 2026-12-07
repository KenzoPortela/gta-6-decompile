#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145726960.h"
#include "americas/src/sub_story/game/frontend/frontend_140868da0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a6010.h"

uint64_t class_14650a110::vf9(uint32_t a2)
{
    uint64_t v1;

    v1 = sub_140f909b0(this->f0x78_32, ((void *)(this->f0x80_64)), a2);
    if ((uint32_t)v1 != -1) {
        return ((uint64_t)(sub_1422a6420(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 120)), (uint32_t)v1)));
    }
    return v1;
}
