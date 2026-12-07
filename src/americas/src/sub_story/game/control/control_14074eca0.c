#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14074eca0.h"

int8_t sub_14074eca0(void *a1, void *a2, void *a3)
{
    uint64_t v1;

    if (*(uint8_t *)(a1 + 400) != 0) {
        v1 = 0;
    } else if (*(uint8_t *)(a1 + 401) != 0) {
        v1 = 1;
    } else if (*(uint8_t *)(a1 + 402) != 0) {
        v1 = 2;
    } else if (*(uint8_t *)(a1 + 403) != 0) {
        v1 = 3;
    } else if (*(uint8_t *)(a1 + 404) != 0) {
        v1 = 4;
    } else if (*(uint8_t *)(a1 + 405) != 0) {
        v1 = 5;
    } else {
        if (*(uint8_t *)(a1 + 406) != 1) {
            return 0;
        }
        v1 = 6;
    }
    *(uint128_t *)a2 = *(uint128_t *)(a1 + ((uint32_t)v1 << 4) + 16);
    *(uint8_t *)a3 = *(uint8_t *)(a1 + v1 + 412);
    return 1;
}
