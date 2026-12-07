#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140194110.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140193ff0.h"
#include "americas/src/sub_story/game/network/network_1401940c0.h"
#include "americas/src/sub_story/game/network/network_144da86a0.h"
#include "americas/src/sub_story/game/network/network_144da86d0.h"
#include "americas/src/sub_story/game/streaming/streaming_144f8ea40.h"

void sub_140194110(uint8_t a1)
{
    struct s_140194110_32 *v1;
    void *v2;

    if (*(uint64_u *)&g_149c3e090 == 0) {
        if (a1 == 0) {
            return;
        }
        sub_144f8eca0();
    }
    sub_144da86d0();
    *(uint64_u *)&g_149c3e078 = *(uint64_u *)&g_149c3e078 + *(uint64_u *)(*(uint64_u *)&g_149c3e070 + ((uint64_t)*(uint8_t *)&g_149c3e0bc << 3));
    v1 = (struct s_140194110_32 *)sub_144f8eca0();
    v2 = (void *)v1->f0x10_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 72))(v2, v1)   == 0) {
        __trap("bp");
    }
    *(uint8_t *)&g_149c3e0c0 = *(uint8_t *)&g_149c3e0c0 + 1;
    if (*(uint8_t *)&g_149c3e0be == 255) {
        *(uint8_t *)&g_149c3e0be = *(uint8_t *)&g_149c3e0bc;
    }
    *(uint64_u *)&g_149c3e090 = 0;
    *(uint8_t *)&g_149c3e0bc = 255;
    if (a1 == 0) {
        return;
    }
    sub_144da86a0(*(uint64_u *)&g_149c3e0a8); return;
}
