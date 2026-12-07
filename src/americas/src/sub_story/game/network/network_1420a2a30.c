#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a2a30.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/renderer/renderer_14015aa60.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"

uint64_t sub_1420a2a30(struct s_1420a2a30_0 *a1, uint32_t a2, struct s_1420a2a30_2 *a3)
{
    uint32_t v1, v6, v16, v17, v18, v20, v22;
    void *v2, *v5, *v7, *v10, *v11, *v13, *v14;
    uint64_t v3, v4, v8, v9, v12, v19, v21, v23;
    struct s_1420a2a30_32 *v15;
    bool v24;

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
    *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 25) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 93);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    v5 = (void *)a3->f0x18_64;
    v6 = a3->f0x14_32;
    if (v6 != 0) {
        v7 = v5 + 16;
        v8 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 6);
        v9 = 0;
        do {
            v10 = v5 + v9;
            *(uint32_u *)(v10 + 44) = 0;
            v11 = v10 + 48;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)(v10 + 40) = 0;
            *(uint64_u *)v11 = 0;
            *(uint32_u *)(v10 + 4) = 0;
            v13 = v10 + 8;
            v14 = *(ptr_u *)v13;
            if ((uint64_t)v7 + v9 != (uint64_t)v14 && v14 != NULL) {
                sub_144d9c130(v14);
            }
            *(uint32_u *)v10 = 3;
            *(uint64_u *)v13 = 0;
            v9 = v9 + 72;
        } while (v8 != v9);
        v5 = (void *)a3->f0x18_64;
    }
    a3->f0x14_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    a3->f0x10_32 = 0;
    a3->f0x18_64 = 0;
    v15 = *(ptr_u *)&g_1499aafc0;
    v16 = ((uint64_t)a3 - v15->f0x0_64) / v15->f0x8_32;
    v17 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
    v18 = v17 < 0xfffe0000 ? v17 + 0x20000 : (v16 & 0x1ffff) | 0x20000;
    v19 = v15->f0x20_64;
    v20 = atomic_add32((uint64_t)&v15->f0x10_32, 0xffffffff);
    v21 = v18 & 0x1ffff;
    v22 = v18 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v15->f0x28_64 + (v21 << 2)) = ((uint32_t)v19 & 0x1ffff) | v22;
        v23 = atomic_cas64((uint64_t)&v15->f0x20_64, v19, ((v19 & 0xffffffff00000000) | v21) + 0x100000000);
        v24 = v19 == v23;
        v4 = v24 ? v19 : v23;
        if (v19 != v23) {
            v19 = v4;
        } else {
            break;
        }
    }
    if (v15->f0x18_64 != 0) {
        return sub_140189080(v15, a3);
    }
    return v4;
}
