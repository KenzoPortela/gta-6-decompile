#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cabe50.h"
#include "americas/src/sub_story/game/system/system_14156c190.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"

void sub_145cabe50(uint64_t a1)
{
    uint64_t local_18;

    *(uint64_u *)&g_1475e7c18 = *(uint64_u *)&g_1475e7378;
    sub_14156c220(&g_1475e7378, &local_18, a1, 128);
    *(uint64_u *)&g_1475e7c20 = local_18;
    *(uint64_u *)&g_1475e7c28 = a1 * *(uint64_u *)(*(uint64_u *)&g_1475e7c18 + 48) + *(uint64_u *)&g_1475e7c20;
    return;
}
