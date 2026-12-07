#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429889e0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e6f00.h"
#include "americas/src/sub_story/game/audio/audio_14076ad40.h"
#include "americas/src/sub_story/game/scene/scene_141fb9e50.h"
#include "americas/src/sub_story/game/streaming/streaming_14542ba00.h"

int32_t sub_1429889e0(struct s_1429889e0_0 *a1, struct s_1429889e0_1 *a2)
{
    uint32_t v1, v8, v13, v14, v19, v21, v24, v25, v26, v28;
    struct s_1429889e0_32 *v2;
    uint64_t v3, v4, v5, v6, v9, v23;
    bool v7, v12;
    void *v10, *v11, *v15, *v17, *v18, *v20, *v22, *v27;
    uint16_t v16;
    uint8_t local_50[34];

    if ((uint8_t)sub_141fb9e50(a2, sub_14076ad40(a1, a2)) == 0) {
        return 0xffffffff;
    }
    v1 = a1->f0xc_32;
    if (v1 == a1->f0x8_32) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_147bc1410;
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) {
            return 0xffffffff;
        }
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 != v6) {
            v3 = v7 ? v3 : v6;
        } else {
            break;
        }
    }
    v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
    v9 = v2->f0x28_64 + v4;
    *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
    v10 = (void *)v2->f0x0_64;
    v11 = v10 + v2->f0x8_32 * (uint32_t)v3;
    v12 = v10 == NULL;
    if (v12 || v2->f0x18_64 == 0) {
        if (v12) {
            return 0xffffffff;
        }
    } else {
        sub_14004c030(v2, v11);
    }
    sub_14542ba00(v11);
    v13 = a1->f0xc_32;
    a1->f0xc_32 = v13 + 1;
    *(ptr_u *)((void *)a1 + ((uint64_t)v13 << 3) + 16) = v11;
    v14 = a2->f0x48_32;
    v15 = v11 + 72;
    *(uint32_u *)v15 = v14;
    if (v14 == 1 || v14 == 2) {
        *(uint32_u *)(v11 + 76) = a2->f0x4c_32;
    } else if (v14 == 0) {
        *(uint64_u *)(v11 + 76) = a2->f0x4c_64;
    }
    *(uint64_u *)(v11 + 148) = a2->f0x94_64;
    *(uint32_u *)(v11 + 156) = a2->f0x9c_32;
    v16 = a2->f0x56_16;
    v17 = v11 + 86;
    *(uint16_u *)v17 = v16;
    v18 = v11 + 168;
    *(uint64_u *)v18 = a2->f0xa8_64;
    *(uint32_u *)(v11 + 92) = a2->f0x5c_32;
    if (v11 == a2) {
        v19 = v16;
    } else {
        v20 = v11 + 4;
        *(uint32_u *)v20 = 0;
        v21 = a2->f0x4_32;
        if (v21 == 0) {
            v19 = v16;
        } else {
            v22 = (void *)a2 + 8;
            v23 = (uint64_t)v21 << 3;
            if (*(uint32_u *)v11 < v21) {
                *(uint32_u *)v11 = v21;
            }
            memcpy(v11 + 8, v22, v23);
            *(uint32_u *)v20 = v21;
            v19 = *(uint16_u *)v17;
        }
    }
    *(uint64_u *)(v11 + 128) = a2->f0x80_64;
    *(v256_u *)(v11 + 96) = *(v256_u *)((void *)a2 + 96);
    *(uint32_u *)(v11 + 136) = a2->f0x88_32;
    v24 = a2->f0x58_32;
    *(uint32_u *)(v11 + 88) = v24;
    *(uint32_u *)(v11 + 176) = a2->f0xb0_32;
    *(uint32_u *)(v11 + 182) = a2->f0xb6_32;
    *(uint16_u *)(v11 + 186) = a2->f0xba_16;
    v25 = a2->f0xa0_32;
    *(uint32_u *)(v11 + 160) = v25;
    v26 = a2->f0xbc_32;
    *(uint32_u *)(v11 + 188) = v26;
    *(uint16_u *)(v11 + 180) = 1;
    v27 = v11 + 84;
    *(uint8_t *)v27 = v1;
    if ((v19 & 0x101) == 0) {
        *(uint32_u *)&local_50[4] = 0;
        v28 = *(uint32_u *)v15;
        *(uint32_u *)local_50 = v28;
        if (v28 == 2 || v28 == 1) {
            *(uint32_u *)&local_50[4] = *(uint32_u *)(v11 + 76);
        } else if (v28 == 0) {
            *(uint64_u *)&local_50[4] = *(uint64_u *)(v11 + 76);
        }
        *(uint64_u *)&local_50[16] = *(uint64_u *)v18;
        *(uint32_u *)&local_50[28] = v26;
        *(uint32_u *)&local_50[24] = v25;
        *(uint16_u *)&local_50[32] = v19;
        *(uint32_u *)&local_50[12] = v24;
        VCALL(a1, 14)(a1, local_50, v25, v26);
        v19 = *(uint16_u *)v17;
    }
    if (!((v19 >> 10) & 1)) {
        VCALL(a1, 17)(a1, v11, v1, *(uint64_u *)v18);
    }
    return (int32_t)*(int8_t *)v27;
}
