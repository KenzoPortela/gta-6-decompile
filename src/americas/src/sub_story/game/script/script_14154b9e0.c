#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14154b9e0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/script/script_14154ba10.h"

int32_t sub_14154b9e0(struct s_14154b9e0_0 *a1, struct s_14154ba10_0 *a2)
{
    struct s_14154b9e0_32 *v1;

    v1 = (struct s_14154b9e0_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        return 0;
    }
    return sub_14154ba10(a2, v1->f0x4_32, v1->f0x8_32 + 1);
}
