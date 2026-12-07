#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141924500.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/network/network_1419246e0.h"
#include "americas/src/sub_story/game/scene/scene_145022f60.h"
#include "americas/src/sub_story/game/physics/physics_1454526b0.h"
#include "americas/src/sub_story/game/physics/physics_145452990.h"

void sub_141924500(struct s_1454526b0_1 *a1, uint32_t a2, float a3)
{
    struct s_141924500_32 *v1;
    uint8_t v2, v3, v14, v19;
    uint64_t v4, v10, v12;
    struct s_141924500_34 *v5;
    uint32_t v6, v7, v13;
    struct s_141924500_35 *v8;
    struct s_141924500_36 *v9;
    struct s_141924500_41 *v11;
    void *v15, *v17;
    struct s_141924500_39 *v16, *v18;
    uint8_t local_68[9];
    uint8_t local_50[22];

    if (!(a3 >= 0.0f)) {
        return;
    }
    sub_1454526b0(local_68, a1, 0);
    v1 = *(ptr_u *)local_68;
    v2 = *(uint8_t *)&local_68[8];
    v3 = v2;
    *(uint64_u *)local_50 = 0;
    *(uint8_t *)&local_50[8] = 255;
    *(uint32_u *)&local_50[12] = 0xffffffff;
    *(uint8_t *)&local_50[16] = 0;
    *(uint16_u *)&local_50[20] = 0;
    if (((v2 != 255) | (v1 != NULL)) == 1) {
        do {
            v4 = sub_1401c0010(v1, *(uint16_u *)(*(uint64_u *)(v1->f0x30_64 + 24) + (uint64_t)v3 * 432 + 386));
            v5 = *(ptr_u *)local_68;
            if (v5 == NULL) {
                v6 = 0;
            } else {
                v7 = v5->f0x10_32;
                v6 = v7 + (v7 == 0);
            }
            if ((uint32_t)sub_1419246e0(v6 | ((uint64_t)(uint16_t)v4 << 32) | 0xffff000000000000) != a2) goto continue_b6;
            v8 = *(ptr_u *)local_68;
            v9 = (struct s_141924500_36 *)v8->f0x20_64;
            if (v9 != NULL && (v9->f0x26e_8 & 2) != 0) {
                v10 = sub_1401c0010(v8, *(uint16_u *)(*(uint64_u *)(v8->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_68[8] * 432 + 386));
                v11 = *(ptr_u *)local_68;
                if (v11 == NULL) {
                    v12 = 0;
                } else {
                    v13 = v11->f0x10_32;
                    v12 = v13 + (v13 == 0);
                }
                v14 = (uint8_t)sub_145022f60(v9, ((uint64_t)(uint16_t)v10 << 32) | v12 | 0xffff000000000000);
                if (v14 != 255) {
                    v15 = *(ptr_u *)((void *)v9 + ((uint64_t)v14 << 3) + 1048);
                    if (v15 != NULL) {
                        v16 = v15 + 16;
                        v16->f0x18c_f32 = a3;
                        goto continue_b6;
                    }
                }
            }
            v17 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)local_68 + 48) + 24);
            if (v17 == NULL) goto continue_b6;
            v18 = v17 + (uint64_t)*(uint8_t *)&local_68[8] * 432;
            v18->f0x18c_f32 = a3;
        continue_b6:
            *(uint8_t *)&local_68[8] = *(uint8_t *)&local_68[8] + 1;
            sub_145452990(local_68);
            v1 = *(ptr_u *)local_68;
            v19 = *(uint8_t *)&local_68[8];
            v3 = v19;
        } while (((v3 != 255) | (v1 != NULL)) != 0);
    }
    sub_1406a2840(local_50);
    sub_1406a2840(local_68);
    return;
}
