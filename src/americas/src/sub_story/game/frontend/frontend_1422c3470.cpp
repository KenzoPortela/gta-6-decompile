#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c3470.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/frontend/frontend_1422a3770.h"

uint64_t class_1461a89f0::vf2()
{
    struct s_1422c3470_33 *v1;
    uint64_t v2, v5;
    int64_t v3, v4;

    v1 = (struct s_1422c3470_33 *)sub_14222f8c0(((struct class_146195670 *)(this)));
    if ((uint8_t)(uint64_t)v1 != 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1422c3470_33 *)this->f0x18_64;
    v2 = *(uint64_u *)(this->f0x10_64 + 24);
    this->f0x10_64 = v2;
    if (v2 == 0) {
        v3 = (int32_t)v1->f0x8_32;
        v4 = (int64_t)(int32_t)this->f0x8_32 + 1;
        while (v4 < v3) {
            this->f0x8_32 = v4;
            v5 = *(uint64_u *)(v1->f0x0_64 + (v4 << 3));
            this->f0x10_64 = v5;
            if (v5 != 0) break;
            v4 = v4 + 1;
        }
    }
    return (uint64_t)v1;
}
