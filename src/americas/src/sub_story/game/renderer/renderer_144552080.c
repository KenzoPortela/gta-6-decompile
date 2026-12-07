#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144552080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/peds/peds_1407c9eb0.h"
#include "americas/src/sub_story/game/peds/peds_141515620.h"
#include "americas/src/sub_story/game/renderer/renderer_144551e00.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

uint64_t sub_144552080(struct s_144552080_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v14, v16, v18;
    uint64_t v2, v8, v9;
    struct s_144552080_32 *v3;
    void *v10, *v11, *v15;
    uint8_t v12;
    struct s_1404cc440_0 *v13;
    struct s_1407c9eb0_0 *v17;
    struct s_144552080_34 *v19;
    struct s_1452cda60_1 *v20;
    uint8_t local_3d8[772];
    uint8_t local_5e[29];

    v1 = a1->f0x10_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return v1;
    }
    v4 = v1 >> 22;
    v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v4) {
        return v4;
    }
    v6 = v3->f0x30_32;
    v7 = v5 & v6;
    if (v7 != v6) {
        return v6;
    }
    v8 = v3->f0x0_64;
    if (v8 == 0) {
        return v8;
    }
    v9 = (uint32_t)v2 * v3->f0x8_32;
    v10 = (void *)(v8 + v9);
    v11 = *(ptr_u *)v10;
    v12 = a1->f0x14_32;
    if ((v12 & 6) == 0) {
        v8 = VTCALL(v11, 45)(v10, 1, v11, v7);
    } else {
        v8 = VTCALL(v11, 44)(v10, v9, v11, v7);
    }
    if (v8 == 0) {
        return v8;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v8, 44)(v8);
    if ((v12 & 2) != 0) {
        v8 = sub_144dd9c70(v13, 0xe688d1ab);
    } else {
        v8 = sub_1452cd000(v13, 0xe688d1ab);
    }
    if (v8 == 0) {
        return v8;
    }
    v14 = a1->f0x0_32;
    if (v14 != *(uint32_u *)(v8 + 124)) {
        v15 = *(ptr_u *)(*(uint64_u *)(v8 + 72) + 16);
        if (v15 == NULL) {
            v16 = v14;
        } else {
            sub_1452b3070(local_3d8);
            *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 2;
            v17 = (struct s_1407c9eb0_0 *)a1->f0x8_64;
            *(uint32_u *)&local_3d8[768] = (uint32_t)sub_1407c9eb0(v17, 318);
            v18 = a1->f0x0_32;
            if (v18 <= 3) {
                sub_141515620(v8, *(uint64_u *)(v15 + ((uint64_t)v18 << 3) + 60), v17, local_3d8, 0);
            }
            sub_144de1380(local_5e);
            v16 = a1->f0x0_32;
        }
        *(uint32_u *)(v8 + 124) = v16;
    }
    v19 = *(ptr_u *)(v8 + 72);
    v20 = (struct s_1452cda60_1 *)sub_1452cda10(*(uint64_u *)(v8 + 64));
    v8 = sub_1452cda60(v19, v20, 1, 1);
    return v8;
}
