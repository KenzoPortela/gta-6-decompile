#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14244f260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/scene/scene_140536990.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

uint64_t sub_14244f260(struct s_14244f260_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v14;
    uint64_t v2, v8, v9, v15, v16;
    struct s_14244f260_32 *v3;
    void *v10, *v11;
    uint8_t v12;
    struct s_1404cc440_0 *v13;

    v1 = a1->f0x4_32;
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
    v12 = a1->f0x8_32;
    if ((v12 & 6) == 0) {
        v8 = VTCALL(v11, 45)(v10, 1, v11, v7);
    } else {
        v8 = VTCALL(v11, 44)(v10, v9, v11, v7);
    }
    if (v8 == 0) {
        return v8;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v8, 44)(v8);
    if ((v12 & 2) == 0) {
        v8 = sub_1452cd000(v13, 0xbef83f1b);
    } else {
        v8 = sub_144dd9c70(v13, 0xbef83f1b);
    }
    if (v8 == 0) {
        return v8;
    }
    *(uint8_t *)(v8 + 275) = a1->f0x0_8;
    v14 = *(uint32_u *)(sub_144da3240(*(uint64_u *)(v8 + 64)) + 156);
    v8 = sub_144fbbe70(v14);
    if (v8 == 0) {
        return v8;
    }
    v8 = *(uint64_u *)(v8 + 64);
    v15 = *(uint64_u *)(v8 + 24);
    if (v15 == 0) {
        return v8;
    }
    v8 = sub_140c82270(v15);
    if (v8 == 0) {
        return v8;
    }
    v16 = sub_1453df200(*(uint8_t *)(v8 + 48));
    if (v16 == 0) {
        v8 = v16;
    } else {
        v8 = VCALL(v8, 45)(v8, 1);
        if (v8 != 0) {
            v8 = sub_1452cd000(VCALL(v8, 44)(v8), 0xbef83f1b);
            if (v8 != 0) {
                *(uint8_t *)(v8 + 275) = a1->f0x0_8;
            }
        }
    }
    return v8;
}
