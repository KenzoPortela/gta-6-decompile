#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429889a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1429889a0(void *a1, uint64_t a2)
{
    void *v1;

    v1 = a1 + 0x3468;
    sub_140004b40(v1);
    VCALL(a1, 4)(a1, a2);
    sub_144d9dab0(v1);
    return;
}
