#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1415a4f20.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/physics/physics_1410c5e10.h"
#include "americas/src/sub_story/game/physics/physics_1415a5040.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_1415a4f20(struct s_1415a4f20_0 *a1, struct s_1415a5040_1 *a2, uint8_t a3)
{
    void *v1, *v4, *v7;
    uint32_t v2, v5, v6;
    uint64_t v3, v8;
    uint8_t local_209;
    uint8_t local_208[488];

    local_209 = a3;
    ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_208))->ctor(a2);
    v1 = (void *)sub_1410c5e10(((struct class_146393b60 *)(a1->f0x50_64)), &local_209, ((struct class_14671a1e0 *)(local_208)));
    if (v1 == NULL) {
        return v1 != NULL;
    }
    v2 = a1->f0x16c_32;
    if (v2 != a1->f0x168_32) {
        v3 = v2;
        v4 = (void *)a1->f0x170_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
        v6 = a1->f0x16c_32;
        if (v6 != 0) {
            v7 = (void *)a1->f0x170_64;
            if (v6 == 1) {
                *(uint64_u *)v4 = *(uint64_u *)v7;
            } else if (v6 != 2) {
                memcpy(v4, v7, (uint64_t)v6 << 3);
            } else {
                *(uint128_u *)v4 = *(uint128_u *)v7;
            }
        }
        v8 = a1->f0x170_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x170_64 = (uint64_t)v4;
        a1->f0x168_32 = v5;
        v3 = a1->f0x16c_32;
    }
    a1->f0x16c_32 = v3 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    a1->f0x15c_32 = *(uint32_u *)(VCALL(v1, 13)(v1)   + 12);
    return v1 != NULL;
}
