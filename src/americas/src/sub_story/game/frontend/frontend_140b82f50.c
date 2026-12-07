#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b82f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_140153a40.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_140ae28c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

uint64_t sub_140b82f50(struct s_140b82f50_0 *a1, uint32_t a2, struct s_140b82f50_2 *a3)
{
    uint32_t v1, v5, v12, v13, v14, v16, v18;
    void *v2;
    uint64_t v3, v4, v6, v10, v15, v17, v19;
    uint8_t v7, v8;
    struct s_1450cb0e0_0 *v9;
    struct s_140b82f50_32 *v11;
    bool v20;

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
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)(*(uint32_u *)&g_14abbdfe4 * v5 + 9) << 1)) = 0xffff;
    v6 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    v7 = *(uint8_t *)(g_14abbf3f7 + v6);
    if (v7 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v6) + ((uint64_t)(*(uint32_u *)(g_14abbf3c4 + v6) * v5 + v7) << 1)) = 0xffff;
    }
    v8 = *(uint8_t *)(g_14abbf3ea + v6);
    if (v8 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v6) + ((uint64_t)(v5 * *(uint32_u *)(g_14abbf3c4 + v6) + v8) << 1)) = 0xffff;
    }
    v4 = sub_144f21090(a3, 185);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    v9 = (struct s_1450cb0e0_0 *)a3->f0x138_64;
    if (v9 != NULL) {
        sub_1450cb0e0(v9, (void *)a3 + 312);
    }
    a3->f0x138_64 = 0;
    a3->f0x12c_32 = 0;
    v10 = a3->f0x130_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a3->f0x128_32 = 0;
    a3->f0x130_64 = 0;
    v11 = *(ptr_u *)&g_1499ab298;
    v12 = ((uint64_t)a3 - v11->f0x0_64) / v11->f0x8_32;
    v13 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
    v14 = v13 < 0xfffe0000 ? v13 + 0x20000 : (v12 & 0x1ffff) | 0x20000;
    v15 = v11->f0x20_64;
    v16 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
    v17 = v14 & 0x1ffff;
    v18 = v14 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v11->f0x28_64 + (v17 << 2)) = ((uint32_t)v15 & 0x1ffff) | v18;
        v19 = atomic_cas64((uint64_t)&v11->f0x20_64, v15, ((v15 & 0xffffffff00000000) | v17) + 0x100000000);
        v20 = v15 == v19;
        v4 = v20 ? v15 : v19;
        if (v15 != v19) {
            v15 = v4;
        } else {
            break;
        }
    }
    if (v11->f0x18_64 != 0) {
        return sub_140189080(v11, a3);
    }
    return v4;
}
