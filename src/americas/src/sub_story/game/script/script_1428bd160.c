#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1428bd160.h"

void *sub_1428bd160(void *a1, void *a2, uint64_t a3)
{
    void *v1;
    uint64_t v2, v3;
    uint16_t v4;

    if (a2 == NULL) {
        v1 = a1;
    } else {
        v2 = a3 - 1;
        v3 = 0;
        v1 = a1;
        do {
            v4 = *(uint16_u *)(a2 + (v3 << 1));
            if (v4 == 0) break;
            *(uint16_u *)v1 = v4;
            v1 = v1 + 2;
            v3 = v3 + 1;
        } while (v2 != v3);
    }
    *(uint16_u *)v1 = 0;
    return a1;
}
