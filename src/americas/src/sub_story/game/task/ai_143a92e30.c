#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a92e30.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/task/ai_143a92ec0.h"
#include "americas/src/sub_story/game/task/ai_143a92ef0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143a92e30_16 *sub_143a92e30(void)
{
    struct s_143a92e30_16 *v1;

    v1 = (struct s_143a92e30_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x0_8 = 1;
        sub_143a92ec0((void *)v1 + 24);
        sub_143a92ef0((void *)v1 + 52);
    }
    return v1;
}
