#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436cca40.h"
#include "americas/src/sub_story/game/script/script_1416a4c20.h"
#include "americas/src/sub_story/game/system/system_1423ce480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1436cca40(uint64_t a1, struct s_1436cca40_1 *a2)
{
    uint16_t v1, v7;
    void *v2, *v5, *v8, *v11, *v12;
    uint64_t v3, v4, v6, v9, v10;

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
    v9 = (uint64_t)v7 * 24;
    v10 = 0;
    do {
        v11 = v8 + v10;
        *(ptr_u *)(v11 + 8) = (void *)&g_146510a80;
        v12 = *(ptr_u *)(v11 + 16);
        if (v12 != NULL) {
            VCALL(v12, 0)(v12, 1);
        }
        v10 = v10 + 24;
    } while (v9 != v10);
    if (v8 != NULL) {
        sub_144d9c130(v8); return;
    }
    return;
}
