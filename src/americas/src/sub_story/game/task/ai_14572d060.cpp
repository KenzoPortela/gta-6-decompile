#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14572d060.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/network/network_142f14360.h"

struct s_140196350_32 *class_14639e980::vf8(struct s_140196350_32 *a2, uint32_t a3)
{
    uint32_t v1, v2;

    if (__builtin_expect(!!(this->f0x18_16 > a3), 1)) {
        v1 = *(uint32_u *)(this->f0x10_64 + ((uint64_t)a3 << 2));
        a2->f0x0_32 = v1;
        a2->f0x4_32 = 1;
        return a2;
    }
    if (this->f0x28_16 <= a3) {
        a2->f0x0_64 = 0;
        return a2;
    }
    v2 = *(uint32_u *)(this->f0x20_64 + ((uint64_t)a3 << 2));
    a2->f0x4_32 = 2;
    a2->f0x0_32 = v2;
    return a2;
}
