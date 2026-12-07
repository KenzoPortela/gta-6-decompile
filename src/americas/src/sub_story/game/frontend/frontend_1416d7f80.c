#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d7f80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/vfx/vfx_140886070.h"

int8_t sub_1416d7f80(struct s_1416d7fc0_0 *a1)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_140004870;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_1416d7fc0(a1, local_20);
}

int8_t sub_1416d7fc0(struct s_1416d7fc0_0 *a1, struct s_1416d7fc0_1 *a2)
{
    uint64_t v1, v2, v3, v6, v7, v8;
    uint8_t v4;
    void *v5;

    if (__builtin_expect(!!(a1->f0x80_32 != 0), 0)) {
        v1 = a2->f0x0_64;
        v2 = a2->f0x8_64;
        if (v1 == 0) {
            v3 = ((fn_t)v2)((void *)a1 + 128, a2);
        } else {
            v3 = ((fn_t)v2)(v1, (void *)a1 + 128);
        }
        v4 = 1;
        if ((uint8_t)v3 != 0) {
            return v4;
        }
    }
    if (__builtin_expect(!!(a1->f0xf8_32 - 1 >= 3), 1)) {
        return 0;
    }
    v5 = (void *)a1 + 8;
    v6 = a2->f0x8_64;
    v7 = a2->f0x0_64;
    if (v7 == 0) {
        v8 = ((fn_t)v6)(v5, a2);
    } else {
        v8 = ((fn_t)v6)(v7, v5);
    }
    if ((uint8_t)v8 != 0) {
        return 1;
    }
    return 0;
}
