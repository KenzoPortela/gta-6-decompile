#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd3590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f22410.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b11150.h"

int32_t sub_145dd3590(void)
{
    *(ptr_u *)&g_14993cc78 = (void *)&g_14993cc80;
    *(uint64_u *)&g_14993cc70 = 8;
    *(ptr_u *)&g_14993cd08 = (void *)&g_14993cd10;
    *(uint64_u *)&g_14993cd00 = 8;
    *(ptr_u *)&g_14993cd98 = (void *)&g_14993cda0;
    *(uint64_u *)&g_14993cd90 = 32;
    *(uint128_u *)&g_14993cfa0 = 0;
    *(ptr_u *)&g_14993cc68 = (void *)&g_146561da0;
    return atexit(sub_143f22410);
}
