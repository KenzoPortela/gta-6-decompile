#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141475310.h"

int8_t sub_141475310(void *a1, uint32_t a2, void *a3)
{
    uint8_t v1, v2;
    uint32_t v3;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return 1;
    }
    v1 = !((a2 >> 24) & 1);
    if ((a2 >> 27) & 1) {
        v2 = v1;
    } else {
        v2 = ((*(uint8_t *)(a1 + 15) & 4) == 0) & v1;
    }
    if (__builtin_expect(!!(((uint8_t)a2 & 1) != 0), 0)) {
        v2 = v2 & ((*(uint8_t *)(a1 + 12) & 8) >> 3);
    }
    if ((a2 >> 20) & 1) {
        v2 = v2 & ((*(uint8_t *)(a1 + 13) & 2) == 0);
    }
    v3 = *(uint8_t *)(a1 + 43);
    return (*(uint32_u *)(a3 + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1 & v2;
}
