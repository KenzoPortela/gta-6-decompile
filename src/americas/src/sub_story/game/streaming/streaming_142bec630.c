#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142bec630.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/network/network_142bebe50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142bec630(uint64_t a1, struct s_142bec630_1 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v5, v6;

    v1 = a2->f0x72_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x68_64;
        v3 = (uint32_t)v1 << 7;
        v4 = 0;
        do {
            sub_140164010(*(uint64_u *)(v2 + v4 + 88));
            v4 = v4 + 128;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    if (a2->f0x2a_16 != 0) {
        v5 = a2->f0x20_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a2->f0x12_16 != 0) {
        v6 = a2->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}
