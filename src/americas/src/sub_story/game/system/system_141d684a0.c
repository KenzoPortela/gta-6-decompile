#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d684a0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/network/network_14011a080.h"
#include "americas/src/sub_story/game/renderer/renderer_14011a6c0.h"
#include "americas/src/sub_story/game/network/network_14011a7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402af310.h"
#include "americas/src/sub_story/game/scene/scene_140961290.h"
#include "americas/src/sub_story/game/system/system_1410a3130.h"
#include "americas/src/sub_story/game/peds/peds_1413042a0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/scene/scene_145cb47e0.h"

void sub_141d684a0(void)
{
    if (*(uint8_t *)&g_1476514f0 == 1) {
        if ((uint8_t)sub_141d684d0(0, 0x431780d43ef7212a) != 0) {
            *(uint8_t *)&g_1476514f0 = 0;
        }
    }
    return;
}

int8_t sub_141d684d0(uint32_t a1, uint64_t a2)
{
    uint32_t v1, v3, v5, v6, v7, v11;
    void *v2, *v4, *v10, *v22;
    uint64_t v8, v9, v12, v16, v17, v18, v19, v20;
    struct s_141d684d0_32 *v13;
    uint8_t v14;
    uint16_t v15, v21;
    uint32_t local_38;
    uint32_t local_34;

    if (*(uint8_t *)&g_14980fa30 != 1) {
        return 0;
    }
    v1 = *(uint32_u *)(*(uint64_u *)&g_14a92e790 + ((a2 % *(uint32_u *)&g_14a92e798) << 2));
    if (v1 == -1) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a92e780;
    v3 = v1;
    for (;;) {
        v4 = v2 + ((uint64_t)v3 << 4);
        if (*(uint64_u *)v4 == a2) break;
        v5 = *(uint32_u *)(v4 + 12);
        if (v5 == -1) {
            return 0;
        }
        v3 = v5;
    }
    v6 = *(uint32_u *)(v4 + 8);
    if (v6 == -1) {
        return 0;
    }
    v7 = v6 & 0x3fffff;
    if (v7 == 0x3fffff) {
        return 0;
    }
    v8 = a1;
    v9 = v8 << 2;
    v10 = (void *)&g_14980fa4c + v9;
    v11 = ((*(uint32_u *)&g_14a92e70c & 0x3f) << 22) | v7;
    sub_144d9edb0(*(uint32_u *)&g_14a92e708, &local_34, v11);
    sub_144fefc40(v10, local_34, (__clobbered_r8 & 0xffffffffffff0000) | 38);
    if ((uint8_t)sub_144e7ac10(v10) == 0) {
        return 0;
    }
    sub_145cb47e0(a1);
    sub_1410a35f0((void *)&g_14980fa44 + v9, v10);
    local_38 = 0xfffffff;
    sub_144fefc00(v10, &local_38);
    sub_144fefc30(&local_38);
    v12 = sub_14003b530(&g_14a92e700, v11);
    v13 = *(ptr_u *)v12;
    v14 = 1;
    v15 = v13->f0x28_16;
    if (v15 == 0) {
        return v14;
    }
    v16 = v8 << 4;
    v17 = v16 + (uint64_t)g_14980fa58;
    v18 = 0;
    do {
        v19 = *(uint64_u *)(v13->f0x30_64 + (v18 << 3));
        if (v19 != 0) {
            v20 = v16 + (uint64_t)g_14980fa60;
            v21 = *(uint16_u *)v20;
            v22 = *(ptr_u *)v17;
            *(uint16_u *)v20 = v21 + 1;
            *(uint64_u *)(v22 + ((uint64_t)v21 << 3)) = v19;
        }
        v18 = v18 + 1;
    } while (v15 != v18);
    return v14;
}
