#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1423ce480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1423ce480(uint64_t a1, struct s_1423ce480_1 *a2)
{
    uint16_t v1, v6;
    void *v2, *v5, *v7, *v10;
    uint64_t v3, v4, v8, v9;

    v1 = a2->f0x22_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x18_64;
        v3 = (uint64_t)v1 * 416;
        v4 = 0;
        do {
            v5 = v2 + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 416;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    v6 = a2->f0x12_16;
    if (v6 == 0) {
        return;
    }
    v7 = (void *)a2->f0x8_64;
    v8 = (uint64_t)v6 * 368;
    v9 = 0;
    do {
        v10 = v7 + v9;
        VCALL(v10, 0)(v10, 0);
        v9 = v9 + 368;
    } while (v8 != v9);
    if (v7 != NULL) {
        sub_144d9c130(v7); return;
    }
    return;
}
