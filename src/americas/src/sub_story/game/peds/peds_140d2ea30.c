#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140d2ea30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_14094d2e0.h"
#include "americas/src/sub_story/game/animation/animation_140e6d470.h"
#include "americas/src/sub_story/game/peds/peds_143cb2460.h"
#include "americas/src/sub_story/game/system/system_143f30840.h"

uint64_t sub_140d2ea30(struct s_140d2ea30_0 *a1, uint8_t a2, struct s_143cb27f0_0 *a3)
{
    struct s_140d2ea30_32 *v1;
    uint32_t v2, v4, v5, v6, v8, v13, v14, v15, v17, v19;
    uint64_t v3, v7, v9, v11, v16, v18, v20;
    bool v10, v21;
    struct s_140d2ea30_33 *v12;

    if (a2 == 0) {
        sub_143f30840(*(uint64_u *)&g_1499aad30, a1);
    }
    sub_14094d2e0(a1->f0x9c_32);
    sub_140e6d470(a1);
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7fe0000) | v2) + 0x20000;
    v5 = (v4 & 0x7fe0000) != 0 ? v4 : (v2 & 0x1ffff) | 0x20000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v5 & 0x1ffff;
    v8 = v5 & 0x7fe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) + 0x100000000) | v7);
        v10 = v3 == v9;
        v11 = v10 ? v3 : v9;
        if (v3 != v9) {
            v3 = v11;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        v11 = sub_140189080(v1, a1);
    }
    if (a3 == NULL) {
        return v11;
    }
    sub_143cb27f0(a3);
    v12 = *(ptr_u *)&g_1499aaff8;
    v13 = ((uint64_t)a3 - v12->f0x0_64) / v12->f0x8_32;
    v14 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
    v15 = v14 < 0xfffe0000 ? v14 + 0x20000 : (v13 & 0x1ffff) | 0x20000;
    v16 = v12->f0x20_64;
    v17 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
    v18 = v15 & 0x1ffff;
    v19 = v15 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v12->f0x28_64 + (v18 << 2)) = ((uint32_t)v16 & 0x1ffff) | v19;
        v20 = atomic_cas64((uint64_t)&v12->f0x20_64, v16, ((v16 & 0xffffffff00000000) + 0x100000000) | v18);
        v21 = v16 == v20;
        v11 = v21 ? v16 : v20;
        if (v16 != v20) {
            v16 = v11;
        } else {
            break;
        }
    }
    if (v12->f0x18_64 != 0) {
        return sub_140189080(v12, a3);
    }
    return v11;
}
