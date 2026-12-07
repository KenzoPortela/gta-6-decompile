#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b9be50.h"

void sub_140b9be50(void *a1, uint64_t a2)
{
    if ((uint32_t)a2 > 1) {
        if ((uint32_t)a2 != -1) {
            return;
        }
        sub_140b9be90(a1, 0);
        a2 = 1;
    }
    sub_140b9be90(a1, a2); return;
}

int32_t sub_140b9be90(void *a1, uint32_t a2)
{
    void *v1;

    v1 = a1 + a2;
    *(uint8_t *)(v1 + 343) = 1;
    *(uint8_t *)(v1 + 345) = 1;
    return a2;
}
