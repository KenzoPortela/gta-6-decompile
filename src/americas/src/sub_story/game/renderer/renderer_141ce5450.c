#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce5450.h"
#include "americas/src/sub_story/game/physics/physics_140c00e20.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c5bb0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4d9c0.h"

int8_t sub_141ce5450(struct s_141ce5450_0 *a1, struct class_14670ed20 *a2, uint8_t a3)
{
    uint64_t v1, v4, v7, v11, v16;
    uint32_t v2, v5, v10, v13, v14;
    void *v3, *v6, *v8, *v9, *v12, *v15;
    uint8_t local_89;
    uint8_t local_88[32];
    uint8_t local_68[32];

    local_89 = a3;
    v1 = a2->f0xd_64;
    *(uint64_u *)&local_88[8] = a2->f0x8_64;
    *(uint64_u *)&local_88[13] = v1;
    *(ptr_u *)local_88 = (void *)&g_14670ed20;
    *(uint64_u *)&local_88[24] = a2->f0x18_64;
    *(uint128_u *)local_68 = 0;
    v2 = a2->f0x24_32;
    if (v2 != 0) {
        v3 = (void *)a2->f0x28_64;
        v4 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
        sub_145a4d9c0(local_68, v2);
        memcpy(*(uint64_u *)&local_68[8], v3, v4);
        *(uint32_u *)&local_68[4] = v2;
    }
    *(uint128_u *)&local_68[16] = 0;
    v5 = a2->f0x34_32;
    if (v5 != 0) {
        v6 = (void *)a2->f0x38_64;
        v7 = (uint64_t)v5 << 2;
        v8 = (void *)sub_144d9c140(4, v7);
        *(ptr_u *)&local_68[24] = v8;
        if (v8 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&local_68[16] = v5;
        memcpy(v8, v6, v7);
        *(uint32_u *)&local_68[20] = v5;
    }
    v9 = (void *)sub_142ed5bf0(a1->f0x50_64, &local_89, local_88);
    if (v9 == NULL) {
        return v9 != NULL;
    }
    v10 = a1->f0x16c_32;
    if (v10 != a1->f0x168_32) {
        v11 = v10;
        v12 = (void *)a1->f0x170_64;
    } else {
        v13 = (v10 > 1 ? v10 >> 1 : 1) + v10;
        v12 = (void *)sub_144d9c140(8, (uint64_t)v13 << 3);
        v14 = a1->f0x16c_32;
        if (v14 != 0) {
            v15 = (void *)a1->f0x170_64;
            if (v14 == 1) {
                *(uint64_u *)v12 = *(uint64_u *)v15;
            } else if (v14 != 2) {
                memcpy(v12, v15, (uint64_t)v14 << 3);
            } else {
                *(uint128_u *)v12 = *(uint128_u *)v15;
            }
        }
        v16 = a1->f0x170_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        a1->f0x170_64 = (uint64_t)v12;
        a1->f0x168_32 = v13;
        v11 = a1->f0x16c_32;
    }
    a1->f0x16c_32 = v11 + 1;
    *(ptr_u *)(v12 + ((uint64_t)(uint32_t)v11 << 3)) = v9;
    a1->f0x15c_32 = *(uint32_u *)(VCALL(v9, 13)(v9)   + 12);
    return v9 != NULL;
}
