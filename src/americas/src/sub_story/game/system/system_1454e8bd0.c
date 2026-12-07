#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e8bd0.h"

int8_t sub_1454e8bd0(void *a1, int8_t a2, uint32_t a3)
{
    uint8_t v1, v2, v3, v4;

    if ((((a3 & 0x200) == 0) | *(uint8_t *)a1) != 1) {
        return 0;
    }
    if (*(uint8_t *)(a1 + 1) == 0 && !((a3 >> 9) & 1)) {
        return 0;
    }
    v1 = ((a3 & 0x40000000) == 0) | *(uint8_t *)(a1 + 2);
    v2 = v1;
    if (v1 != 1) {
        return 0;
    }
    if (*(uint8_t *)(a1 + 3) == 0) {
        v3 = a2 < 0;
        if ((v3 & ((a3 & 0xe0000) < 0x60000)) != 0) {
            return 0;
        }
        v2 = v3;
    }
    if (*(uint8_t *)(a1 + 4) == 0) {
        if (a2 < 0) {
            v2 = (a3 & 0xe0000) > 0x5ffff;
        } else {
            v2 = 0;
        }
        if (v2 != 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(a1 + 5) == 0), 0)) {
        v4 = (a2 & 4) == 0;
    } else {
        v4 = 1;
    }
    return v4;
}
