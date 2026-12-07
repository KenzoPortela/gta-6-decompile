#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1440d7a30.h"
#include "americas/src/sub_story/game/physics/physics_140055660.h"
#include "americas/src/sub_story/game/network/network_1452d02f0.h"

int8_t sub_1440d7a30(struct s_1440d7a30_0 *a1)
{
    uint32_t v1, v6, v9;
    void *v2, *v7, *v10;
    uint64_t v3, v4, v5, v11, v12;
    struct s_1440d7a30_32 *v8;

    v1 = a1->f0x2c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x30_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = sub_1452d02f0(*(uint64_u *)(v2 + v4));
            if ((uint8_t)v5 == 0) {
                return 1;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = a1->f0x3c_32;
    if (v6 == 0) {
        return 0;
    }
    v5 = a1->f0x40_64;
    v7 = (void *)(v5 + ((uint64_t)v6 << 3));
    do {
        v8 = *(ptr_u *)v5;
        v9 = v8->f0xf4_32;
        if (v9 == 0) goto continue_1440d7aa7;
        v10 = (void *)v8->f0xf8_64;
        v11 = ((uint64_t)v9 << 4) + ((uint64_t)v9 << 6);
        v12 = 0;
        do {
            if ((*(uint8_t *)(v10 + v12 + 68) & 2) == 0) {
                return 1;
            }
            v12 = v12 + 80;
        } while (v11 != v12);
    continue_1440d7aa7:
        v5 = v5 + 8;
    } while (v5 != (uint64_t)v7);
    return 0;
}
