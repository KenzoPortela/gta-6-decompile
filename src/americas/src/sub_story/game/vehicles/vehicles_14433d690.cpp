#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14433d690.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/renderer/renderer_142e5d230.h"

uint64_t class_14638aeb0::vf2(struct s_140007b80_0 *a2)
{
    uint16_t v1;
    struct s_14433d690_32 *v2, *v7, *v13;
    uint64_t v3, v4, v5, v6, v8, v11, v15, v16, v17;
    void *v9, *v12;
    int32_t v10, v14;

    v1 = this->f0x40_16;
    if (this->f0x30_8 == 0) {
        if (v1 == 0) {
            return v1;
        }
        v2 = (struct s_14433d690_32 *)this->f0x38_64;
        v3 = (uint32_t)v1 << 4;
        v4 = 0;
        while (*(uint32_u *)(((char *)((void *)v2)) + v4) != 0) {
            v4 = v4 + 16;
            if (v3 == v4) {
                return v1;
            }
        }
        v5 = v1;
    } else {
        if (v1 == 0) {
            return v1;
        }
        v2 = (struct s_14433d690_32 *)this->f0x38_64;
        v6 = v1;
        v7 = v2;
        do {
            v8 = v6 >> 1;
            v9 = ((char *)((void *)v7)) + (v8 << 4);
            v10 = *(uint32_u *)v9;
            v6 = v10 > -1 ? v8 : ~v8 + v6;
            v7 = (struct s_14433d690_32 *)(v10 < 0 ? (uint64_t)v9 + 16 : (uint64_t)v7);
        } while ((int64_t)v6 > 0);
        if ((uint64_t)v7 == ((uint32_t)v1 << 4) + (uint64_t)v2 || v7->f0x0_32 != 0) {
            return v1;
        }
        v5 = v1;
    }
    do {
        v11 = v5 >> 1;
        v12 = ((char *)((void *)v2)) + (v11 << 4);
        v13 = ((struct s_140057970_32 *)(((char *)(v12)) + 16));
        v14 = *(uint32_u *)v12;
        v5 = v14 > -1 ? v11 : ~v11 + v5;
        v2 = v14 < 0 ? v13 : v2;
    } while ((int64_t)v5 > 0);
    v15 = v2->f0x8_64;
    v16 = a2->f0x0_64;
    v17 = a2->f0x8_64;
    if (__builtin_expect(!!(v16 == 0), 0)) {
        return ((fn_t)v17)(0, v15, v15, v13);
    }
    return ((fn_t)v17)(v16, 0, v15, v13);
}
