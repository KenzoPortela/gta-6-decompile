#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d82990.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/peds/peds_14114a590.h"
#include "americas/src/sub_story/game/streaming/streaming_1415a4f20.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_141d82990(struct s_141d82990_0 *a1, struct s_141d82990_1 *a2, uint8_t a3)
{
    uint64_t v1, v5, v10;
    uint128_t v2;
    void *v3, *v6, *v9;
    uint32_t v4, v7, v8;
    uint8_t local_59;
    uint8_t local_58[52];

    local_59 = a3;
    v1 = a2->f0xd_64;
    *(uint64_u *)&local_58[8] = a2->f0x8_64;
    *(uint64_u *)&local_58[13] = v1;
    *(ptr_u *)local_58 = (void *)&g_1466e4b30;
    v2 = *(uint128_u *)((void *)a2 + 36);
    *(uint128_u *)&local_58[24] = *(uint128_u *)((void *)a2 + 24);
    *(uint128_u *)&local_58[36] = v2;
    v3 = (void *)sub_142ec1630(a1->f0x50_64, &local_59, local_58);
    if (v3 == NULL) {
        return v3 != NULL;
    }
    v4 = a1->f0x16c_32;
    if (v4 != a1->f0x168_32) {
        v5 = v4;
        v6 = (void *)a1->f0x170_64;
    } else {
        v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v6 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
        v8 = a1->f0x16c_32;
        if (v8 != 0) {
            v9 = (void *)a1->f0x170_64;
            if (v8 == 1) {
                *(uint64_u *)v6 = *(uint64_u *)v9;
            } else if (v8 != 2) {
                memcpy(v6, v9, (uint64_t)v8 << 3);
            } else {
                *(uint128_u *)v6 = *(uint128_u *)v9;
            }
        }
        v10 = a1->f0x170_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0x170_64 = (uint64_t)v6;
        a1->f0x168_32 = v7;
        v5 = a1->f0x16c_32;
    }
    a1->f0x16c_32 = v5 + 1;
    *(ptr_u *)(v6 + ((uint64_t)(uint32_t)v5 << 3)) = v3;
    a1->f0x15c_32 = *(uint32_u *)(VCALL(v3, 13)(v3)   + 12);
    return v3 != NULL;
}
