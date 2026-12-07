#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140876ab0.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/system/system_140324ef0.h"
#include "americas/src/sub_story/game/network/network_140b58c40.h"

void sub_140876ab0(struct s_140b596f0_0 *a1, void *a2)
{
    if (a1 != NULL) {
        sub_140876ac0(a1, a2); return;
    }
    return;
}

struct s_140b596f0_0 *sub_140876ac0(struct s_140b596f0_0 *a1, void *a2)
{
    sub_140b596f0(a1, a2);
    sub_140876b10((void *)a1 + 288, a2);
    sub_140038160(*(uint64_u *)a2, (void *)a1 + 320);
    sub_140038160(*(uint64_u *)a2, (void *)a1 + 336);
    return a1;
}

void *sub_140876b10(void *a1, void *a2)
{
    sub_140324ef0(*(uint64_u *)a2, a1);
    sub_140038160(*(uint64_u *)a2, a1 + 16);
    return a1;
}
