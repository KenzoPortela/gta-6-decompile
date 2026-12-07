#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452e9f30.h"

int8_t sub_1452e9f30(void *a1)
{
    if (__builtin_expect(!!(*(uint8_t *)(a1 + 13) != 0), 1)) {
        a1 = a1 + 12;
    } else {
        if (*(uint8_t *)(a1 + 11) != 0) {
            return *(uint8_t *)(a1 + 10);
        }
        if (*(uint8_t *)(a1 + 9) != 0) {
            return *(uint8_t *)(a1 + 8);
        }
        if (*(uint8_t *)(a1 + 7) != 0) {
            return *(uint8_t *)(a1 + 6);
        }
        if (*(uint8_t *)(a1 + 5) != 0) {
            return *(uint8_t *)(a1 + 4);
        }
        if (*(uint8_t *)(a1 + 3) != 0) {
            return *(uint8_t *)(a1 + 2);
        }
        if (*(uint8_t *)(a1 + 1) != 1) {
            return 0;
        }
    }
    return *(uint8_t *)a1;
}
