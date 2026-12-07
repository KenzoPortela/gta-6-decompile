#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1437d4d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_14074f8a0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437d4c70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

struct class_14650f380 *class_14650f380::vf0(uint32_t a2)
{
    struct s_1437d4d40_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_1437d4e40(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aae38));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct s_1401af780_32 *class_14650f380::vf2()
{
    struct s_1437d4e10_16 *v1;
    uint32_t v2;

    v1 = (struct s_1437d4e10_16 *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1->f0xec_32;
    if ((v2 >> 22) & 1) {
        v1->f0xec_32 = v2 & 0xffbfffff;
    }
    return v1;
}

void sub_1437d4e40(struct s_1437d4e40_0 *a1)
{
    struct s_140993d40_0 *v1;
    struct s_1450cb0e0_0 *v2;
    uint64_t v3, v4;

    v1 = (struct s_140993d40_0 *)a1->f0x10_64;
    if (v1 != NULL) {
        sub_140993d40(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 224);
        a1->f0x10_64 = 0;
    }
    v2 = (struct s_1450cb0e0_0 *)a1->f0x120_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)a1)) + 288);
    }
    a1->f0x120_64 = 0;
    a1->f0xfc_32 = 0;
    v3 = a1->f0x100_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0xf8_32 = 0;
    a1->f0x100_64 = 0;
    a1->f0xec_32 = 0;
    v4 = a1->f0xf0_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0xe8_32 = 0;
    a1->f0xf0_64 = 0;
    return;
}
