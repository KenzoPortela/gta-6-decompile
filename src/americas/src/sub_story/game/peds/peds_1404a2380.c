#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1404a2380.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/peds/peds_14506ce90.h"

int32_t sub_1404a2380(struct s_1404a2380_0 *a1, uint64_t a2, void *a3)
{
    uint64_t rdi;
    uint16_t v1, v6;
    struct s_1404a2380_32 *v2, *v7, *v8;
    uint64_t v3, v4, v10, v11, v15, v17;
    bool v5;
    uint128_t v9, v13;
    uint32_t v12;
    struct s_1404a2380_33 *v14;
    float v16;
    uint8_t local_70[24];

    if (a3 == NULL) {
        v1 = a1->f0x18_16;
        if (v1 == 0) {
            rdi = 0;
            return rdi;
        }
        v2 = (struct s_1404a2380_32 *)a1->f0x10_64;
        v3 = (uint64_t)v1 - 1;
        for (;;) {
            sub_1400bf7d0(v2, local_70);
            v4 = v3 - 1;
            v5 = *(uint64_u *)local_70 == a2;
            rdi = (rdi & 0xffffffffffffff00) | (uint8_t)v5;
            if (v5) {
                return rdi;
            }
            if (v3 != 0) {
                v2 = (void *)v2 + 72;
                v3 = v4;
            } else {
                break;
            }
        }
        return rdi;
    }
    *(uint64_u *)a3 = 0;
    v6 = a1->f0x18_16;
    if (v6 == 0) {
        rdi = 0;
        return rdi;
    }
    v7 = (struct s_1404a2380_32 *)a1->f0x10_64;
    *(ptr_u *)&local_70[16] = a3;
    *(ptr_u *)&local_70[8] = a1;
    v8 = v7;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0xffffffff;
    do {
        sub_1400bf7d0(v8, local_70);
        if (*(uint64_u *)local_70 == a2) {
            v9 = insert128(v9, as_u32(as_f32((uint32_t)v9) + v8->f0x10_f32), 0, 32);
            v10 = (uint32_t)v10 + 1;
            v12 = v11;
        }
        v11 = v11 + 1;
        v8 = (void *)v8 + 72;
    } while (v6 != v11);
    if ((uint32_t)v10 == 0) {
        rdi = 0;
        return rdi;
    }
    if ((uint32_t)v10 != 1) {
        v13 = sub_14503ff50(0.0, v9);
        if ((int32_t)v12 < 0) {
            rdi = 0;
            return rdi;
        }
        v14 = *(ptr_u *)(*(uint64_u *)&local_70[8] + 16);
        v15 = v12 + 1;
        for (;;) {
            sub_1400bf7d0(v14, local_70);
            if (*(uint64_u *)local_70 != a2) goto continue_b20;
            v16 = v14->f0x10_f32;
            if (v16 >= as_f32((uint32_t)v13)) {
                v10 = (uint64_t)local_70;
                break;
            }
            v13 = insert128(v13, as_u32(as_f32((uint32_t)v13) - v16), 0, 32);
        continue_b20:
            if (v15 == 1) {
                rdi = 0;
                return rdi;
            }
            v14 = (void *)v14 + 72;
            v15 = v15 - 1;
        }
    } else {
        v14 = (void *)v7 + (uint64_t)v12 * 72;
    }
    rdi = (v10 & 0xffffffffffffff00) | 1;
    v17 = sub_14506ce90(v14, 1);
    *(uint64_u *)*(uint64_u *)&local_70[16] = v17;
    return rdi;
}
