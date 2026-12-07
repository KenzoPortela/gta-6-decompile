#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f23000.h"
#include "americas/src/sub_story/game/system/system_140f22fd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140f23000(struct s_140f23000_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    return;
}
