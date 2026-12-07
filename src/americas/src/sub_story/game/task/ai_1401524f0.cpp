#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1401524f0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"
#include "americas/src/sub_story/game/system/system_14501d710.h"

uint64_t sub_1401524f0(struct s_1401524f0_0 *a1, uint32_t a2, struct class_146535450 *a3)
{
    uint32_t v1, v5, v9, v10, v11, v13, v15;
    void *v2;
    uint64_t v3, v4, v6, v12, v14, v16;
    uint8_t v7;
    struct s_1401524f0_32 *v8;
    bool v17;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = ((char *)(v2)) + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    v5 = a2 & 0x1ffff;
    v6 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)(*(uint32_u *)&g_14abbe024 * v5 + 10) << 1)) = 0xffff;
    v7 = *(uint8_t *)(g_14abbf416 + v6);
    if (v7 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v6) + ((uint64_t)(v5 * *(uint32_u *)(g_14abbf3c4 + v6) + v7) << 1)) = 0xffff;
    }
    v4 = sub_144f21090(a3, 78);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    sub_140152690(a3);
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aae10));
    v9 = ((uint64_t)a3 - v8->f0x0_64) / v8->f0x8_32;
    v10 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    v11 = v10 < 0xfffe0000 ? v10 + 0x20000 : (v9 & 0x1ffff) | 0x20000;
    v12 = v8->f0x20_64;
    v13 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
    v14 = v11 & 0x1ffff;
    v15 = v11 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v8->f0x28_64 + (v14 << 2)) = ((uint32_t)v12 & 0x1ffff) | v15;
        v16 = atomic_cas64((uint64_t)&v8->f0x20_64, v12, ((v12 & 0xffffffff00000000) | v14) + 0x100000000);
        v17 = v12 == v16;
        v4 = v17 ? v12 : v16;
        if (v12 != v16) {
            v12 = v4;
        } else {
            break;
        }
    }
    if (v8->f0x18_64 != 0) {
        return sub_140189080(v8, a3);
    }
    return v4;
}

void sub_140152690(struct class_146535450 *a1)
{
    ((struct class_146535450 *)(a1))->sub_14501d710(0);
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 688)));
    ((struct class_146535450 *)(a1))->ctor(); return;
}
