#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c5bb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410c5de0.h"
#include "americas/src/sub_story/game/physics/physics_1410c5e10.h"
#include "americas/src/sub_story/game/peds/peds_1410c5ee0.h"
#include "americas/src/sub_story/game/physics/physics_1410c5fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410c6100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_1410c5bb0(struct s_1410c5bb0_0 *a1, struct class_14671a1e0 *a2, uint8_t a3)
{
    uint64_t v1, v4, v9;
    void *v2, *v5, *v8;
    uint32_t v3, v6, v7;
    uint8_t local_219;
    uint8_t local_218[68];
    uint8_t local_1d0[20];
    uint8_t local_1b8[16];
    uint8_t local_1a8[224];
    uint8_t local_c8[16];
    uint8_t local_b8[96];
    uint8_t local_58[40];

    local_219 = a3;
    v1 = a2->f0xd_64;
    *(uint64_u *)&local_218[8] = a2->f0x8_64;
    *(uint64_u *)&local_218[13] = v1;
    *(ptr_u *)local_218 = (void *)&g_14671a1e0;
    *(uint64_u *)&local_218[24] = a2->f0x18_64;
    *(uint128_u *)&local_218[32] = *(uint128_u *)(((char *)((void *)a2)) + 32);
    *(uint32_u *)&local_218[48] = a2->f0x30_32;
    *(uint32_u *)&local_218[52] = a2->f0x34_32;
    *(uint32_u *)&local_218[64] = a2->f0x40_32;
    *(ptr_u *)&local_218[56] = (void *)&g_14671a1f8;
    *(uint128_u *)local_1d0 = 0;
    sub_1410c5fe0(((struct s_140253d00_0 *)(local_1d0)), ((struct s_140058f30_0 *)(((char *)((void *)a2)) + 72)));
    *(uint32_u *)&local_1d0[16] = a2->f0x58_32;
    *(ptr_u *)&local_1b8[8] = local_1a8;
    *(uint64_u *)local_1b8 = 4;
    sub_1410c6100(((struct s_140058f30_0 *)(local_1b8)), ((struct s_140058f30_0 *)(((char *)((void *)a2)) + 96)));
    *(ptr_u *)&local_c8[8] = local_b8;
    *(uint64_u *)local_c8 = 4;
    sub_1410c5ee0(((struct s_140253d00_0 *)(local_c8)), ((struct s_140058f30_0 *)(((char *)((void *)a2)) + 336)));
    ((struct class_14655d110 *)((struct class_14655d110 *)local_58))->ctor_2(((struct s_1410c5de0_1 *)(((char *)((void *)a2)) + 448)));
    *(uint32_u *)&local_58[32] = a2->f0x1e0_32;
    *(uint8_t *)&local_58[36] = a2->f0x1e4_8;
    *(uint8_t *)&local_58[37] = a2->f0x1e5_8;
    *(uint8_t *)&local_58[38] = a2->f0x1e6_8;
    *(uint8_t *)&local_58[39] = a2->f0x1e7_8;
    v2 = (void *)sub_1410c5e10(((struct class_146393b60 *)(a1->f0x50_64)), &local_219, ((struct class_14671a1e0 *)(local_218)));
    if (v2 == NULL) {
        return v2 != NULL;
    }
    v3 = a1->f0x16c_32;
    if (v3 != a1->f0x168_32) {
        v4 = v3;
        v5 = (void *)a1->f0x170_64;
    } else {
        v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v5 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
        v7 = a1->f0x16c_32;
        if (v7 != 0) {
            v8 = (void *)a1->f0x170_64;
            if (v7 == 1) {
                *(uint64_u *)v5 = *(uint64_u *)v8;
            } else if (v7 != 2) {
                memcpy(v5, v8, (uint64_t)v7 << 3);
            } else {
                *(uint128_u *)v5 = *(uint128_u *)v8;
            }
        }
        v9 = a1->f0x170_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x170_64 = (uint64_t)v5;
        a1->f0x168_32 = v6;
        v4 = a1->f0x16c_32;
    }
    a1->f0x16c_32 = v4 + 1;
    *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 3)) = v2;
    a1->f0x15c_32 = *(uint32_u *)(VCALL(v2, 13)(v2)   + 12);
    return v2 != NULL;
}
