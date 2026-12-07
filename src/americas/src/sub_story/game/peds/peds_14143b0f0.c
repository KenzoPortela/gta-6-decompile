#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14143b0f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"

int32_t sub_14143b0f0(struct s_14143b0f0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v5, v6, v7, v8, v9, v10;
    void *v2, *v3, *v4;

    v1 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
    v2 = (void *)a1 + ((uint64_t)(a2 >> 5) << 2);
    v3 = v2 + 1452;
    v4 = v2 + 1460;
    v5 = ~((uint32_t)1 << (a2 & 0x1f));
    v6 = *(uint32_u *)v4 & v5;
    v7 = (-(uint32_t)a3 & v1) | (*(uint32_u *)v3 & v5);
    *(uint32_u *)v3 = v7;
    *(uint32_u *)v4 = (-(uint32_t)a4 & v1) | v6;
    if (a2 == 6) {
        v8 = 128;
        v9 = 0xffffff7f;
    } else {
        if (a2 != 9) {
            return v7;
        }
        v8 = 8192;
        v9 = 0xffffdfff;
    }
    a1->f0x5ac_32 = (a1->f0x5ac_32 & v9) | (a3 != 0 ? v8 : 0);
    v10 = (v9 & a1->f0x5b4_32) | (a4 != 0 ? v8 : 0);
    a1->f0x5b4_32 = v10;
    return v10;
}
