#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e37260.h"
#include "americas/src/sub_story/game/renderer/renderer_1450178c0.h"

uint64_t sub_144e37260(void *a1)
{
    uint64_t v1;

    v1 = sub_144e37290();
    if (a1 != NULL) {
        *(uint128_t *)(a1 + 0x122c0) = 0;
    }
    return v1;
}

uint64_t sub_144e37290(void)
{
    return sub_1450178c0();
}
