#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418f01d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_140511410.h"
#include "americas/src/sub_story/game/task/ai_14152fbc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"

uint64_t sub_1418f01d0(struct s_1418f01d0_0 *a1, uint32_t a2, struct s_1418f03b0_0 *a3)
{
    uint32_t v1, v6, v7, v8, v10, v12;
    void *v2;
    uint64_t v3, v4, v9, v11, v13;
    struct s_1418f01d0_32 *v5;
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
    *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 7) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 75);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    sub_1418f03b0(a3);
    v5 = *(ptr_u *)&g_1499aaf50;
    v6 = ((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v9 = v5->f0x20_64;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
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

int32_t sub_1418f0330(struct s_1418f0330_0 *a1, struct s_1418f0330_1 *a2)
{
    uint32_t v1;
    void *v2;
    int64_t v3, v4;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(v2 + 8))(*(uint64_u *)v2);
            v2 = v2 + 16;
        } while ((uint64_t)v2 != v3);
    }
    v4 = class_1465288b0__vf2_off1(a2);
    a2->f0x8_64 = 0;
    return v4;
}

int32_t class_1465288b0__vf2_off1(struct s_141531e50_0 *a1)
{
    sub_141531e50(a1, 0);
    return sub_1418f03a0(a1);
}

int32_t sub_1418f03a0(struct s_1418f03a0_0 *a1)
{
    a1->f0x1c_32 = 0;
    a1->f0x2c_32 = 0;
    a1->f0x3c_32 = 0;
    return 0;
}

void sub_1418f03b0(struct s_1418f03b0_0 *a1)
{
    uint64_t v1, v2, v3;

    sub_141531e50(a1, 0);
    sub_1418f03a0(a1);
    a1->f0x3c_32 = 0;
    v1 = a1->f0x40_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    a1->f0x2c_32 = 0;
    v2 = a1->f0x30_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x1c_32 = 0;
    v3 = a1->f0x20_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    return;
}
