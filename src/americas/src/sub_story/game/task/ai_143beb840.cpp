#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143beb840.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/system/system_141467420.h"

struct s_1400668b0_32 *class_14633ef80::vf3(struct s_143beb840_1 *a2)
{
    struct s_143beb840_16 *v1;
    uint32_t v2, v3;

    v1 = (struct s_143beb840_16 *)a2->f0x8_64;
    v2 = v1->f0x34_32;
    if (__builtin_expect(!!(this->f0x8_8 == 1), 0)) {
        v3 = v2 | 0x40000000;
    } else {
        v3 = v2 & 0xbfffffff;
    }
    v1->f0x34_32 = v3;
    return v1;
}
