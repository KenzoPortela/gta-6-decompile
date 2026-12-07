#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d6ed60.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"

uint64_t class_146400e18::sub_141d6ed60(uint16_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4;
    void *v5;

    v1 = this->f0xc_32;
    v2 = a2;
    v3 = v2 - v1;
    if (v2 < v1 || this->f0x9c_32 + v1 <= v2) {
        v4 = ((uint64_t)(sub_144f1ba00(v1, ((void *)(this->f0x10_64)), a2)));
        if (v4 == 0) {
            return 0x6c8555b7;
        }
        v5 = (void *)(v4 + 8);
    } else {
        v5 = *(ptr_u *)(this->f0xa0_64 + (v3 << 3));
    }
    return *(uint32_u *)v5;
}
