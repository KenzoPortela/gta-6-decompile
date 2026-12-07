#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143610f40.h"

void sub_143610f40(void *a1, uint16_t a2, uint64_t a3)
{
    uint64_t v1, v2;
    void *v3;

    if (a2 == 0) {
        return;
    }
    v1 = (uint32_t)a2 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1 + v2);
        if (v3 != NULL) {
            VCALL(v3, 5)(v3, a3);
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}
