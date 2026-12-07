#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d17400.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd22c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a99bd0.h"

void sub_141d17400(void *a1, uint16_t a2, uint16_t a3)
{
    uint64_t v1, v2;
    uint8_t local_56[14];
    uint128_t local_48;

    v1 = sub_144fd22c0();
    v2 = sub_145a99f50((uint8_t)v1);
    sub_14501f4a0(local_56, (uint8_t)v2, a2, a3, 1, 0, 255, 1, 1);
    local_48 = 0;
    *(uint64_u *)a1 = sub_140cc24a0(0, 0, *(uint64_u *)a1, local_56, &local_48, 0, 0, 1, 0);
    return;
}
