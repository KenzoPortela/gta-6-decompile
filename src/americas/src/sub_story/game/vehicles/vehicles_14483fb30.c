#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483fb30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483fba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_14483fb30(void)
{
    uint64_t v1, v2;

    v1 = ((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(0xc000, 8);
    if (v1 != 0) {
        v2 = 0;
        do {
            sub_14483fba0(v1 + v2);
            v2 = v2 + 48;
        } while (v2 != 0xc000);
    }
    return v1;
}
