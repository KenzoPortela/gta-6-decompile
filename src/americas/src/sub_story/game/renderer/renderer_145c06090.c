#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c06090.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/system/system_1414a6630.h"
#include "americas/src/sub_story/game/network/network_141df8460.h"
#include "americas/src/sub_story/game/network/network_141df8700.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3720.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fcec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145c06150.h"

void sub_145c06090(uint32_t a1, uint32_t a2, uint64_t a3)
{
    sub_141df8700(a1, a2, a3, sub_14504c1b0());
    *(uint8_t *)&g_147b977b0 = 1;
    sub_145c060d0(); return;
}

void sub_145c060d0(void)
{
    struct s_1414a67c0_0 *v1;
    struct s_1414a67c0_0 *v2;
    uint32_t local_10;
    uint32_t local_c;

    if ((uint8_t)sub_1410dcc90(&g_147b977b8) != 0) {
        v1 = *(ptr_u *)(*(uint64_u *)&g_147b975f8 + 8);
        local_10 = 0x4e292d31;
        sub_1423d7a10(&g_147b977b8, &local_10, v1);
    } else {
        sub_141df8460(&g_147b977b8, 0x7cabe9574970ee85);
        v2 = *(ptr_u *)(*(uint64_u *)&g_147b975f8 + 8);
        local_c = 0x4e292d31;
        sub_145c06150(&g_147b977b8, &local_c, v2);
    }
    return;
}
