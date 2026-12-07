#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c953f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140369730.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/network/network_1419e4ba0.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/physics/physics_144891ef0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/animation/animation_145baa760.h"

int32_t sub_144c953f0(struct class_1466fe7f0 *a1, uint64_t a2, uint8_t a3, void *a4)
{
    void *v1, *v5, *v12, *v13, *v26;
    struct s_144c953f0_32 *v2;
    uint32_t v3, v7, v10, v11, v14, v18, v25, v30;
    uint64_t v4, v6, v8, v9, v15, v16, v17, v24, v27, v29;
    struct s_1450fe0a0_0 *v19;
    uint128_t v20, v23;
    struct class_1466fe7f0 *v21;
    double v22;
    uint8_t v28;
    uint64_t local_510;
    uint64_t local_508;
    uint64_t local_500;
    uint8_t local_4f8[12];
    uint8_t local_4e8[32];
    uint8_t local_4c8[32];
    uint8_t local_4a8[16];
    uint8_t local_498[1024];
    uint8_t local_98[64];

    v1 = (void *)a1 + 80;
    if ((uint8_t)sub_14503fa60(v1, 2) == 0) {
        v2 = NULL;
    } else {
        sub_145100600(v1, local_4a8);
        v2 = *(ptr_u *)local_4a8;
    }
    if ((v2->f0x561_8 & 0x18) != 16) {
        return 1;
    }
    v3 = v2->f0x514_32;
    if (v3 == 0) {
        return 5;
    }
    if (a3 != 0) {
        local_510 = (uint64_t)a4;
        local_508 = (uint64_t)a1;
        *(ptr_u *)&local_4a8[8] = local_498;
        *(uint64_u *)local_4a8 = 64;
        v4 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 4);
        v5 = (void *)v2->f0x518_64;
        v6 = 0;
        do {
            v7 = *(uint32_u *)&local_4a8[4];
            if (v7 != *(uint32_u *)local_4a8) {
                v8 = v7;
                v9 = *(uint64_u *)&local_4a8[8];
            } else {
                v10 = (v7 < 2 ? 1 : v7 >> 1) + v7;
                if (v10 < 65) {
                    v11 = v7;
                    v9 = (uint64_t)local_498;
                } else {
                    v9 = sub_144d9c140(8, (uint64_t)v10 << 4);
                    v11 = *(uint32_u *)&local_4a8[4];
                }
                v12 = *(ptr_u *)&local_4a8[8];
                if (v11 != 0) {
                    memcpy(v9, v12, (uint64_t)v11 << 4);
                    v12 = *(ptr_u *)&local_4a8[8];
                }
                if (((v12 == NULL) | ((void *)local_498 == v12)) == 0) {
                    sub_144d9c130(v12);
                }
                *(uint64_u *)&local_4a8[8] = v9;
                *(uint32_u *)local_4a8 = v10;
                v8 = *(uint32_u *)&local_4a8[4];
            }
            *(uint32_u *)&local_4a8[4] = v8 + 1;
            if (v9 == 0) goto continue_144c95666;
            v13 = v5 + v6;
            v14 = *(uint32_u *)(v13 + 8);
            v15 = v9 + ((uint64_t)(uint32_t)v8 << 4);
            *(uint32_u *)v15 = *(uint32_u *)v13;
            v16 = v15 + 4;
            *(uint32_u *)v16 = v14;
            *(uint64_u *)(v15 + 8) = 0;
            if (v14 == 0) {
                *(uint32_u *)v16 = 0x44e21c90;
            }
        continue_144c95666:
            v6 = v6 + 20;
        } while (v4 != v6);
        v17 = *(uint64_u *)&local_4a8[8];
        v18 = *(uint32_u *)&local_4a8[4];
        *(uint64_u *)&local_98[16] = 0;
        *(uint32_u *)&local_98[24] = 0;
        *(uint64_u *)&local_98[32] = 0;
        *(uint32_u *)&local_98[40] = 0;
        *(uint32_u *)&local_98[48] = 0;
        *(uint64_u *)&local_98[56] = 0;
        *(uint64_u *)local_98 = v17;
        v19 = (struct s_1450fe0a0_0 *)local_510;
        *(uint32_u *)&local_98[8] = v18;
        v20 = sub_1450fe0a0(v19);
        v21 = (struct class_1466fe7f0 *)local_508;
        v22 = (double)as_f32((uint32_t)v20);
        v23 = sub_140a22eb0(v21);
        v24 = sub_1450fe2d0(insert128(v23, as_u64((double)as_f32((uint32_t)v23)), 0, 64), v22);
        sub_145227d40(v21->f0x48_64, &local_500);
        if ((uint8_t)sub_145baa760(local_500 + 768, (uint32_t)v24, v2, v21, local_98) == 0) {
            v25 = 5;
        } else {
            v21->f0xa5_8 = 1;
            if (v21->f0xa4_8 == 0) {
                sub_14065de60(v2, v21);
                v21->f0xa4_8 = 1;
            }
            v25 = 0;
        }
        *(uint32_u *)&local_4a8[4] = 0;
        v26 = *(ptr_u *)&local_4a8[8];
        if (((v26 == NULL) | ((void *)local_498 == v26)) == 0) {
            sub_144d9c130(v26);
            v25 = v25;
        }
    } else {
        if (a1->f0x98_32 == 0) {
            v27 = sub_1427978e0(v2->f0x518_64, v3);
            *(v256_u *)local_4c8 = v256(0, 0, 0, 0);
            *(v256_u *)local_4e8 = v256(0, 0, 0, 0);
            v28 = (uint8_t)sub_140662aa0(v2) ^ 1;
            v29 = sub_144891ef0(v2);
            v30 = v2->f0x514_32;
            *(uint64_u *)local_4f8 = v2->f0x518_64;
            *(uint32_u *)&local_4f8[8] = v30;
            sub_142797990(local_4a8, (uint32_t)v27, local_4f8, (uint8_t)v29, v28, local_4e8, local_4c8);
            a1->f0xa0_32 = *(uint32_u *)&local_4a8[8];
            a1->f0x98_64 = *(uint64_u *)local_4a8;
            if ((uint8_t)sub_140369730((void *)a1 + 152) == 0) {
                return 5;
            }
        }
        v25 = (uint32_t)((uint8_t)sub_1419e4dd0((void *)a1 + 152) ^ 1) << 1;
    }
    return v25;
}
