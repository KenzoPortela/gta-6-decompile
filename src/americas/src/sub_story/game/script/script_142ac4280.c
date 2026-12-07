#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ac4280.h"
#include "americas/src/sub_story/game/network/network_141956c40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142ac4280(uint64_t a1, struct s_142ac4280_1 *a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6, v7, v8;

    v1 = a2->f0x1a_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = (uint64_t)v1 * 48;
    v4 = 0;
    do {
        v5 = v2 + v4;
        if (*(uint16_u *)(v5 + 42) != 0) {
            v6 = *(uint64_u *)(v5 + 32);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        }
        if (*(uint16_u *)(v5 + 26) != 0) {
            v7 = *(uint64_u *)(v5 + 16);
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        }
        if (*(uint16_u *)(v5 + 10) == 0) goto continue_b11;
        v8 = *(uint64_u *)v5;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    continue_b11:
        v4 = v4 + 48;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
