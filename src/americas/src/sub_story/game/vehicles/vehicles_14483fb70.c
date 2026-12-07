#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483fb70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483fba0.h"

void sub_14483fb70(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    if (a2 != 0) {
        v1 = 0;
        do {
            sub_14483fba0(a2 + v1);
            v1 = v1 + 48;
        } while (v1 != 0xc000);
    }
    return;
}
