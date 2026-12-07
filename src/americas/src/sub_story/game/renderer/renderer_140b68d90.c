#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68d90.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/network/network_1407a0c80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145037e50.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"
#include "americas/src/sub_story/game/text/text_14547ce30.h"

int8_t sub_140b68d90(struct s_140b68d90_0 *a1, struct s_140b68d90_1 *a2, uint8_t a3, void *a4)
{
    uint32_t v1, v3, v5, v6, v7, v9;
    struct s_145037e50_1 *v2, *v8;
    uint64_t v4, v10, v11, v13;
    void *v12;
    uint32_t local_74;
    uint8_t local_68[32];
    uint8_t local_48[32];

    if (a2->f0x0_32 == 0) {
        return 0;
    }
    if ((uint8_t)sub_14547ce30(a1->f0x4_32, a1->f0x8_64, a2) != 0) {
        return 0;
    }
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    sub_1407a0e80(&local_74, a2, a3, a4, local_68, local_48);
    if (local_74 == 0) {
        return 0;
    }
    v1 = a1->f0x0_32;
    if (v1 == 0) {
        v2 = (struct s_145037e50_1 *)sub_144d9c140(4, 48);
        v3 = a1->f0x4_32;
        if (v3 != 0) {
            memcpy(v2, a1->f0x8_64, ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3));
        }
        v4 = a1->f0x8_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        a1->f0x8_64 = (uint64_t)v2;
        a1->f0x0_32 = 4;
        v5 = 4;
    } else {
        v5 = v1;
    }
    v6 = a1->f0x4_32;
    if (v6 == v5) {
        v7 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        v8 = (struct s_145037e50_1 *)sub_144d9c140(4, ((uint64_t)v7 << 2) + ((uint64_t)v7 << 3));
        v9 = a1->f0x4_32;
        if (v9 != 0) {
            memcpy(v8, a1->f0x8_64, ((uint64_t)v9 << 2) + ((uint64_t)v9 << 3));
        }
        v10 = a1->f0x8_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0x8_64 = (uint64_t)v8;
        a1->f0x0_32 = v7;
        v11 = a1->f0x4_32;
    } else {
        v11 = v6;
        v8 = (struct s_145037e50_1 *)a1->f0x8_64;
    }
    a1->f0x4_32 = v11 + 1;
    v12 = (void *)v8 + (uint64_t)(uint32_t)v11 * 12;
    if (v8 != NULL) {
        sub_1451e87f0(v12);
    }
    *(uint32_u *)(v12 + 8) = a2->f0x8_32;
    v13 = a2->f0x0_64;
    *(uint64_u *)v12 = v13;
    return 1;
}
