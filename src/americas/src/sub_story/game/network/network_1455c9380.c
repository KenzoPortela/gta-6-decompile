#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c9380.h"

int8_t sub_1455c9380(struct s_1455c9380_0 *a1)
{
    if (a1->f0x0_32 - 256 < 3072 && (a1->f0x8_8 & 0x38) == 0 && a1->f0x1e_16 == 2) {
        return 1;
    }
    return 0;
}
