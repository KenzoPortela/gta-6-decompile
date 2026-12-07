#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cfdb60.h"
#include "americas/src/sub_story/game/animation/animation_14067f8e0.h"
#include "americas/src/sub_story/game/task/ai_1456b7e70.h"

uint64_t class_14634d550::vf54(void *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4;
    void *v5;
    uint8_t v6;

    v1 = this->f0xd0_32 << 7;
    v2 = (int32_t)v1 >> 25;
    if (v2 > 1) {
        v3 = sub_1456b7fd0(this, a2);
        v4 = (v3 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v3 != 0) {
            return v4;
        }
    } else if (((v2 == 1) | (v1 < 0x2000000)) != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    v5 = (void *)this->f0x20_64;
    v6 = (v5 == NULL) | (this->f0x68_32 == 0);
    if (v6 == 0) {
        return VCALL(v5, 54)(v5, a2, v6);
    }
    return 0;
}
