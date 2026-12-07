#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14300ed40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14300ed40(uint64_t a1, struct s_14300ed40_1 *a2)
{
    uint64_t v1;

    sub_140c10c20((void *)a2 + 8);
    v1 = a2->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x10_64 = 0;
    return;
}
