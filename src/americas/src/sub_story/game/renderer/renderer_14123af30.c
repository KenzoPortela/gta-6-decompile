#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14123af30.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"

uint64_t sub_14123af30(uint8_t a1, uint16_t a2, uint16_t a3, struct s_140cc26b0_3 *a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_56[14];
    uint128_t local_48;

    v1 = a5;
    v2 = a6;
    sub_14501f4a0(local_56, a1, a2, a3, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_56[13] = *(uint8_t *)&local_56[13] | 0x10;
    local_48 = 0;
    return sub_140cc24a0(v1, 0, a4, local_56, &local_48, 0, 0, 1, v2);
}
