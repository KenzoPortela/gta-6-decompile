#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e26d30.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143e26d30(uint64_t a1, struct s_143e26d40_0 *a2)
{
    sub_143e26d40(a2); return;
}

void sub_143e26d40(struct s_143e26d40_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v4, v5;
    void *v3, *v6;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        if (a1->f0xa_16 != 0) {
            v2 = a1->f0x0_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = (void *)a1->f0x0_64;
    v4 = (uint32_t)v1 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v3 + v5);
        if (v6 != NULL) {
            VCALL(v6, 0)(v6, 1);
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    if (a1->f0xa_16 != 0) {
        v2 = a1->f0x0_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
