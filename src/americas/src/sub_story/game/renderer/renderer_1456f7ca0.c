#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456f7ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a905a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"
#include "americas/src/sub_story/game/animation/animation_145ec4e00.h"

void sub_1456f7ca0(struct s_1456f7ca0_0 *a1, struct s_1456f7ca0_1 *a2)
{
    struct s_1456f7ca0_32 *v1;
    uint64_t v2, v3, v13, v15, v17;
    uint32_t v4, v5, v6, v8, v9, v10, v11, v16;
    void *v7;
    struct s_1456f7ca0_33 *v12;
    uint8_t v14;

    if ((uint8_t)sub_144fbbe40(a1->f0xb4_32, a1->f0xcc_32) == 0) {
        if ((uint8_t)sub_144fbbe40(a2->f0xb4_32, a2->f0xcc_32) == 0) {
            return;
        }
    }
    v1 = *(ptr_u *)&g_14abbe2e8;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_32;
    v4 = ((uint64_t)a1 - v2) / v3;
    v5 = ((uint64_t)a2 - v2) / v3;
    v6 = *(uint32_u *)&g_147c1cc04;
    if (v6 == 0) {
        return;
    }
    v7 = (void *)v1->f0x28_64;
    v8 = v4 & 0x1ffff;
    v9 = v5 & 0x1ffff;
    v10 = (*(uint32_u *)(v7 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    v11 = (*(uint32_u *)(v7 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    v12 = *(ptr_u *)&g_147c1cc08;
    v13 = ((uint64_t)v6 << 4) + ((uint64_t)v6 << 5);
    for (;;) {
        v14 = v12->f0x2c_8;
        if ((v14 & 2) != 0 && v12->f0x10_32 == v10 && v12->f0x14_32 == v11) break;
        v12 = (void *)v12 + 48;
        v15 = v13 - 48;
        if (v13 == 48) {
            return;
        }
        v13 = v15;
    }
    v12->f0x2c_8 = v14 | 4;
    v16 = (uint32_t)sub_145ec4e00(v12->f0x0_64);
    if (v16 == -1) {
        return;
    }
    v17 = (uint64_t)(v16 & 0xf) * 112 + ((uint64_t)(v16 >> 4) * 1808 + *(uint64_u *)&g_147c1cc18) + 122;
    *(uint8_t *)v17 = *(uint8_t *)v17 | 2;
    return;
}
