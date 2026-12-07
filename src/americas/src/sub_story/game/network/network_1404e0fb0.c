#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1404e0fb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"

void sub_1404e0fb0(struct s_1404e0fb0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1;

    if (a1->f0x10_8 == 0 && (a1->f0x11_8 & 2) != 0) {
        v1 = a1->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a1->f0x8_64 = 0;
        a3 = (uint32_t)a3;
    }
    a1->f0x10_8 = 0;
    if (a2 == NULL || (uint8_t)a3 == 0) {
        a1->f0x8_64 = (uint64_t)a2;
        a1->f0x11_8 = a1->f0x11_8 & 0xfd;
    } else {
        a1->f0x8_64 = sub_144fb5bf0(a2, 0xffffffff);
        a1->f0x11_8 = a1->f0x11_8 | 2;
    }
    return;
}
