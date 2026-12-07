#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c94ec0.h"
#include "americas/src/sub_story/game/physics/physics_140065fb0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_1404ae8f0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_1411d6060.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/animation/animation_145baa760.h"

int32_t sub_144c94ec0(struct class_1466fe7f0 *a1, uint8_t a2, struct s_1450fe0a0_0 *a3)
{
    struct s_144c94ec0_33 *v1;
    uint32_t v2, v3, v4, v5, v7, v10, v11, v16, v23;
    void *v6, *v12, *v20, *v21;
    uint64_t v8, v9, v13, v14, v15, v19, v24;
    double v17;
    uint128_t v18;
    struct s_14065de60_0 *v22;
    uint64_t local_b8;
    uint8_t local_b0[80];
    uint8_t local_60[24];

    if (a2 == 0) {
        return 5;
    }
    v1 = *(ptr_u *)(a1->f0x8_64 + 56);
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return 5;
    }
    v3 = v1->f0x8_32;
    if (v3 == 0) {
        v4 = v1->f0x10_32;
        if (v4 == 0) {
            return 5;
        }
        if ((uint8_t)sub_1411d6060(v4) != 0) {
            return 5;
        }
        sub_143e4c1a0(local_b0);
        v5 = *(uint32_u *)&local_b0[8];
        if (v5 != 0) {
            v6 = *(ptr_u *)local_b0;
            v7 = v1->f0x10_32;
            v8 = (uint64_t)v5 << 2;
            v9 = 0;
            do {
                if (*(uint32_u *)(v6 + v9) == v7) {
                    return 5;
                }
                v9 = v9 + 4;
            } while (v8 != v9);
        }
    } else {
        if ((uint8_t)sub_143e47940(0, v3, v2) == 0) {
            return 5;
        }
        v10 = *(uint32_u *)(sub_140065fb0(0, v3) + 24);
        if ((uint8_t)sub_1411d6060(v10) != 0) {
            return 5;
        }
        sub_143e4c1a0(local_b0);
        v11 = *(uint32_u *)&local_b0[8];
        if (v11 != 0) {
            v12 = *(ptr_u *)local_b0;
            v13 = (uint64_t)v11 << 2;
            v14 = 0;
            do {
                if (*(uint32_u *)(v12 + v14) == v10) {
                    return 5;
                }
                v14 = v14 + 4;
            } while (v13 != v14);
        }
    }
    *(ptr_u *)&local_b0[72] = local_60;
    *(uint64_u *)&local_b0[64] = 0x100000001;
    v15 = v1->f0xc_64;
    v16 = v1->f0x8_32;
    *(uint64_u *)local_b0 = 0;
    *(uint32_u *)&local_b0[8] = 0;
    *(uint64_u *)&local_b0[16] = 0;
    *(uint32_u *)&local_b0[24] = 0;
    *(uint32_u *)&local_b0[48] = 0;
    *(uint64_u *)&local_b0[56] = 0;
    *(ptr_u *)&local_b0[32] = local_60;
    *(uint32_u *)&local_b0[40] = 1;
    *(uint32_u *)local_60 = v16;
    *(uint32_u *)&local_60[4] = (uint32_t)(v15 >> 32);
    *(uint32_u *)&local_60[8] = v15;
    *(uint64_u *)&local_60[16] = 0;
    v17 = (double)as_f32((uint32_t)sub_1450fe0a0(a3));
    v18 = sub_140a22eb0(a1);
    v19 = sub_1450fe2d0(insert128(v18, as_u64((double)as_f32((uint32_t)v18)), 0, 64), v17);
    sub_145227d40(a1->f0x48_64, &local_b8);
    v20 = (void *)local_b8;
    v21 = (void *)a1 + 80;
    if ((uint8_t)sub_14503fa60(v21, 2) == 0) {
        v22 = NULL;
    } else {
        sub_145100600(v21, &local_b8);
        v22 = (struct s_14065de60_0 *)local_b8;
    }
    if ((uint8_t)sub_145baa760(v20 + 768, (uint32_t)v19, v22, a1, local_b0) == 0) {
        v23 = 5;
    } else {
        a1->f0xa5_8 = 1;
        if (a1->f0xa4_8 != 0) {
            v23 = 0;
        } else {
            sub_14065de60(v22, a1);
            a1->f0xa4_8 = 1;
            v23 = 0;
        }
    }
    *(uint32_u *)&local_b0[68] = 0;
    v24 = *(uint64_u *)&local_b0[72];
    if ((uint64_t)local_60 != v24 && v24 != 0) {
        sub_144d9c130(v24);
        v23 = v23;
    }
    return v23;
}
