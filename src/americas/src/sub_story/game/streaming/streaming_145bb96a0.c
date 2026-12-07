#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb96a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f830.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbef80.h"
#include "americas/src/sub_story/game/network/network_143822890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145bb96a0(void)
{
    uint64_t v1, v2;
    struct s_141d4f830_0 *v3;
    uint16_t v4;

    v1 = *(uint64_u *)&g_148fef160;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148fef160 = 0;
    *(uint16_u *)&g_148fef168 = 0;
    *(uint8_t *)&g_148fef170 = 0;
    *(uint8_t *)&g_148fef158 = 0;
    sub_141dbef80();
    v2 = *(uint16_u *)&g_148fef168;
    v3 = *(ptr_u *)&g_148fef160;
    v4 = v2 + 1;
    *(uint16_u *)&g_148fef168 = v4;
    *(uint64_u *)((void *)v3 + (v2 << 3)) = 0x6cf9d3a0b194ed6d;
    if (*(uint8_t *)&g_148fef158 == 0) {
        if (v4 != 0) {
            sub_141d4f830(v3, (void *)v3 + ((uint64_t)v4 << 3), v4);
        }
        *(uint8_t *)&g_148fef158 = 1;
    }
    return;
}
