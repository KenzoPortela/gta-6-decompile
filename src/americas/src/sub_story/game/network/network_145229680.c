#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145229680.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_145229680(struct s_145229680_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v4, *v6, *v10;
    uint32_t v2, v8;
    struct s_145229680_32 *v5;
    uint64_t v7, v9;

    v1 = (void *)a1 + 64;
    sub_140004b40(v1);
    v2 = a1->f0x2c_32;
    if (v2 == 0) {
        return sub_144d9dab0(v1);
    }
    v3 = (void *)a1->f0x30_64;
    v4 = v3 + (uint64_t)v2 * 12;
    v5 = v4 - 12;
    do {
        v6 = v4 - 12;
        if (*(uint32_u *)v6 != a2) goto continue_b3;
        v7 = a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v4 - 4) << 3) + 4;
        v8 = atomic_add32(v7, 0xffffffff);
        v3 = (void *)a1->f0x30_64;
        v9 = a1->f0x2c_32 - 1;
        v10 = v3 + v9 * 12;
        if (v10 != v5) {
            v5->f0x8_32 = *(uint32_u *)(v10 + 8);
            v5->f0x0_64 = *(uint64_u *)v10;
            v9 = a1->f0x2c_32 - 1;
            v3 = (void *)a1->f0x30_64;
        }
        a1->f0x2c_32 = v9;
    continue_b3:
        v4 = v6;
        v5 = (void *)v5 - 12;
    } while (v4 != v3);
    return sub_144d9dab0(v1);
}
