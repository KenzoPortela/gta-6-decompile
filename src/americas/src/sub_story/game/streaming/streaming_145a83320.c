#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a83320.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/renderer/renderer_141254e70.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b27590.h"
#include "americas/src/sub_story/game/renderer/TraversalSyncId.h"
#include "americas/src/sub_story/game/network/network_141c86b00.h"
#include "americas/src/sub_story/game/audio/audio_141d0a7c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/stats/stats_14584c290.h"

uint64_t class_1465d7e10__vf1(uint64_t a1, struct s_145a83320_1 *a2)
{
    struct s_145a83320_32 *v1;
    struct s_145a83320_33 *v2;
    struct s_145a83320_34 *v3;
    struct s_145a83320_36 *v4;
    uint32_t v5, v9;
    void *v6;
    uint64_t v7, v8;
    uint32_t local_24;

    v1 = (struct s_145a83320_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_145a83320_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        v2 = (struct s_145a83320_33 *)v1->f0x10_64;
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
    }
    v3 = (struct s_145a83320_34 *)sub_141c86b00(v2->f0x20_64);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v1 = (struct s_145a83320_32 *)sub_141d0a7c0(v1->f0x10_64, v1->f0x18_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v4 = *(ptr_u *)((void *)v1 + 40);
    v1 = (struct s_145a83320_32 *)sub_141bb7df0(v4->f0x780_64, v4->f0x7c8_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v5 = *(uint32_u *)((void *)v1 + 348);
    v6 = *(ptr_u *)((void *)v1 + 672);
    v7 = sub_141256390(v5, *(uint64_u *)((void *)v1 + 368));
    if (v6 == NULL) {
        return v7;
    }
    if (v5 <= (uint32_t)v7) {
        v8 = 0xffffffff;
    } else {
        v8 = *(uint16_u *)(*(uint64_u *)((void *)v1 + 352) + ((int64_t)(int32_t)v7 << 1));
    }
    v1 = (struct s_145a83320_32 *)VCALL(v6, 37)(v6, v8);
    if (v1 != NULL) {
        local_24 = 0;
        v1 = (struct s_145a83320_32 *)sub_141bb7f80(v1, &local_24);
        if ((uint8_t)(uint64_t)v1 != 0) {
            v9 = local_24;
            v3->f0x88_32 = v9;
            v1 = (struct s_145a83320_32 *)(uint64_t)v9;
        }
    }
    return (uint64_t)v1;
}
