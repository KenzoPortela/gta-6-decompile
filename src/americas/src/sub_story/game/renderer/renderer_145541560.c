#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145541560.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/network/network_141b4b300.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145541560(struct s_145541560_0 *a1, struct s_145541560_1 *a2, struct s_145541560_2 *a3, struct s_145541560_3 *a4, uint64_t a5)
{
    struct s_145541560_32 *v1;
    uint32_t v2, v5, v10, v11, v12, v16, v17, v19, v23;
    uint64_t v3, v4, v6, v7, v8, v9, v13, v14, v15, v18, v20, v21;
    void *v22;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;

    v1 = (struct s_145541560_32 *)a5;
    v2 = (uint32_t)sub_144da2350(a3->f0x8_64);
    v3 = v1->f0x0_64;
    v4 = a4->f0x8_64;
    v5 = a1->f0x0_32;
    v6 = v1->f0x8_64;
    v7 = a4->f0x0_64;
    if (v4 != v6 || v7 != v3) {
        v8 = (uint32_t)v6 - (uint32_t)v4;
    } else {
        v8 = 0;
    }
    v9 = v8 + v5;
    v10 = v9 + 15;
    v11 = v10 >> 4;
    v12 = (a1->f0x4_32 + 15) >> 4;
    if (v11 > v12) {
        local_60 = v5;
        local_58 = (uint64_t)a4;
        local_68 = v11;
        v13 = v12;
        do {
            local_70 = v13;
            *(uint64_u *)((void *)a1 + (v13 << 3) + 8) = sub_144f97130(128);
            v13 = v13 + 1;
        } while (v11 != v13);
        a1->f0x4_32 = v10 & 0xfffffff0;
    }
    a1->f0x0_32 = v9;
    if (v5 != v2) {
        v14 = v5 - v2;
        v15 = 0xffffffff;
        for (;;) {
            v16 = a1->f0x0_32 + (uint32_t)v15;
            v17 = v16 - (uint32_t)v8;
            *(uint64_u *)(*(uint64_u *)((void *)a1 + ((uint64_t)(v16 >> 4) << 3) + 8) + ((uint64_t)(v16 & 0xf) << 3)) = *(uint64_u *)(*(uint64_u *)((void *)a1 + ((uint64_t)(v17 >> 4) << 3) + 8) + ((uint64_t)(v17 & 0xf) << 3));
            if ((uint32_t)(v14 + v15 - 1) != -1) {
                v15 = (uint32_t)v15 - 1;
            } else {
                break;
            }
        }
        v4 = a4->f0x8_64;
        v6 = v1->f0x8_64;
    }
    v18 = a4->f0x0_64;
    if (v4 != v6) {
        v19 = v2;
        goto L_b15;
    }
    v19 = v2;
L_b14:
    if (v18 == v1->f0x0_64) {
        v20 = a3->f0x8_64;
        a2->f0x0_64 = (uint64_t)a1;
        a2->f0x8_64 = v20;
        return;
    }
    for (;;) {
    L_b15:
        v21 = v19 & 0xf;
        v22 = *(ptr_u *)((void *)a1 + ((uint64_t)(v19 >> 4) << 3) + 8);
        v23 = (uint32_t)sub_144da2350(v4);
        v4 = v4 + 1;
        v19 = v19 + 1;
        *(uint64_u *)(v22 + (v21 << 3)) = *(uint64_u *)(*(uint64_u *)(v18 + ((uint64_t)(v23 >> 4) << 3) + 8) + ((uint64_t)(v23 & 0xf) << 3));
        if (v4 == v1->f0x8_64) goto L_b14;
    }
}
