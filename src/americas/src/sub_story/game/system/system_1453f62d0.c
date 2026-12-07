#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1453f62d0.h"

uint64_t sub_1453f62d0(void *a1, uint16_t a2, uint32_t a3, void *a4)
{
    void *v1;
    uint64_t v2;

    if (a2 != 0) {
        v1 = a1;
        v2 = 0;
        do {
            if (*(uint32_u *)v1 != a3) goto continue_1453f62e5;
            if (a4 != NULL) {
                *(uint32_u *)a4 = 0;
            }
            return *(uint64_u *)(a1 + v2 * 12 + 4);
        continue_1453f62e5:
            v2 = v2 + 1;
            v1 = v1 + 12;
        } while (a2 != v2);
    }
    if (a4 != NULL) {
        *(uint32_u *)a4 = 2;
    }
    return 0xffffffffffffffff;
}
