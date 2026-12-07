#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ad53e0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/task/ai_1411e1020.h"
#include "americas/src/sub_story/game/task/ai_1411e1050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144ad53e0_16 *sub_144ad53e0(void)
{
    struct s_144ad53e0_16 *v1;

    v1 = (struct s_144ad53e0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_1466d12f8 *)((struct class_1466d12f8 *)v1))->ctor();
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 40)), 0, 0);
        v1->f0x38_32 = 0;
    }
    return v1;
}
