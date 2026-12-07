#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f6baf0.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/system/system_144dda0f0.h"

int8_t sub_141f6baf0(struct s_141f6baf0_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v6, v10, v11;
    uint8_t v5, v7, v12;
    int32_t v8, v13;
    void *v9;

    v1 = sub_144dda200(a1->f0x10_64);
    v2 = a1->f0x20_32;
    if ((uint8_t)v1 != 0) {
        a1->f0x20_32 = 1;
        v3 = *(uint32_u *)&g_14ab73138;
        if (v2 != 1) {
            v4 = v3 + (v3 == 0);
            a1->f0x18_32 = v4;
            v1 = v4;
        }
        v5 = a1->f0x24_8;
        if (v5 != 0) {
            v6 = v3;
            v7 = v5;
            a1->f0x1c_32 = v6 + (v6 == 0);
            return v7;
        }
        v8 = v3 - a1->f0x18_32;
        v7 = v8 >= (int32_t)a1->f0x0_32;
        v9 = (void *)a1 + 36;
        v6 = v3;
    } else {
        a1->f0x20_32 = 2;
        v10 = *(uint32_u *)&g_14ab73138;
        if (v2 != 2) {
            v11 = v10 + (v10 == 0);
            a1->f0x18_32 = v11;
            v1 = v11;
        }
        v12 = a1->f0x24_8;
        if (v12 != 1) {
            v6 = v10;
            v7 = v12;
            a1->f0x1c_32 = v6 + (v6 == 0);
            return v7;
        }
        v13 = v10 - a1->f0x18_32;
        v7 = v13 < (int32_t)a1->f0x4_32;
        v9 = (void *)a1 + 36;
        v6 = v10;
    }
    *(uint8_t *)v9 = v7;
    a1->f0x1c_32 = v6 + (v6 == 0);
    return v7;
}
