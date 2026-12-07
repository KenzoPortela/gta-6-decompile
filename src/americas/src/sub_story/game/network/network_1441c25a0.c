#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441c25a0.h"
#include "americas/src/sub_story/game/script/script_14074a3b0.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1441c25a0(void)
{
    uint64_t v1;

    sub_14087d240(&g_1499ff980);
    v1 = *(uint64_u *)&g_1499ff988;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1499ff988 = 0;
    return;
}
