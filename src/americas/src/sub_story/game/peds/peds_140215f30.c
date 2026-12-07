#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140215f30.h"
#include "americas/src/sub_story/game/camera/camera_144a4d500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t class_1466cad90__vf1_off256(struct s_140215f30_0 *a1, struct s_140215f30_1 *a2)
{
    struct s_140215f30_32 *v1;
    uint32_t v2, v3, v4, v5, v8, v9;
    uint64_t v6, v10, v11;
    void *v7;
    uint32_t local_1c;

    v1 = (struct s_140215f30_32 *)a1->f0x138_64;
    if (v1 != NULL) {
        v2 = v1->f0x3e8_32;
        if (v2 != 0) {
            a2->f0x5c_32 = v2;
            a2->f0x60_32 = *(uint32_u *)(a1->f0x138_64 + 1004);
        }
    }
    v3 = ~a1->f0x124_32;
    if (((uint8_t)v3 & 3) != 0) {
        return (uint64_t)v3;
    }
    a2->f0x8_8 = 1;
    v4 = a1->f0x124_32;
    sub_144a4d5b0((uint8_t)v4, a1->f0x138_64, &local_1c);
    a2->f0x1b4_32 = local_1c;
    v5 = a2->f0x1e4_32;
    if (v5 != a2->f0x1e0_32) {
        v6 = v5;
        v7 = (void *)a2->f0x1e8_64;
    } else {
        v8 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        v7 = (void *)sub_144d9c140(4, (uint64_t)v8 << 3);
        v9 = a2->f0x1e4_32;
        if (v9 != 0) {
            memcpy(v7, a2->f0x1e8_64, (uint64_t)v9 << 3);
        }
        v10 = a2->f0x1e8_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a2->f0x1e8_64 = (uint64_t)v7;
        a2->f0x1e0_32 = v8;
        v6 = a2->f0x1e4_32;
    }
    v11 = (uint32_t)v6;
    a2->f0x1e4_32 = v6 + 1;
    *(uint64_u *)(v7 + (v11 << 3)) = 0x1b6d8a7bb;
    a2->f0x1b0_32 = 0;
    return v11;
}
