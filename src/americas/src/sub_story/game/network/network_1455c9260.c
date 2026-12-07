#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c9260.h"
#include "americas/src/sub_story/game/task/ai_144da66d0.h"

int32_t sub_1455c9260(struct s_1455c9260_0 *a1, struct s_1455c9260_0 *a2)
{
    uint8_t v1;

    v1 = a1->f0x8_8;
    if (__builtin_expect(!!((uint32_t)((uint64_t)v1 - 99) > 2 && v1 != 104), 0)) {
        if (__builtin_expect(!!(v1 != 103 && v1 != 102), 0)) {
            return 0;
        }
        a1 = a2;
    }
    return a1->f0xa_16;
}
