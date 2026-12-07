#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"

uint64_t sub_1453b77c0(struct s_1453b77c0_0 *a1)
{
    uint64_t v1;
    struct s_144d9dab0_0 *v2;

    a1->f0x0_32 = a1->f0x0_32 - 1;
    v1 = sub_144d9dab0(&g_14875de50);
    v2 = (struct s_144d9dab0_0 *)a1->f0x8_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        return sub_144d9dab0(v2);
    }
    return v1;
}
