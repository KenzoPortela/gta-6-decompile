#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143909170.h"
#include "americas/src/sub_story/game/peds/peds_140bb3770.h"
#include "americas/src/sub_story/game/task/ai_1438d23c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int32_t sub_143909170(struct s_143909170_0 *a1)
{
    struct class_14651c8a0 *v1;
    uint32_t v2, v4, v9;
    int32_t v3;
    uint16_t v5;
    void *v6, *v8;
    uint64_t v7, v10;

    v1 = (struct class_14651c8a0 *)sub_144f97130(0xbd0f0);
    ((struct class_14651c8a0 *)(v1))->ctor();
    v2 = a1->f0x10_32;
    v3 = v2 + 1;
    a1->f0x10_32 = v3;
    v4 = v2 + (uint64_t)-((v3 > -1 ? (uint32_t)v3 : v2 + 1024) & 0xfffffc00) + 1;
    v1->f0xbd0c8_32 = v4;
    a1->f0x14_32 = v4;
    v5 = a1->f0x8_16;
    v6 = (void *)a1->f0x0_64;
    if (v5 != a1->f0xa_16) {
        v7 = v5;
        v8 = v6;
        v9 = v4;
    } else {
        v10 = (uint64_t)v5 << 3;
        v8 = (void *)sub_144d9c140(8, v10 + 128);
        memcpy(v8, v6, v10);
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        a1->f0xa_16 = v5 + 16;
        a1->f0x0_64 = (uint64_t)v8;
        v7 = a1->f0x8_16;
        v9 = a1->f0x14_32;
    }
    a1->f0x8_16 = v7 + 1;
    *(ptr_u *)(((char *)(v8)) + ((uint64_t)(uint16_t)v7 << 3)) = v1;
    return v9;
}
