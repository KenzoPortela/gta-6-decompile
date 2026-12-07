#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483f200.h"
#include "americas/src/sub_story/game/system/system_1423ce480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14483f200(uint64_t a1, struct s_14483f200_1 *a2)
{
    uint16_t v1, v7;
    void *v2, *v5, *v8, *v11;
    uint64_t v3, v4, v6, v9, v10, v12;

    v1 = a2->f0x22_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x18_64;
        v3 = (uint64_t)v1 * 24;
        v4 = 0;
        do {
            v5 = v2 + v4;
            if (*(uint16_u *)(v5 + 18) == 0) goto continue_b5;
            v6 = *(uint64_u *)(v5 + 8);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b5:
            v4 = v4 + 24;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    v7 = a2->f0x12_16;
    if (v7 == 0) {
        return;
    }
    v8 = (void *)a2->f0x8_64;
    v9 = (uint64_t)v7 * 40;
    v10 = 0;
    do {
        v11 = v8 + v10;
        if (*(uint16_u *)(v11 + 34) == 0) goto continue_b13;
        v12 = *(uint64_u *)(v11 + 24);
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    continue_b13:
        v10 = v10 + 40;
    } while (v9 != v10);
    if (v8 != NULL) {
        sub_144d9c130(v8); return;
    }
    return;
}
