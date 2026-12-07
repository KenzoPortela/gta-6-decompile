#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145283450.h"
#include "americas/src/sub_story/game/network/network_1404e0fb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"

void sub_145283450(struct s_145283450_0 *a1, void *a2, uint64_t a3)
{
    uint64_t rax;
    uint64_t v1;
    uint8_t v2;

    if ((a1->f0x11_8 & 1) != 0) {
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1,   &rax);
        }
        a1->f0x0_64 = 0;
        a3 = (uint32_t)a3;
    }
    if ((((uint8_t)a3 ^ 1) | (a2 == NULL)) == 0) {
        a2 = (void *)sub_144fb5bf0(a2, 0xffffffff);
        v2 = a1->f0x11_8 | 1;
    } else {
        v2 = a1->f0x11_8 & 0xfe;
    }
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x11_8 = v2;
    return;
}
