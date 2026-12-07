#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14582fa80.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68f10.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69420.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414209d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_14501f480.h"

void *sub_14582fa80(uint32_t a1, struct s_14582fa80_1 *a2, uint64_t a3)
{
    struct class_1465f6fb0 *v1;
    uint32_t v2, v4, v6, v7, v8;
    uint64_t v3, v5, v9;
    void *v10;
    uint8_t local_50[37];

    v1 = (struct class_1465f6fb0 *)sub_144f97130(72);
    if (v1 != NULL) {
        ((struct class_1461e0340 *)((struct class_1461e0340 *)v1))->ctor_2();
        *(uint128_u *)(((char *)((void *)v1)) + 56) = 0;
        v1->vt = ((struct class_1465f6fb0_vtbl *)((void *)&g_1465f6fb0));
    }
    v2 = a2->f0x138_32;
    if (((uint8_t)v2 & 1) != 0) {
        v3 = sub_140f83f70(((int64_t)(a2)), a1);
        v4 = a2->f0x0_32;
        *(uint64_u *)local_50 = a3;
        *(uint64_u *)&local_50[8] = (uint32_t)v3 + v4;
        *(uint128_u *)&local_50[16] = 0;
        *(uint64_u *)&local_50[29] = 0;
        v5 = sub_140f83f70(((int64_t)(a2)), a1);
        v6 = v4;
    } else {
        v7 = a2->f0x0_32;
        *(uint64_u *)local_50 = a3;
        v8 = ((v2 >> 2) & 0xff) * a1;
        *(uint64_u *)&local_50[8] = v7 + v8;
        *(uint128_u *)&local_50[16] = 0;
        *(uint64_u *)&local_50[29] = 0;
        v6 = v7;
        v5 = v8;
    }
    if ((uint8_t)sub_140b69420(((struct class_1461e0350 *)(v1)), (v6 + (uint32_t)v5) >> 2, 4, 1, ((uint64_t)(local_50)), 9, 0) == 0) {
        v1->vt->vf0_deleting_dtor(v1, 1);
        v1 = NULL;
    } else {
        v9 = v1->f0x40_64;
        if (v9 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 64);
        }
        v10 = (void *)sub_144f97130(320);
        if (v10 != NULL) {
            sub_141420e80(v10, a2);
        }
        v1->f0x40_64 = (uint64_t)v10;
    }
    return (void *)v1;
}
