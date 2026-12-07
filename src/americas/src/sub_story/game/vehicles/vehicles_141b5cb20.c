#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141b5cb20.h"

uint64_t sub_141b5cb20(void *a1)
{
    uint64_t v1, v2, v3, v4;
    uint8_t v5;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (int32_t)strlen(a1);
        v3 = v2;
        do {
            v4 = v2 - 1;
            if (v2 == 0) {
                return 0;
            }
            v5 = *(uint8_t *)(a1 + v3 - 1);
            if (v5 == 47 || v5 == 92) {
                return 0;
            }
            v2 = v4;
            v3 = v4;
        } while (v5 != 46);
        v1 = (uint64_t)a1 + v4;
    }
    return v1;
}
