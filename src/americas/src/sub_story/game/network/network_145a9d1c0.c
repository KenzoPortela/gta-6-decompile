#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a9d1c0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14059d960.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1a310.h"
#include "americas/src/sub_story/game/network/network_144037ae0.h"

void sub_145a9d1c0(struct s_141d1a310_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v2, *v5, *v6;
    struct s_141d1a310_0 *v3;
    int64_t v4;
    struct s_145a9d1c0_32 *v7;
    uint32_t v8, v9;
    uint8_t local_60[24];

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) <= 791) {
        sub_141d1a310(a1, a2); return;
    }
    v1 = a2;
    while ((int64_t)a3 >= 1) {
        sub_144038120(local_60, a1, a2);
        v2 = *(ptr_u *)local_60;
        v3 = *(ptr_u *)&local_60[8];
        a3 = (a3 >> 2) + (a3 >> 1);
        if ((int64_t)((uint64_t)v2 - (uint64_t)a1) >= (int64_t)((uint64_t)v1 - (uint64_t)v3)) {
            sub_145a9d1c0(v3, a2, a3);
            v1 = v2;
            a2 = v2;
            v3 = a1;
        } else {
            sub_145a9d1c0(a1, v2, a3);
            v1 = a2;
            a1 = v3;
        }
        if ((int64_t)((uint64_t)v1 - (uint64_t)a1) < 792) {
            a1 = v3;
            sub_141d1a310(a1, a2); return;
        }
    }
    sub_144037d80(a1, a2);
    v4 = (uint64_t)a2 - (uint64_t)a1;
    if (v4 < 25) {
        return;
    }
    v5 = a2 - 24;
    do {
        *(uint32_u *)local_60 = *(uint32_u *)v5;
        v6 = v5 + 8;
        *(uint128_u *)&local_60[8] = *(uint128_u *)v6;
        *(uint128_u *)v6 = 0;
        sub_144037ff0(a1, v5, v5, local_60);
        v7 = *(ptr_u *)&local_60[16];
        if (v7 == NULL) goto continue_b15;
        v8 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
        if (v8 != 1) goto continue_b15;
        VCALL(v7, 1)(v7);
        v9 = atomic_add32((uint64_t)&v7->f0xc_32, 0xffffffff);
        if (v9 == 1) {
            VCALL(v7, 2)(v7);
        }
    continue_b15:
        v4 = v4 - 24;
        v5 = v5 - 24;
    } while (v4 > 24);
    return;
}
