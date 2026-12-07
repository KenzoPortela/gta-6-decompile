#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14154a2e0.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"

int32_t sub_14154a2e0(void *a1, void *a2)
{
    uint64_t v1, v2;
    uint8_t v3;
    uint32_t v4;

    v1 = sub_14154a320(*(uint32_u *)a2);
    v2 = *(int32_u *)&g_147ed5fd0;
    v3 = *(uint8_t *)(v1 + v2 + 0x2c54);
    v4 = v3 - (uint32_t)*(uint8_t *)(sub_14154a320(*(uint32_u *)a1) + v2 + 0x2c54);
    return v4;
}

uint64_t sub_14154a320(uint32_t a1)
{
    return sub_1406cd380(a1);
}
