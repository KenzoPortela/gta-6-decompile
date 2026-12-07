#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141630b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b000.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/task/ai_1433c6b30.h"

struct s_14036b000_0 *sub_141630b20(struct s_141630b20_0 *a1, void *a2)
{
    struct s_140e216b0_0 *v1;
    struct s_14036b000_0 *v2;

    v1 = (struct s_140e216b0_0 *)a1->f0x740_64;
    if (__builtin_expect(!!(v1 == a2), 0)) {
        return sub_141630b50(a1, v1);
    }
    v2 = (struct s_14036b000_0 *)a1->f0x748_64;
    if (v2 != a2) {
        return v2;
    }
    return sub_141630c80(a1, v2);
}

uint64_t sub_141630b50(struct s_141630b50_0 *a1, struct s_140e216b0_0 *a2)
{
    int32_t v1, v4, v6, v11, v13;
    uint64_t v2, v3, v7, v8, v9, v10;
    struct s_141630b50_33 *v5;
    struct s_141630b50_32 *v12;
    uint32_t local_34;
    uint8_t local_30[16];

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 == 7) {
        v2 = sub_140e22680(a2, 0);
        if ((uint8_t)v2 == 0) {
            return v2;
        }
        v3 = a1->f0x10_64;
        if (v3 == 0) {
            v4 = 0x1ffff;
        } else {
            v5 = *(ptr_u *)&g_14abb6918;
            v6 = (uint32_t)((v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
            v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
        }
        local_34 = v4;
        *(ptr_u *)&local_30[8] = (void *)sub_1433c92a0;
        *(ptr_u *)local_30 = &local_34;
        v7 = (uint64_t)sub_1413b41f0;
        v8 = (uint64_t)local_30;
        v9 = (uint64_t)sub_140004380;
    } else {
        if (__builtin_expect(!!(v1 != 6), 0)) {
            return v1;
        }
        if ((uint8_t)sub_140e218b0(a2) == 0) {
            v2 = sub_140e216b0(a2);
            if ((uint8_t)v2 == 0) {
                return v2;
            }
        }
        v10 = a1->f0x10_64;
        if (v10 == 0) {
            v11 = 0x1ffff;
        } else {
            v12 = *(ptr_u *)&g_14abb6918;
            v13 = (uint32_t)((v10 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
            v11 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
        }
        local_34 = v11;
        *(ptr_u *)local_30 = &local_34;
        *(ptr_u *)&local_30[8] = (void *)sub_1433c92a0;
        v7 = (uint64_t)sub_1413b41f0;
        v8 = (uint64_t)local_30;
        v9 = (uint64_t)sub_140004380;
    }
    *(uint64_u *)(v8 + 16) = v7;
    *(uint64_u *)(v8 + 24) = v9;
    v2 = sub_1402e5b80(4, v8);
    return v2;
}

uint64_t sub_141630c80(struct s_141630c80_0 *a1, struct s_14036b000_0 *a2)
{
    int32_t v1, v4, v6, v11, v13;
    uint64_t v2, v3, v7, v8, v9, v10;
    struct s_141630c80_33 *v5;
    struct s_141630c80_32 *v12;
    uint32_t local_34;
    uint8_t local_30[16];

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (__builtin_expect(!!(v1 == 13), 1)) {
        if ((uint8_t)sub_14036b000(a2, 0) == 0) {
            v2 = sub_140e246c0(a2, 0);
            if ((uint8_t)v2 == 0) {
                return v2;
            }
        }
        v3 = a1->f0x10_64;
        if (v3 == 0) {
            v4 = 0x1ffff;
        } else {
            v5 = *(ptr_u *)&g_14abb6918;
            v6 = (uint32_t)((v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
            v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
        }
        local_34 = v4;
        *(ptr_u *)local_30 = &local_34;
        *(ptr_u *)&local_30[8] = (void *)sub_1433c92a0;
        v7 = (uint64_t)sub_1413b41f0;
        v8 = (uint64_t)local_30;
        v9 = (uint64_t)sub_140004380;
    } else {
        if (v1 != 12) {
            return v1;
        }
        v2 = sub_140e25cb0(a2);
        if ((uint8_t)v2 == 0) {
            return v2;
        }
        v10 = a1->f0x10_64;
        if (v10 == 0) {
            v11 = 0x1ffff;
        } else {
            v12 = *(ptr_u *)&g_14abb6918;
            v13 = (uint32_t)((v10 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
            v11 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
        }
        local_34 = v11;
        *(ptr_u *)local_30 = &local_34;
        *(ptr_u *)&local_30[8] = (void *)sub_1433c92a0;
        v7 = (uint64_t)sub_1413b41f0;
        v8 = (uint64_t)local_30;
        v9 = (uint64_t)sub_140004380;
    }
    *(uint64_u *)(v8 + 16) = v7;
    *(uint64_u *)(v8 + 24) = v9;
    v2 = sub_1402e5b80(4, v8);
    return v2;
}
