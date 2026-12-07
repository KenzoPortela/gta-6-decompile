#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14013f450.h"

int8_t sub_14013f450(uint32_t a1, void *a2)
{
    uint64_t r11;
    uint64_t v1, v2, v6;
    void *v3, *v4;
    uint8_t v5, v9, v10, v11;
    uint32_t v7;
    bool v8;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 * 56;
    v2 = 0;
    do {
        v3 = a2 + v2;
        v4 = v3 + 41;
        v5 = *(uint8_t *)v4;
        v6 = (r11 & 0xffffffffffffff00) | v5;
        v7 = v6 - 5;
        v8 = *(uint64_u *)(v3 + 48) != 0;
        v9 = 1;
        v10 = (uint8_t)v7 < 254;
        if (v5 == 5) {
            r11 = v6;
        } else {
            v11 = (*(uint8_t *)(v3 + 40) >> 4) & v8;
            if ((v10 | v11) != 0) {
                return v9;
            }
            r11 = (r11 & 0xffffffffffffff00) | v11;
        }
        if ((uint8_t)(*(uint8_t *)v4 - 2) < 3) {
            return v9;
        }
        v2 = v2 + 56;
    } while (v1 != v2);
    return 0;
}
