#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14050c420.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_1403d3dc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_14050c420(void *a1, struct s_14050c420_1 *a2, struct s_14050c420_2 *a3)
{
    void *v1, *v3, *v4, *v10;
    uint32_t v2, v7, v8, v11;
    uint64_t v5, v6, v9;
    uint8_t local_bc[4];
    uint8_t local_b8[16];
    uint8_t local_a8[128];

    v1 = a1 + 616;
    sub_140004b40(v1);
    *(ptr_u *)&local_b8[8] = local_a8;
    *(uint64_u *)local_b8 = 8;
    *(uint16_u *)local_bc = a3->f0x0_16;
    *(uint8_t *)&local_bc[2] = a3->f0x2_8;
    *(uint8_t *)&local_bc[3] = 0;
    sub_1403d3f80(a1 + 704, local_bc, local_b8);
    v2 = *(uint32_u *)&local_b8[4];
    if (v2 == 0) {
        *(uint128_u *)a2 = 0;
    } else {
        v3 = *(ptr_u *)&local_b8[8];
        v4 = *(ptr_u *)v3;
        a2->f0x0_64 = (uint64_t)v4;
        v5 = *(uint64_u *)(v3 + 8);
        a2->f0x8_64 = v5;
        if (v5 == 0) {
            v6 = v2;
        } else {
            v7 = atomic_add32((uint64_t)v4, 1);
            v8 = *(uint32_u *)&local_b8[4];
            v3 = *(ptr_u *)&local_b8[8];
            if (v8 == 0) goto L_b8;
            v6 = v8;
        }
        v9 = (v6 << 4) + (uint64_t)v3;
        do {
            if (*(uint64_u *)(v3 + 8) != 0) {
                v10 = *(ptr_u *)v3;
                v11 = atomic_add32((uint64_t)v10, 0xffffffff);
            }
            *(uint128_u *)v3 = 0;
            v3 = v3 + 16;
        } while ((uint64_t)v3 != v9);
    }
    v3 = *(ptr_u *)&local_b8[8];
L_b8:
    *(uint32_u *)&local_b8[4] = 0;
    if ((void *)local_a8 != v3 && v3 != NULL) {
        sub_144d9c130(v3);
    }
    return sub_144d9dab0(v1);
}
