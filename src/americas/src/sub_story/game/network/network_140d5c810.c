#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d5c810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_140153a40.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/camera/camera_1406bcfd0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

uint64_t sub_140d5c810(struct s_140d5c810_0 *a1, uint32_t a2, struct s_140d5c9d0_0 *a3)
{
    uint32_t v1, v5, v10, v11, v12, v14, v16;
    void *v2;
    uint64_t v3, v4, v6, v13, v15, v17;
    uint8_t v7, v8;
    struct s_140d5c810_32 *v9;
    bool v18;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(v2 + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = v2 + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    v5 = a2 & 0x1ffff;
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)(*(uint32_u *)&g_14abbeecc * v5 + 9) << 1)) = 0xffff;
    v6 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    v7 = *(uint8_t *)(g_14abbf3f7 + v6);
    if (v7 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v6) + ((uint64_t)(*(uint32_u *)(g_14abbf3c4 + v6) * v5 + v7) << 1)) = 0xffff;
    }
    v8 = *(uint8_t *)(g_14abbf3ea + v6);
    if (v8 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v6) + ((uint64_t)(v5 * *(uint32_u *)(g_14abbf3c4 + v6) + v8) << 1)) = 0xffff;
    }
    v4 = sub_144f21090(a3, 108);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    sub_140d5c9d0(a3);
    v9 = *(ptr_u *)&g_1499ab090;
    v10 = ((uint64_t)a3 - v9->f0x0_64) / v9->f0x8_32;
    v11 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
    v12 = v11 < 0xfffe0000 ? v11 + 0x20000 : (v10 & 0x1ffff) | 0x20000;
    v13 = v9->f0x20_64;
    v14 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
    v15 = v12 & 0x1ffff;
    v16 = v12 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v9->f0x28_64 + (v15 << 2)) = ((uint32_t)v13 & 0x1ffff) | v16;
        v17 = atomic_cas64((uint64_t)&v9->f0x20_64, v13, ((v13 & 0xffffffff00000000) | v15) + 0x100000000);
        v18 = v13 == v17;
        v4 = v18 ? v13 : v17;
        if (v13 != v17) {
            v13 = v4;
        } else {
            break;
        }
    }
    if (v9->f0x18_64 != 0) {
        return sub_140189080(v9, a3);
    }
    return v4;
}

void sub_140d5c9d0(struct s_140d5c9d0_0 *a1)
{
    struct s_1450cb0e0_0 *v1;

    v1 = (struct s_1450cb0e0_0 *)a1->f0xc0_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, (void *)a1 + 192);
    }
    a1->f0xc0_64 = 0;
    return;
}
