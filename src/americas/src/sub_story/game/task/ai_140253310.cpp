#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140253310.h"
#include "americas/src/sub_story/game/script/script_1400c71d0.h"
#include "americas/src/sub_story/game/stats/stats_1418b0070.h"

int32_t class_1463358d0::vf4(void *a2)
{
    uint64_t v1;
    void *v2;

    v1 = sub_1400c71d0(*(uint8_t *)(((char *)(a2)) + 5616));
    v2 = (void *)((uint8_t)v1 == 0 ? 0 : ((*(uint8_t *)(((char *)(a2)) + 1712) & 2) == 0 ? 0 : (uint64_t)a2 + 64));
    if ((*(uint8_t *)(((char *)(v2)) + 128) & 1) != 0) {
        return sub_1418b0290(((struct s_141091bb0_1 *)(v2)), ((struct s_14128f0b0_3 *)(((char *)(a2)) + 1376)), ((struct s_14128f0b0_0 *)(((char *)(a2)) + 1536)));
    }
    return v1;
}
