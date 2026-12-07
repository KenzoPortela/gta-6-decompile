#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142d55530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/text/text_1407ba8d0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/peds/peds_141fd6060.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/peds/peds_1452e9040.h"
#include "americas/src/sub_story/game/task/ai_145d0d8d0.h"

uint64_t sub_142d55530(struct s_142d55530_0 *a1, struct s_144ef6160_0 *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v18;
    uint32_t v2, v5, v7, v8, v12, v14, v15, v17, v20;
    struct s_142d55530_32 *v3;
    struct s_142d55530_33 *v4;
    struct s_142d55530_34 *v6;
    void *v9, *v10;
    struct s_142d55530_35 *v11, *v13;
    struct s_142d55530_37 *v16;
    struct s_142d55530_36 *v19;

    v1 = a5;
    v2 = a1->f0x9c_32;
    v3 = (struct s_142d55530_32 *)sub_144eb3750(v2);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    sub_145d0d8d0(v2, a2, a3, a4, v1);
    v4 = (struct s_142d55530_33 *)sub_145226dc0(v3->f0x9c_32);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v5 = v4->f0x660_32;
    if (v5 == 0x1ffff) {
        return (uint64_t)v4;
    }
    v6 = *(ptr_u *)&g_14abb6918;
    v7 = v5 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((~v8 & v6->f0x30_32) != 0) {
        return v7;
    }
    if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
        return v7;
    }
    v9 = (void *)v6->f0x0_64;
    if (v9 == NULL) {
        return v7;
    }
    v10 = v9 + v7 * v6->f0x8_32;
    v11 = (struct s_142d55530_35 *)sub_1407ba8d0(*(uint32_u *)(v10 + 156));
    if (v11 == NULL) {
        return (uint64_t)v11;
    }
    v12 = v11->f0xb8c_32;
    if (v12 != 0x1ffff) {
        v13 = *(ptr_u *)&g_14abbe8c8;
        v14 = v12 & 0x1ffff;
        v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
        if ((~v15 & v13->f0x30_32) == 0) {
            if ((v15 & 0x7fe0000) == (v12 & 0xfffe0000) && v14 * v13->f0x8_32 + v13->f0x0_64 == (uint64_t)a1) {
                return (uint64_t)v13;
            }
        }
    }
    if (((a2 != NULL) & (uint8_t)a4) == 0) {
        v3 = (struct s_142d55530_32 *)sub_142d55710(v10, v3);
        if ((uint8_t)(uint64_t)v3 != 0) {
            v16 = *(ptr_u *)&g_14abbe8c8;
            v17 = (uint32_t)(((uint64_t)a1 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
            v11->f0xb8c_32 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
            v3 = (struct s_142d55530_32 *)(uint64_t)v17;
        }
    } else {
        v18 = *(uint8_t *)&g_147c31f52;
        *(uint8_t *)&g_147c31f52 = 1;
        v3 = (struct s_142d55530_32 *)sub_142d557c0(v10, v3, 0x5ef5ece2);
        if ((uint8_t)(uint64_t)v3 != 0) {
            v19 = *(ptr_u *)&g_14abbe8c8;
            v20 = (uint32_t)(((uint64_t)a1 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
            v11->f0xb8c_32 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
            v3 = (struct s_142d55530_32 *)(uint64_t)v20;
        }
        *(uint8_t *)&g_147c31f52 = v18 & 1;
    }
    return (uint64_t)v3;
}

int32_t sub_142d55710(struct s_141774370_0 *a1, struct s_142d55710_1 *a2)
{
    uint8_t v1;
    struct s_142d55710_32 *v2;
    uint32_t v3;
    uint64_t v4, v5;
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    sub_1407d1e30(local_1e8);
    v1 = a2->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1e8[56] = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_c8[16] = 0x9f9fad2e;
    v4 = sub_141774370(a1, local_1e8, 0);
    sub_1403c9020(local_c8);
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v5 = *(uint64_u *)&local_1e8[216];
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    return v4;
}

int32_t sub_142d557c0(struct s_142d49600_0 *a1, struct s_142d49600_1 *a2, uint32_t a3)
{
    if (*(uint8_t *)&g_147c31f52 == 1) {
        if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c32064) != 0) {
            return sub_142d49600(a1, a2, a3, 0);
        }
    }
    return 0;
}
