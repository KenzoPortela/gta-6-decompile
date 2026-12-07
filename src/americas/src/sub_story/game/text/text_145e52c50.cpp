#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145e52c50.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/network/network_1419e2bc0.h"
#include "americas/src/sub_story/game/network/network_1419e2f00.h"
#include "americas/src/sub_story/game/network/network_1419e2fd0.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a3730.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int8_t sub_145e52c50(void *a1, struct s_145e52c50_1 *a2)
{
    uint64_t v1, v2, v3, v4, v11, v14, v16;
    struct s_145e52c50_32 *v5;
    struct s_145e52c50_33 *v6;
    struct s_145e52c50_34 *v7;
    uint32_t v8, v9, v13, v18;
    uint16_t v10;
    struct s_145e52c50_35 *v12, *v15;
    void *v17;
    int32_t v19;
    float v20;
    uint8_t local_e8[80];
    uint8_t local_98[64];
    uint128_t local_58;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_98 = v1;
    *(uint64_u *)&local_98[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = ((uint64_t)(sub_14526e340(((struct s_1404372d0_0 *)(local_98)))));
    if (v3 == 0) {
        return 0;
    }
    v4 = a2->f0x10_64;
    v5 = (struct s_145e52c50_32 *)sub_14130ca10();
    if (v5 != NULL) {
        ((struct class_146404350 *)((struct class_146404350 *)v5))->ctor(((void *)(v3)), v4);
    }
    if ((v4 >> 13) & 1) {
        sub_1419e2e40(v5, 0x3a2628ab);
    }
    v6 = (struct s_145e52c50_33 *)a2->f0x18_64;
    if (v6 != NULL) {
        v7 = (struct s_145e52c50_34 *)sub_1437a3730();
        *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_98 = v256(0, 0, 0, 0);
        v8 = v6->f0x8_32;
        if (v8 != 0) {
            v9 = v6->f0x10_32;
            v10 = v7->f0x10_16;
            v11 = 0;
            do {
                if (v10 == 0) goto continue_145e52dee;
                v12 = (struct s_145e52c50_35 *)v7->f0x8_64;
                v13 = *(uint32_u *)(((char *)((void *)v6)) + v9 * (uint32_t)v11 + 40);
                v14 = v10;
                v15 = v12;
                do {
                    v16 = v14 >> 1;
                    v17 = ((char *)((void *)v15)) + (v16 << 3);
                    v18 = *(uint32_u *)v17;
                    v14 = v18 >= v13 ? v16 : ~v16 + v14;
                    v15 = (struct s_145e52c50_35 *)(v18 < v13 ? (uint64_t)v17 + 8 : (uint64_t)v15);
                } while ((int64_t)v14 > 0);
                if ((uint64_t)v15 != (uint64_t)v12 + ((uint64_t)v10 << 3) && v15->f0x0_32 == v13) {
                    v19 = *(uint32_u *)&local_98[60];
                    *(uint32_u *)&local_98[60] = v19 + 1;
                    *(uint32_u *)(local_e8 + ((int64_t)v19 << 2) + 80) = v15->f0x4_32;
                }
            continue_145e52dee:
                v11 = v11 + 1;
            } while (v11 != v8);
        }
        sub_1419e2f00(v5, ((struct s_140036d30_32 *)(local_98)));
    }
    v20 = a2->f0x20_f32;
    if (v20 > 0.0f) {
        v5->f0x540_f32 = v20;
        v5->f0x544_f32 = v20;
        v5->f0x548_f32 = v20;
    }
    local_58 = *(uint128_u *)a1;
    sub_141a5f680(((struct s_141322e40_0 *)(&local_58)), ((struct s_1400016d0_33 *)(v5)), 27, 0.0, 0, 0, 0, 0, 0);
    return 1;
}
