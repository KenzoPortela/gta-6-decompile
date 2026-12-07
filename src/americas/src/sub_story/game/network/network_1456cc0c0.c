#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456cc0c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

void sub_1456cc0c0(struct s_1456cc0c0_0 *a1, struct s_1456cc0c0_1 *a2)
{
    uint16_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a2 != NULL && (a2->f0xd0_32 & 0x7ff) == 401), 0)) {
        v1 = a2->f0x610_16;
        if (((uint8_t)v1 & 4) == 0) {
            a2->f0x610_16 = v1 | 4;
        }
    }
    v2 = sub_144f3aef0(a1->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    sub_145478af0(v2 + 16, 77, *(uint32_u *)&g_14abbef40); return;
}
