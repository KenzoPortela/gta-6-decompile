#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ea6cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/network/network_145c90000.h"
#include "americas/src/sub_story/game/network/network_145c90010.h"
#include "americas/src/sub_story/game/network/network_145c90020.h"

uint64_t sub_145ea6cc0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1474464c8 = (void *)sub_145c90000;
    *(ptr_u *)&g_1474464d8 = (void *)sub_145c90010;
    *(ptr_u *)&g_1474464e8 = (void *)sub_145c90020;
    *(ptr_u *)&g_1474464e0 = (void *)&g_1474464c8;
    *(ptr_u *)&g_14abce390 = (void *)&g_1474464e8;
    *(uint64_u *)&g_1474464d0 = v1;
    *(ptr_u *)&g_1474464f0 = (void *)&g_1474464d8;
    return (uint64_t)&g_1474464c8;
}
