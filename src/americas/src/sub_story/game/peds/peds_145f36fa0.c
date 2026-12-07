#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145f36fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/peds/peds_145e97c90.h"

uint64_t sub_145f36fa0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_14abb9b40 = (void *)sub_145e97c90;
    *(ptr_u *)&g_14abce390 = (void *)&g_14abb9b40;
    *(uint64_u *)&g_14abb9b48 = v1;
    return (uint64_t)&g_14abb9b40;
}
