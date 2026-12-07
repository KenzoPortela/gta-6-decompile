#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141631bd0.h"

void sub_141631bd0(struct s_141631be0_0 *a1, uint32_t a2)
{
    sub_141631be0(a1, a2); return;
}

void sub_141631be0(struct s_141631be0_0 *a1, uint32_t a2)
{
    if (a1->f0x1c_32 >= a2) {
        a1->f0x1c_32 = a2;
        if ((a1->f0x25_8 & 4) != 0) {
            *(uint8_t *)(a1->f0x0_64 + a2) = 0;
        }
    }
    return;
}
