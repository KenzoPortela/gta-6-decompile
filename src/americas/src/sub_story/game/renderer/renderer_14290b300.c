#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14290b300.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/network/network_1411ca9e0.h"

int32_t sub_14290b300(void)
{
    void *v1, *v3, *v5;
    uint64_t v2, v4, v6;
    uint32_t local_24;
    uint8_t local_20[17];

    local_24 = 0x1fccd842;
    sub_14013dc10(&g_147b984a0, local_20, &local_24);
    if (*(uint8_t *)&local_20[16] == 0) {
        v1 = *(ptr_u *)local_20;
        v2 = *(uint32_u *)&local_20[12];
    } else {
        v1 = *(ptr_u *)local_20;
        v2 = *(uint32_u *)&local_20[12];
        *(uint32_u *)(v1 + (v2 << 3) + 4) = 0;
    }
    *(uint32_u *)(v1 + (v2 << 3) + 4) = 0x695f5905;
    local_24 = 0x18b76f9c;
    sub_14013dc10(&g_147b984a0, local_20, &local_24);
    if (*(uint8_t *)&local_20[16] == 0) {
        v3 = *(ptr_u *)local_20;
        v4 = *(uint32_u *)&local_20[12];
    } else {
        v3 = *(ptr_u *)local_20;
        v4 = *(uint32_u *)&local_20[12];
        *(uint32_u *)(v3 + (v4 << 3) + 4) = 0;
    }
    *(uint32_u *)(v3 + (v4 << 3) + 4) = 0x6534675e;
    local_24 = 0x1c8634fa;
    sub_14013dc10(&g_147b984a0, local_20, &local_24);
    if (*(uint8_t *)&local_20[16] == 0) {
        v5 = *(ptr_u *)local_20;
        v6 = *(uint32_u *)&local_20[12];
    } else {
        v5 = *(ptr_u *)local_20;
        v6 = *(uint32_u *)&local_20[12];
        *(uint32_u *)(v5 + (v6 << 3) + 4) = 0;
    }
    *(uint32_u *)(v5 + (v6 << 3) + 4) = 0xd98e505f;
    return v6;
}
