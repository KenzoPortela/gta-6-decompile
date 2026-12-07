#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144c6e5f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/network/network_140ac20f0.h"
#include "americas/src/sub_story/game/system/system_1418ad4f0.h"
#include "americas/src/sub_story/game/animation/animation_14312b240.h"
#include "americas/src/sub_story/game/animation/animation_143152ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c7ba0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"

int32_t class_146712330::vf15()
{
    void *v1, *v4;
    uint32_t v2;
    struct s_144d9f880_0 *v3;
    uint64_t v5;

    v1 = *(ptr_u *)(this->f0x8_64 + 56);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_144d9f880_0 *)VCALL(v1, 1)(v1);
        if ((uint8_t)sub_144d9f880(v3, ((void *)(*(uint64_u *)&g_146dd9c38))) == 0) {
            v2 = 0;
        } else {
            v4 = *(ptr_u *)(this->f0x8_64 + 56);
            v5 = sub_144c6e660(((char *)(v4)) + 16, ((char *)(v4)) + 20);
            this->f0x98_64 = v5;
            v2 = (uint32_t)(v5 == 0) << 1;
        }
    }
    return v2;
}

uint64_t sub_144c6e660(void *a1, void *a2)
{
    struct s_144c6e660_32 *v1;
    uint64_t v2, v19, v21;
    uint32_t v3, v5, v6, v8, v10, v11, v14, v16, v17, v18, v25;
    struct s_144c6e660_33 *v4;
    void *v7, *v12, *v15, *v22, *v23;
    uint128_t v9, v13;
    bool v20;
    struct s_144d9f880_0 *v24;
    uint32_t local_20;
    uint8_t local_1c[4];

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab83ae8)));
    v1 = (struct s_144c6e660_32 *)sub_1431535f0(*(uint32_u *)a1);
    if (v1 == NULL) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab83ae8)));
        return v2;
    }
    if (v1->f0x18_8 == 1) {
        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_20, v1->f0x14_32);
        v3 = local_20 & 0xfffffff;
        sub_144da2320(((uint64_t)(v3 != 0xfffffff ? v3 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, local_1c);
        if ((uint8_t)sub_144da2360(local_1c) != 0) {
            v1->f0x18_8 = 0;
            v1->f0x8_64 = *(uint64_u *)*(uint64_u *)sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), v1->f0x14_32);
        }
    }
    v4 = (struct s_144c6e660_33 *)v1->f0x8_64;
    if (v4 == NULL) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab83ae8)));
        return v2;
    }
    v5 = v4->f0x8_32;
    if (v5 == 0) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab83ae8)));
        return v2;
    }
    v6 = *(uint32_u *)a2;
    v7 = (void *)v4->f0x10_64;
    v8 = v5 - 1;
    v9 = (uint8_t)v6 & 0x7f;
    v10 = v6 >> 7;
    for (;;) {
        v11 = v10 & v8;
        v12 = ((char *)(v7)) + (uint64_t)v11 * 272;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = ((char *)(v12)) + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(((char *)(v15)) + (v17 << 4)) != v6) goto continue_144c6e770;
                v18 = (v11 << 4) | v17;
                v19 = (uint64_t)(v18 >> 4) * 272;
                v20 = v18 == -1;
                v21 = v20 ? 0 : ((v17 & 0xf) << 4) + ((uint64_t)v7 + v19) + 16;
                if (v20) {
                    v2 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab83ae8)));
                    return v2;
                }
                v22 = (void *)(v21 + 8);
                v23 = *(ptr_u *)v22;
                v24 = (struct s_144d9f880_0 *)VCALL(v23, 1)(v23, v19, v6, v15);
                if ((uint8_t)sub_144d9f880(v24, ((void *)(*(uint64_u *)&g_146dd9ca0))) == 0) {
                    v2 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab83ae8)));
                    return v2;
                }
                v2 = *(uint64_u *)v22;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab83ae8)));
                return v2;
            continue_144c6e770:
                v25 = (v16 - 1) & v16;
                v16 = v25;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
            v2 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab83ae8)));
            return v2;
        }
        v10 = v11 + 1;
    }
}
