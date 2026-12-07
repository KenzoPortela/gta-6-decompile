#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1441acb50.h"

void sub_1441acb50(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    uint32_t v1;
    uint64_t v2, v3;

    if (a1 == 0) {
        v1 = 0;
        *(uint32_u *)a3 = v1;
        return;
    }
    v2 = a1;
    v3 = (v2 << 4) + (v2 << 5);
    while (*(uint32_u *)(a2 + 8) != a4) {
        if (v3 == 48) {
            v1 = 0;
            *(uint32_u *)a3 = v1;
            return;
        }
        a2 = a2 + 48;
        v3 = v3 - 48;
    }
    v1 = *(uint32_u *)a2;
    *(uint32_u *)a3 = v1;
    return;
}
