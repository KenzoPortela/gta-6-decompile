#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455d2500.h"

int32_t sub_1455d2500(int32_t a1, void *a2)
{
    uint64_t v1;

    if (a1 < 1) {
        return 0xffff;
    }
    v1 = 0;
    while ((*(uint8_t *)(a2 + v1) & 7) != 3) {
        v1 = v1 + 1;
        if ((uint32_t)a1 == v1) {
            return 0xffff;
        }
    }
    return v1;
}
