#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144692720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/animation/animation_1413235f0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

void sub_144692720(struct s_144692720_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v10, v11;
    struct s_144692720_32 *v2;
    void *v6, *v12, *v13, *v14;
    uint64_t v7, v15, v16;
    struct s_144692720_33 *v9;
    struct s_144692720_34 *v17;
    uint8_t local_48[5];
    uint8_t local_40[48];

    v1 = a1->f0x0_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14ab56668;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                v7 = (uint64_t)v6 + v3 * v2->f0x8_32 + 508;
                *(uint8_t *)v7 = *(uint8_t *)v7 & 0xfd;
            }
        }
    }
    v8 = a1->f0x4_32;
    if (v8 == 0x1ffff) {
        return;
    }
    v9 = *(ptr_u *)&g_14abb6918;
    v10 = v8 & 0x1ffff;
    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
    if ((~v11 & v9->f0x30_32) != 0) {
        return;
    }
    if ((v11 & 0x7fe0000) != (v8 & 0xfffe0000)) {
        return;
    }
    v12 = (void *)v9->f0x0_64;
    if (v12 == NULL) {
        return;
    }
    v13 = v12 + v10 * v9->f0x8_32;
    v14 = v13 + 156;
    v15 = sub_1450e1520(*(uint32_u *)v14);
    if (v15 != 0) {
        if (a1->f0x8_8 != 1) {
            *(uint64_u *)local_40 = 0x300000002;
            *(uint8_t *)&local_40[12] = 0;
            *(uint32_u *)&local_40[8] = 0;
            *(uint16_u *)&local_40[13] = 257;
            *(uint32_u *)&local_40[15] = 0;
            *(uint16_u *)&local_40[19] = 0;
            *(uint128_u *)&local_40[24] = 0;
            *(uint64_u *)&local_40[40] = 0;
            sub_141463af0(v15 + 16, 1, local_40);
        } else {
            *(uint32_u *)local_48 = 257;
            *(uint8_t *)&local_48[4] = 0;
            v16 = sub_1413235f0(v13, 1, local_48);
            if (v16 != 0) {
                *(uint64_u *)local_40 = 0x300000002;
                *(uint8_t *)&local_40[12] = 0;
                *(uint32_u *)&local_40[8] = 0;
                *(uint16_u *)&local_40[13] = 257;
                *(uint32_u *)&local_40[15] = 0;
                *(uint16_u *)&local_40[19] = 0;
                *(uint128_u *)&local_40[24] = 0;
                *(uint64_u *)&local_40[40] = 0;
                sub_140a4ab00(v15 + 16, v16 + 32, 0, local_40);
            }
        }
    }
    v17 = (struct s_144692720_34 *)sub_144e371c0(*(uint32_u *)v14);
    if (v17 != NULL) {
        v17->f0x62_8 = 1;
    }
    return;
}
