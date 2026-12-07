#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c1810.h"

int8_t sub_1455c1810(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;
    uint8_t v3;

    if (a1 <= a3) {
        return 0;
    }
    v1 = a3;
    v2 = *(ptr_u *)(a2 + (v1 << 3));
    if (v2 == NULL) {
        return 0;
    }
    if ((*(uint8_t *)(v2 + 46) & 1) != 0) {
        v3 = 1;
    } else {
        v3 = *(uint8_t *)(v2 + 45) < 240;
    }
    if (v3 == 0) {
        v3 = 1;
        if ((*(uint8_t *)(v2 + 44) & 0xf) == 4) {
            return v3;
        }
    }
    if ((*(uint8_t *)(v2 + 78) & 1) != 0) {
        v3 = 1;
    } else {
        v3 = *(uint8_t *)(v2 + 77) < 240;
    }
    if (v3 == 0) {
        v3 = 1;
        if ((*(uint8_t *)(v2 + 76) & 0xf) == 4) {
            return v3;
        }
    }
    if ((*(uint8_t *)(v2 + 110) & 1) == 0 && *(uint8_t *)(v2 + 109) >= 240) {
        if ((*(uint8_t *)(v2 + 108) & 0xf) == 4) {
            return 1;
        }
    }
    return 0;
}
