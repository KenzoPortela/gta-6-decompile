#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d3fb0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/vfx/vfx_140f09150.h"
#include "americas/src/sub_story/game/vfx/vfx_140f091c0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d82e70.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/weapons/weapons_145d0ddf0.h"

void sub_1454d3fb0(void)
{
    struct s_1454d3fb0_32 *v1;
    uint32_t v2;
    void *v3, *v4, *v5, *v8;
    uint64_t v6, v7, v9;
    uint8_t local_4038[32];
    uint8_t local_4018[4096];
    uint8_t local_3018[4096];
    uint8_t local_2018[4096];
    uint8_t local_1018[4104];

    __chkstk();
    v1 = *(ptr_u *)&g_14ab72e08;
    v2 = v1->f0x4c_32;
    sub_140f091c0(local_1018, local_2018, local_3018, local_4018);
    if (v2 > *(uint16_u *)&g_147c32910) {
        sub_145d0ddf0(v2, *(uint16_u *)&g_147c32908);
    }
    *(uint16_u *)&g_147c32908 = v2;
    if ((int32_t)v2 >= 1) {
        v3 = *(ptr_u *)&g_147c32900;
        v4 = (void *)v1->f0x30_64;
        v5 = (void *)v1->f0x38_64;
        v6 = (uint64_t)v2 << 2;
        v7 = 0;
        do {
            v8 = v3 + (v7 << 3);
            *(uint64_u *)v8 = *(uint64_u *)(((uint64_t)*(uint32_u *)(v4 + v7) << 32) + *(uint32_u *)(v5 + v7) - 32) & 0xfffffffffffffff0;
            v9 = (uint64_t)local_4038 + v7;
            *(uint32_u *)(v8 + 8) = *(uint32_u *)(v9 + 0x3020);
            *(uint32_u *)(v8 + 12) = *(uint32_u *)(v9 + 8224);
            *(uint32_u *)(v8 + 16) = *(uint32_u *)(v9 + 4128);
            *(uint32_u *)(v8 + 20) = *(uint32_u *)(v9 + 32);
            v7 = v7 + 4;
        } while (v6 != v7);
    }
    return;
}
