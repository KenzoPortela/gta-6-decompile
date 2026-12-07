#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141225c80.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_140ae2be0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"

uint64_t sub_141225c80(struct s_141225c80_0 *a1, uint32_t a2, struct s_141225c80_2 *a3)
{
    uint32_t v1, v7, v8, v9, v11, v13;
    void *v2, *v5;
    uint64_t v3, v4, v10, v12, v14;
    struct s_141225c80_32 *v6;
    bool v15;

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
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 15) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 191);
    if (a3 == NULL) {
        return v4;
    }
    if ((uint8_t)v4 != 0) {
        return v4;
    }
    v5 = (void *)a3->f0x30_64;
    a3->f0x24_32 = 0;
    if (((v5 == NULL) | ((uint64_t)a3 + 64 == (uint64_t)v5)) == 0) {
        sub_144d9c130(v5);
    }
    a3->f0x20_32 = 6;
    a3->f0x30_64 = 0;
    v6 = *(ptr_u *)&g_1499aada8;
    v7 = ((uint64_t)a3 - v6->f0x0_64) / v6->f0x8_32;
    v8 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
    v9 = v8 < 0xfffe0000 ? v8 + 0x20000 : (v7 & 0x1ffff) | 0x20000;
    v10 = v6->f0x20_64;
    v11 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
    v12 = v9 & 0x1ffff;
    v13 = v9 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v6->f0x28_64 + (v12 << 2)) = ((uint32_t)v10 & 0x1ffff) | v13;
        v14 = atomic_cas64((uint64_t)&v6->f0x20_64, v10, ((v10 & 0xffffffff00000000) | v12) + 0x100000000);
        v15 = v10 == v14;
        v4 = v15 ? v10 : v14;
        if (v10 != v14) {
            v10 = v4;
        } else {
            break;
        }
    }
    if (v6->f0x18_64 != 0) {
        return sub_140189080(v6, a3);
    }
    return v4;
}
