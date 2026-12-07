#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142e8ff50.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"

int32_t sub_142e8ff50(uint32_t a1)
{
    uint32_t v1;
    struct s_142e8ff50_32 *v2;

    v1 = *(uint32_u *)&g_147ed0cc8;
    if (v1 == 0) {
        return *(uint16_u *)&g_147ed0ca0;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_147ed0cc0 + ((uint64_t)(a1 % v1) << 3));
    for (; v2 != NULL; v2 = v2->f0x8_64) {
        if (v2->f0x0_32 == a1) {
            return v2->f0x4_32;
        }
    }
    return *(uint16_u *)&g_147ed0ca0;
}
