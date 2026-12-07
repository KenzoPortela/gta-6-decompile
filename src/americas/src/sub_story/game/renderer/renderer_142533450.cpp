#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142533450.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1400.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3a9e0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/task/ai_1453bc3d0.h"

uint64_t sub_142533450(struct class_1461fb7d0 *a1)
{
    struct s_142533450_33 *v1;
    uint32_t v2;
    struct s_142533450_35 *v3;
    uint64_t v4, v6, v8;
    void *v5, *v7;
    uint8_t v9;
    uint8_t local_38[16];

    a1->f0x2c_32 = 0;
    ((struct class_146300e48 *)((struct class_146300e48 *)local_38))->ctor_29();
    sub_14505b690(((struct class_1465eac40 *)(local_38)), ((void *)(*(uint64_u *)(a1->f0x10_64 + 16))));
    v1 = (struct s_142533450_33 *)a1->f0x20_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142533450_33 *)sub_1453bc3d0(((struct class_1462e6510 *)(v1->f0x340_64)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x30_32;
    a1->f0x2c_32 = v2;
    v3 = ((struct s_140006000_32 *)(*(ptr_u *)(((char *)((void *)v1)) + 8)));
    if (v3 == NULL) {
        return (uint64_t)v1;
    }
    v4 = ((uint64_t)(sub_1403744e0(((void *)(*(uint64_u *)&local_38[8])))));
    v5 = (void *)v3->f0x0_64;
    v6 = ((uint64_t)(sub_1401cfe60(v5, v3->f0x30_32, 0x2deefadd, *(uint32_u *)v4)));
    if (v6 == 0) {
        return v6;
    }
    v1 = ((struct s_1400b1400_33 *)(*(ptr_u *)v1));
    v7 = ((char *)(v5)) + (uint64_t)((uint32_t)((v6 - (uint64_t)v5) >> 2) * 0xaaaaaaab) * 12;
    v8 = *(uint16_u *)(((char *)(v7)) + 10);
    v9 = *(uint8_t *)(((char *)(v7)) + 8);
    if (v9 == 3) {
        *(uint64_u *)(((char *)((void *)v1)) + (v8 << 2)) = 0xffffffffffffffff;
    } else if (v9 != 4) {
        *(uint128_t *)(((char *)((void *)v1)) + (v8 << 2)) = v_eq32x4((uint128_t)v2, (uint128_t)v2);
    } else {
        *(uint32_u *)(((char *)((void *)v1)) + (v8 << 2)) = 0xffffffff;
    }
    return (uint64_t)v1;
}
