#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142962910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/scene/scene_140a82e00.h"
#include "americas/src/sub_story/game/streaming/streaming_141980ca0.h"
#include "americas/src/sub_story/game/camera/camera_141b8db20.h"
#include "americas/src/sub_story/game/camera/camera_141b8db30.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"
#include "americas/src/sub_story/game/physics/physics_145ba6380.h"
#include "americas/src/sub_story/game/physics/physics_145e6dd30.h"

void sub_142962910(struct s_142962910_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v5, v6, v10, v12, v13, v14, v16, v17;
    struct s_142962910_32 *v2;
    void *v4, *v7;
    struct s_142962910_33 *v8;
    struct s_145e6dd30_0 *v9;
    struct s_142962910_34 *v11;
    uint64_t v15;
    uint8_t local_30[8];
    uint8_t local_28[8];

    v1 = a1->f0x154_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = v1 & 0x1ffff;
    v4 = (void *)v2->f0x28_64;
    v5 = v2->f0x30_32;
    v6 = *(uint32_u *)(v4 + ((uint64_t)v3 << 2));
    if ((~v6 & v5) != 0) {
        return;
    }
    if ((v6 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v2->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_142962910_33 *)sub_1453c0100(*(uint32_u *)(v7 + v3 * v2->f0x8_32 + 156));
    if (__builtin_expect(!!(v8 == NULL), 1)) {
        return;
    }
    v9 = (struct s_145e6dd30_0 *)v8->f0x18_64;
    if (a2 != 0) {
        v10 = a1->f0x150_32;
        v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
        v12 = v10 & 0x1ffff;
        v13 = v11->f0x30_32;
        v14 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if (*(uint8_t *)(((((v10 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v12 * v11->f0x8_32 + v11->f0x0_64 : 0) + 48) != 3) {
            sub_141b8db20(local_28);
            v15 = (uint64_t)local_28;
            sub_145e6dd30(v9, *(uint64_u *)v15); return;
        }
    }
    v16 = a1->f0x158_32;
    if (v16 != 0x1ffff) {
        v17 = *(uint32_u *)(v4 + ((uint64_t)(v16 & 0x1ffff) << 2));
        if ((~v17 & v5) == 0) {
            if ((v17 & 0x7fe0000) == (v16 & 0xfffe0000)) {
                sub_145ba6380(a1); return;
            }
        }
    }
    sub_141b8db30(local_30);
    v15 = (uint64_t)local_30;
    sub_145e6dd30(v9, *(uint64_u *)v15); return;
}
