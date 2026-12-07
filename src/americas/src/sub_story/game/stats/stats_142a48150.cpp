#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142a48150.h"
#include "americas/src/sub_story/game/peds/peds_140545f50.h"
#include "americas/src/sub_story/game/network/network_141a4cf00.h"

int32_t class_14631a0a0::vf9(struct s_140545f50_0 *a2)
{
    uint8_t v1;
    uint32_t v2;

    if (this->f0x10_8 == 1) {
        v1 = a2->f0x3f_8;
        if (v1 <= 3) {
            v2 = this->f0xc_32;
            *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v1 << 2)) = this->f0x8_32;
            *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)a2->f0x3f_8 << 2) + 16) = v2;
            a2->f0x3f_8 = a2->f0x3f_8 + 1;
        }
    }
    return 0;
}
