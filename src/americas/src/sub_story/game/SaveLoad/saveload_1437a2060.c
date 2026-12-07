#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1437a2060.h"
#include "americas/src/sub_story/game/system/system_140f22fd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf03e0.h"

void sub_1437a2060(uint64_t a1, struct s_1437a2060_1 *a2)
{
    uint64_t v1;

    sub_145bf03e0(a2);
    if (a2->f0x12_16 != 0) {
        v1 = a2->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
