#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d59470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140051b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_140518cb0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/peds/peds_1459d6e40.h"

void sub_142d59470(struct s_142d59470_0 *a1)
{
    struct s_142d59470_32 *v1;
    uint32_t v2, v4, v5, v11;
    struct s_142d59470_33 *v3;
    void *v6, *v8;
    uint64_t v7, v12;
    uint8_t v9;
    struct s_142d59470_34 *v10;
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    if ((uint8_t)sub_140518cb0() == 0) {
        return;
    }
    v1 = (struct s_142d59470_32 *)sub_145226dc0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x660_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v4 * v3->f0x8_32;
    if ((uint8_t)sub_140051b90(a1->f0x20_64) == 0) {
        return;
    }
    v8 = v6 + v7;
    if ((uint8_t)sub_140051b90(*(uint64_u *)(v8 + 32)) != 0) {
        sub_1407d1e30(local_1e8);
        v9 = *(uint8_t *)(v8 + 48);
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3));
        v11 = (uint32_t)(((uint64_t)v8 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_1e8[56] = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_c8[16] = 0x7fe0960c;
        sub_1459d6e40(a1, local_1e8);
        sub_1403c9020(local_c8);
        if (*(uint16_u *)&local_1e8[226] != 0) {
            v12 = *(uint64_u *)&local_1e8[216];
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
        }
    }
    return;
}
