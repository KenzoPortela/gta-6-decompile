#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1424db850.h"
#include "americas/src/sub_story/game/streaming/streaming_140310f10.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1424db850(void)
{
    uint64_t v1;

    sub_14087d240(&g_14763b530);
    v1 = *(uint64_u *)&g_14763b538;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14763b538 = 0;
    return;
}
