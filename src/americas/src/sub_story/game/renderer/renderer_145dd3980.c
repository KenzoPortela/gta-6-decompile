#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd3980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f20f30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b10cf0.h"

int32_t sub_145dd3980(void)
{
    *(ptr_u *)&g_14993ea00 = (void *)&g_14993ea08;
    *(uint64_u *)&g_14993e9f8 = 8;
    *(ptr_u *)&g_14993ea90 = (void *)&g_14993ea98;
    *(uint64_u *)&g_14993ea88 = 8;
    *(ptr_u *)&g_14993eb20 = (void *)&g_14993eb28;
    *(uint64_u *)&g_14993eb18 = 32;
    *(uint128_u *)&g_14993ed28 = 0;
    *(ptr_u *)&g_14993e9f0 = (void *)&g_146562070;
    return atexit(sub_143f20f30);
}
