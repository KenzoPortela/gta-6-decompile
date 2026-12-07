#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108e4a0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e1280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"

uint64_t sub_14108e4a0(struct s_14108e4a0_0 *a1, uint32_t a2, struct s_14108e4a0_2 *a3)
{
    uint32_t v1, v8, v17, v18, v19, v21, v23;
    void *v2, *v11, *v12, *v14;
    uint64_t v3, v4, v5, v6, v7, v9, v10, v13, v15, v20, v22, v24;
    struct s_14108e4a0_32 *v16;
    bool v25;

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
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 38) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 214);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    a3->f0x174_32 = 0;
    v5 = a3->f0x178_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a3->f0x170_32 = 0;
    a3->f0x178_64 = 0;
    a3->f0x164_32 = 0;
    v6 = a3->f0x168_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a3->f0x160_32 = 0;
    a3->f0x168_64 = 0;
    a3->f0x154_32 = 0;
    v7 = a3->f0x158_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a3->f0x150_32 = 0;
    a3->f0x158_64 = 0;
    v8 = a3->f0x54_32;
    if (v8 != 0) {
        v9 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 5);
        v10 = 0;
        do {
            v11 = (void *)a3 + v10;
            *(uint32_u *)(v11 + 116) = 0;
            v12 = v11 + 120;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint32_u *)(v11 + 112) = 0;
            *(uint64_u *)v12 = 0;
            *(uint32_u *)(v11 + 100) = 0;
            v14 = v11 + 104;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint32_u *)(v11 + 96) = 0;
            *(uint64_u *)v14 = 0;
            v10 = v10 + 40;
        } while (v9 != v10);
    }
    a3->f0x50_64 = 6;
    v16 = *(ptr_u *)&g_1499ab328;
    v17 = ((uint64_t)a3 - v16->f0x0_64) / v16->f0x8_32;
    v18 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
    v19 = v18 < 0xfffe0000 ? v18 + 0x20000 : (v17 & 0x1ffff) | 0x20000;
    v20 = v16->f0x20_64;
    v21 = atomic_add32((uint64_t)&v16->f0x10_32, 0xffffffff);
    v22 = v19 & 0x1ffff;
    v23 = v19 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v16->f0x28_64 + (v22 << 2)) = ((uint32_t)v20 & 0x1ffff) | v23;
        v24 = atomic_cas64((uint64_t)&v16->f0x20_64, v20, ((v20 & 0xffffffff00000000) | v22) + 0x100000000);
        v25 = v20 == v24;
        v4 = v25 ? v20 : v24;
        if (v20 != v24) {
            v20 = v4;
        } else {
            break;
        }
    }
    if (v16->f0x18_64 != 0) {
        return sub_140189080(v16, a3);
    }
    return v4;
}
