#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14045f510.h"
#include "americas/src/sub_story/game/renderer/renderer_1401160e0.h"
#include "americas/src/sub_story/game/stats/stats_14045f540.h"
#include "americas/src/sub_story/game/stats/stats_140ae2810.h"
#include "americas/src/sub_story/game/stats/stats_140ae2820.h"

int32_t class_1465b7d70::sub_14045f510(uint32_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 == 1), 1)) {
        return sub_14045f540(((uint64_t)this & 0xffffffffffffff00) | this->f0xe0_8);
    }
    if (a2 == 2) {
        return sub_140ae2810();
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        return 0;
    }
    v1 = this->f0x50_64;
    return sub_140ae2820(v1, ((void *)(this->f0x58_64)));
}
