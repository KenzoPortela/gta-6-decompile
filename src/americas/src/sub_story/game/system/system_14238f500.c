#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14238f500.h"

void sub_14238f500(void *a1, uint8_t a2)
{
    void *v1;

    *(uint8_t *)(a1 + 71) = a2;
    v1 = a1 + 74;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 4;
    return;
}
