#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406d28d0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/physics/physics_1404fff40.h"
#include "americas/src/sub_story/game/system/system_1410a3130.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/script/script_1453c6320.h"

uint64_t sub_1406d28d0(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v3;
    uint32_t v2, v5, v6, v7, v9, v10, v11, v12, v13;
    void *v4, *v8, *v14;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    sub_144f16940(a3, &local_3c);
    if ((~local_3c & 0xfffffff) != 0) {
        v1 = sub_144e7ac10(a3);
        if ((uint8_t)v1 == 0) {
            return v1;
        }
        sub_144f16940(a3, &local_3c);
        v2 = local_3c;
        if ((~v2 & 0xfffffff) == 0) {
            v3 = 0x3fffff;
        } else {
            sub_1453c6320(&local_34, v2);
            v3 = local_34;
        }
        v4 = *(ptr_u *)sub_14003b530(&g_14abcc4b8, v3);
        if (v4 != NULL) {
            v1 = *(uint64_u *)v4;
            *(uint64_u *)a2 = v1;
            return v1;
        }
    }
    v5 = *(uint32_u *)&g_14abcc550;
    v1 = a1 / v5;
    v6 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(a1 % v5) << 2));
    if (v6 == -1) {
        return v1;
    }
    v1 = *(uint64_u *)&g_14abcc538;
    v7 = v6;
    for (;;) {
        v8 = (void *)(v1 + (uint64_t)v7 * 12);
        if (*(uint32_u *)v8 == a1) break;
        v9 = *(uint32_u *)(v8 + 8);
        if (v9 == -1) {
            return v1;
        }
        v7 = v9;
    }
    v10 = *(uint32_u *)(v8 + 4);
    if (v10 == -1) {
        return v10;
    }
    v11 = v10 & 0x3fffff;
    if (v11 == 0x3fffff) {
        return v11;
    }
    v12 = *(uint32_u *)&g_14abcc4c4;
    v13 = ((v12 & 0x3f) << 22) | v11;
    v1 = sub_1404fff40(&g_14abcc4b8, v13);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    local_38 = 0xfffffff;
    sub_1451d0a60(&local_3c, v13, v12);
    sub_144fefc40(&local_38, local_3c, (__clobbered_r8 & 0xffffffffffff0000) | 16);
    v14 = *(ptr_u *)sub_14003b530(&g_14abcc4b8, v13);
    if (v14 != NULL) {
        *(uint64_u *)a2 = *(uint64_u *)v14;
    }
    sub_1410a35f0(a3, &local_38);
    v1 = sub_144fefc30(&local_38);
    return v1;
}
