#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d58320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/text/text_1407ba8d0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/network/network_14162d820.h"
#include "americas/src/sub_story/game/renderer/renderer_141774140.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1452e9040.h"
#include "americas/src/sub_story/game/scene/scene_14542a040.h"

int32_t sub_142d58320(struct s_142d58320_0 *a1, struct s_142d58320_1 *a2, struct s_142d58320_2 *a3)
{
    struct s_142d58320_32 *v1;
    uint32_t v2, v5, v6, v9, v12, v14;
    uint64_t v3, v7, v13, v15;
    struct s_142d58320_33 *v4;
    bool v8;
    uint8_t v10;
    struct s_142d58320_35 *v11;
    uint8_t local_1f8[228];
    uint8_t local_d8[20];

    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c3202c) == 0) {
        return 0;
    }
    v1 = (struct s_142d58320_32 *)sub_1407ba8d0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0xb84_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)&g_14abbe8c8;
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    v7 = sub_14542a040(*(uint32_u *)(a3->f0x20_64 + 92));
    v8 = v3 == (uint64_t)a3;
    v9 = (uint8_t)v7 != 0 ? (v8 ? (uint32_t)0xa0f3ae8c : 0x2510fa12) : (v8 ? (uint32_t)0x599c06ad : 0xd56bf79);
    ((struct s_1407d1e30_0 * (*)(FD_ANYARGS))sub_1407d1e30)(local_1f8, __noarg);
    v10 = a2->f0x30_8;
    v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3));
    v12 = (uint32_t)(((uint64_t)a2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[56] = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_d8[16] = v9;
    v13 = sub_141774370(a1, local_1f8, 0);
    v14 = v13;
    if ((uint8_t)v13 != 0) {
        sub_141774140(&g_147c3202c, *(uint32_u *)&g_14a94b360, *(uint32_u *)&g_14a94b050);
    }
    sub_1403c9020(local_d8);
    if (*(uint16_u *)&local_1f8[226] == 0) {
        return v14;
    }
    v15 = *(uint64_u *)&local_1f8[216];
    if (v15 == 0) {
        return v14;
    }
    sub_144d9c130(v15);
    return v14;
}

void sub_142d584a0(struct s_141774370_0 *a1)
{
    uint64_t v1;
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    sub_1407d1e30(local_1e8);
    *(uint32_u *)&local_c8[16] = 0xa74b5cde;
    sub_141774370(a1, local_1e8, 0);
    sub_1403c9020(local_c8);
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v1 = *(uint64_u *)&local_1e8[216];
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    return;
}

void sub_142d58510(struct s_142d58510_0 *a1, struct s_142d58510_1 *a2, struct s_142d58510_2 *a3)
{
    struct s_142d58510_32 *v1;
    uint32_t v2, v5, v6, v9, v12;
    uint64_t v3, v7, v13;
    struct s_142d58510_33 *v4;
    bool v8;
    uint8_t v10;
    struct s_142d58510_35 *v11;
    uint8_t local_208[228];
    uint8_t local_e8[20];

    v1 = (struct s_142d58510_32 *)sub_1407ba8d0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xb84_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)&g_14abbe8c8;
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    v7 = sub_14542a040(*(uint32_u *)(a3->f0x20_64 + 92));
    v8 = v3 == (uint64_t)a3;
    v9 = (uint8_t)v7 != 0 ? (v8 ? (uint32_t)0x6be71082 : 0x9df2ea24) : (v8 ? (uint32_t)0x3fa8a762 : 0x5a07dc41);
    ((struct s_1407d1e30_0 * (*)(FD_ANYARGS))sub_1407d1e30)(local_208, __noarg);
    v10 = a2->f0x30_8;
    v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3));
    v12 = (uint32_t)(((uint64_t)a2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_208[56] = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_e8[16] = v9;
    if ((uint8_t)sub_141774370(a1, local_208, 0) != 0) {
        sub_141774140(&g_147c3202c, *(uint32_u *)&g_14a94b360, *(uint32_u *)&g_14a94b050);
        sub_1439a1250(v1, a3);
    }
    sub_1403c9020(local_e8);
    if (*(uint16_u *)&local_208[226] != 0) {
        v13 = *(uint64_u *)&local_208[216];
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    return;
}
