#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14013f450.h"

int8_t sub_14013f450(uint32_t a1, void *a2)
{
    uint64_t r11;
    uint64_t v1, v5;
    void *v2, *v3;
    uint8_t v4, v8, v9;
    uint32_t v6;
    bool v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = 0;
    do {
        v2 = a2 + v1;
        v3 = v2 + 41;
        v4 = *(uint8_t *)v3;
        v5 = (r11 & 0xffffffffffffff00) | v4;
        v6 = v5 - 5;
        v7 = *(uint64_u *)(v2 + 48) != 0;
        v8 = 1;
        if (v4 == 5) {
            r11 = v5;
        } else {
            v9 = (*(uint8_t *)(v2 + 40) >> 4) & v7;
            if ((((uint8_t)v6 < 254) | v9) != 0) {
                return v8;
            }
            r11 = (r11 & 0xffffffffffffff00) | v9;
        }
        if ((uint8_t)(*(uint8_t *)v3 - 2) < 3) {
            return v8;
        }
        v1 = v1 + 56;
    } while ((uint64_t)a1 * 56 != v1);
    return 0;
}
