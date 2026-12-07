#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140f451b0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/renderer/renderer_14015a810.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/renderer/renderer_140f45470.h"
#include "americas/src/sub_story/game/system/system_140f455a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"

uint64_t sub_140f451b0(struct s_140f451b0_0 *a1, uint32_t a2, struct s_140f45310_0 *a3)
{
    uint32_t v1, v6, v7, v8, v10, v12;
    void *v2;
    uint64_t v3, v4, v9, v11, v13;
    struct s_140f451b0_32 *v5;
    bool v14;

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
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 46) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 222);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    sub_140f45310(a3);
    v5 = *(ptr_u *)&g_1499ab358;
    v6 = ((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v9 = v5->f0x20_64;
    v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
    v11 = v8 & 0x1ffff;
    v12 = v8 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | v12;
        v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v11) + 0x100000000);
        v14 = v9 == v13;
        v4 = v14 ? v9 : v13;
        if (v9 != v13) {
            v9 = v4;
        } else {
            break;
        }
    }
    if (v5->f0x18_64 != 0) {
        return sub_140189080(v5, a3);
    }
    return v4;
}

void sub_140f45310(struct s_140f45310_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    sub_140f45450((void *)a1 + 16);
    sub_140f45470((void *)a1 + 560);
    v1 = a1->f0x238_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x238_64 = 0;
    sub_14087d240((void *)a1 + 544);
    v2 = a1->f0x228_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x228_64 = 0;
    a1->f0x1f4_32 = 0;
    v3 = a1->f0x1f8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x1f0_32 = 0;
    a1->f0x1f8_64 = 0;
    a1->f0x1e4_32 = 0;
    v4 = a1->f0x1e8_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x1e0_32 = 0;
    a1->f0x1e8_64 = 0;
    a1->f0x1d4_32 = 0;
    v5 = a1->f0x1d8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x1d0_32 = 0;
    a1->f0x1d8_64 = 0;
    a1->f0x17c_32 = 0;
    v6 = a1->f0x180_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x178_32 = 0;
    a1->f0x180_64 = 0;
    return;
}

void sub_140f45450(void *a1)
{
    int8_t v1;

    v1 = *(uint8_t *)a1;
    if (v1 > -1) {
        sub_140f455a0((uint8_t)v1);
        *(uint8_t *)a1 = 255;
    }
    return;
}
