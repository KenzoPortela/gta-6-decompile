#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ad70e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d32ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_142e5d1d0.h"

uint64_t class_14638aef0::vf2(struct s_140007b80_0 *a2)
{
    void *v1, *v5, *v14;
    uint64_t v2, v4, v7, v8, v9, v10, v11, v13, v16, v17, v18;
    struct s_145ad70e0_32 *v3, *v12;
    int32_t v6, v15;

    v1 = ((char *)((void *)this)) + 56;
    if ((uint8_t)sub_141d32ce0(((struct s_140bb2c30_34 *)(v1)), 0) != 0) {
        v2 = this->f0x48_16;
        v3 = (struct s_145ad70e0_32 *)this->f0x40_64;
        do {
            v4 = v2 >> 1;
            v5 = ((char *)((void *)v3)) + (v4 << 4);
            v6 = *(uint32_u *)v5;
            v2 = v6 > -1 ? v4 : ~v4 + v2;
            v3 = (struct s_145ad70e0_32 *)(v6 < 0 ? (uint64_t)v5 + 16 : (uint64_t)v3);
        } while ((int64_t)v2 > 0);
        v7 = v3->f0x8_64;
        v8 = a2->f0x0_64;
        v9 = a2->f0x8_64;
        if (v8 == 0) {
            ((fn_t)v9)(0, v7, v7, v2);
        } else {
            ((fn_t)v9)(v8, 0, v7, v2);
        }
    }
    v10 = sub_141d32ce0(((struct s_140bb2c30_34 *)(v1)), 1);
    if ((uint8_t)v10 == 0) {
        return v10;
    }
    v11 = this->f0x48_16;
    v12 = (struct s_145ad70e0_32 *)this->f0x40_64;
    do {
        v13 = v11 >> 1;
        v14 = ((char *)((void *)v12)) + (v13 << 4);
        v15 = *(uint32_u *)v14;
        v11 = v15 > 0 ? v13 : ~v13 + v11;
        v12 = (struct s_145ad70e0_32 *)(v15 < 1 ? (uint64_t)v14 + 16 : (uint64_t)v12);
    } while ((int64_t)v11 > 0);
    v16 = v12->f0x8_64;
    v17 = a2->f0x0_64;
    v18 = a2->f0x8_64;
    if (v17 == 0) {
        return ((fn_t)v18)(1, v16, v16, v11);
    }
    return ((fn_t)v18)(v17, 1, v16, v11);
}
