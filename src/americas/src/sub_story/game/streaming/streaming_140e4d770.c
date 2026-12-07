#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d770.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/streaming/streaming_140510ca0.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6b030.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4da50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"
#include "americas/src/sub_story/game/task/ai_145224170.h"
#include "americas/src/sub_story/game/control/control_145285440.h"

uint64_t sub_140e4d770(struct s_140e4d770_0 *a1, uint32_t a2, struct s_140e4d8d0_0 *a3)
{
    uint32_t v1, v6, v7, v8, v10, v12;
    void *v2;
    uint64_t v3, v4, v9, v11, v13;
    struct s_140e4d770_32 *v5;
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
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 13) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 189);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    sub_140e4d8d0(a3);
    v5 = *(ptr_u *)&g_149974db0;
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

void sub_140e4d8d0(struct s_140e4d8d0_0 *a1)
{
    struct s_140e4da50_0 *v1;
    uint64_t v2, v3;

    a1->f0x6b4_64 = 16;
    sub_140e4d9d0((void *)a1 + 1632);
    a1->f0x640_64 = (uint64_t)&g_146546160;
    v1 = (struct s_140e4da50_0 *)a1->f0x648_64;
    if (v1 != NULL) {
        sub_140e4da50(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    }
    a1->f0x648_64 = 0;
    a1->f0x2f0_64 = 22;
    sub_1452858a0((void *)a1 + 672);
    a1->f0x17c_64 = 16;
    a1->f0x164_32 = 0;
    v2 = a1->f0x168_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x160_32 = 0;
    a1->f0x168_64 = 0;
    sub_145224170(a1->f0x150_64);
    a1->f0xec_32 = 0;
    v3 = a1->f0xf0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0xe8_32 = 0;
    a1->f0xf0_64 = 0;
    return;
}

void sub_140e4d9d0(struct s_140e4d9d0_0 *a1)
{
    struct s_140e4d9d0_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_140e4d9d0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    sub_14087d240((void *)v1 + 2128);
    v2 = v1->f0x858_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v1->f0x858_64 = 0;
    sub_14087d240((void *)v1 + 2112);
    v3 = v1->f0x848_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 96);
    a1->f0x10_64 = 0;
    return;
}
