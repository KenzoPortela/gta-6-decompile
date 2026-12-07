#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483f810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483f870.h"

void sub_14483f810(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4;

    v1 = a2 + 560;
    v2 = a2 + 576;
    do {
        v3 = 0;
        for (;;) {
            v4 = v3 - 16;
            sub_14483f870(v1 + v3);
            if (v3 != -128) {
                v3 = v4;
            } else {
                break;
            }
        }
        v2 = v2 - 144;
        v1 = v1 - 144;
    } while (v2 != a2);
    return;
}
