#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145abc920.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_145abc920_0 *sub_145abc920(struct s_145abc920_0 *a1, uint64_t a2)
{
    a1->f0x0_64 = a2;
    a1->f0x8_64 = sub_145abc960();
    a1->f0x10_64 = sub_145abc990(a2);
    return a1;
}

uint64_t sub_145abc960(void)
{
    uint64_t local_10;

    local_10 = 0;
    sub_1455dd04c();
    return local_10;
}

uint64_t sub_145abc990(uint64_t a1)
{
    uint64_t v1;
    uint64_t local_10;

    if (a1 == 0) {
        v1 = 0;
    } else {
        local_10 = 0;
        sub_1455dd0c4();
        v1 = local_10;
    }
    return v1;
}
