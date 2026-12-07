#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f22fd0.h"
#include "americas/src/sub_story/game/system/system_140f23000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140f22fd0(struct s_140f22fd0_0 *a1)
{
    uint64_t v1;

    sub_140f23000(a1);
    if (a1->f0x12_16 != 0) {
        v1 = a1->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
