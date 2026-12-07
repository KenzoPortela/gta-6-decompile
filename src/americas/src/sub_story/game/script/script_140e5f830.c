#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140e5f830.h"

int8_t sub_140e5f830(void *a1, uint32_t a2, void *a3)
{
    void *v1;
    uint8_t v2, v3;

    v1 = a1 + (a2 >> 3);
    v2 = *(uint8_t *)(v1 + 646);
    v3 = (uint32_t)1 << ((uint8_t)a2 & 7);
    if (__builtin_expect(!!(((uint32_t)v2 >> (a2 & 7)) & 1), 0)) {
        *(uint8_t *)a3 = (*(uint8_t *)(v1 + 648) & v3) != 0;
    }
    return (v2 & v3) != 0;
}
