#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ba2310.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/task/ai_1452f71a0.h"

int32_t sub_141ba2310(struct s_141ba2310_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == NULL) {
        return v1;
    }
    if (!(((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1)) {
        return v1;
    }
    v2 = ((void * (*)(FD_ANYARGS))sub_1452f71a0)(a1->f0x9c_32, 28);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 17) & 8) != 0 || (*(uint8_t *)(v2 + 21) & 8) != 0) {
            v1 = 0;
        }
    }
    return v1;
}
