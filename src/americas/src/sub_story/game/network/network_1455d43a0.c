#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455d43a0.h"
#include "americas/src/sub_story/game/audio/audio_141cd7940.h"

uint64_t sub_1455d43a0(void)
{
    uint64_t v1, v2, v3;
    bool v4;

    v1 = *(uint64_u *)&g_149fe5f00;
    for (;;) {
        v2 = ctz64(v1);
        v3 = atomic_cas64((uint64_t)&g_149fe5f00, v1, (int32_t)rol32(0xfffffffe, (uint8_t)v2 & 0x1f) & v1);
        v4 = v1 == v3;
        if (v1 != v3) {
            v1 = v4 ? v1 : v3;
        } else {
            break;
        }
    }
    return (v2 << 3) + (uint64_t)g_149fe5bc0;
}
