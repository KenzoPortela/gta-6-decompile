#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141805170.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/audio/audio_140450c70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"

uint64_t sub_141805170(struct s_141805170_0 *a1, uint32_t a2, struct s_141805170_2 *a3)
{
    uint32_t v1, v11, v12, v13, v15, v17;
    void *v2, *v6, *v7, *v8, *v9;
    uint64_t v3, v4, v5, v14, v16, v18;
    struct s_141805170_32 *v10;
    bool v19;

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
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 45) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 221);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    a3->f0x114_32 = 0;
    v5 = a3->f0x118_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a3->f0x110_32 = 0;
    a3->f0x118_64 = 0;
    a3->f0xe8_64 = (uint64_t)&g_1463545f8;
    v6 = (void *)a3->f0x100_64;
    if (v6 != NULL && a3->f0x108_8 == 1) {
        VCALL(v6, 0)(v6, 1);
        a3->f0x100_64 = 0;
    }
    a3->f0xc0_64 = (uint64_t)&g_1463545f8;
    v7 = (void *)a3->f0xd8_64;
    if (v7 != NULL && a3->f0xe0_8 == 1) {
        VCALL(v7, 0)(v7, 1);
        a3->f0xd8_64 = 0;
    }
    a3->f0x98_64 = (uint64_t)&g_1463545f8;
    v8 = (void *)a3->f0xb0_64;
    if (v8 != NULL && a3->f0xb8_8 == 1) {
        VCALL(v8, 0)(v8, 1);
        a3->f0xb0_64 = 0;
    }
    a3->f0x70_64 = (uint64_t)&g_1463545f8;
    v9 = (void *)a3->f0x88_64;
    if (v9 != NULL && a3->f0x90_8 == 1) {
        VCALL(v9, 0)(v9, 1);
        a3->f0x88_64 = 0;
    }
    v10 = *(ptr_u *)&g_1499aadd8;
    v11 = ((uint64_t)a3 - v10->f0x0_64) / v10->f0x8_32;
    v12 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
    v13 = v12 < 0xfffe0000 ? v12 + 0x20000 : (v11 & 0x1ffff) | 0x20000;
    v14 = v10->f0x20_64;
    v15 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
    v16 = v13 & 0x1ffff;
    v17 = v13 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v10->f0x28_64 + (v16 << 2)) = ((uint32_t)v14 & 0x1ffff) | v17;
        v18 = atomic_cas64((uint64_t)&v10->f0x20_64, v14, ((v14 & 0xffffffff00000000) | v16) + 0x100000000);
        v19 = v14 == v18;
        v4 = v19 ? v14 : v18;
        if (v14 != v18) {
            v14 = v4;
        } else {
            break;
        }
    }
    if (v10->f0x18_64 != 0) {
        return sub_140189080(v10, a3);
    }
    return v4;
}
