#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143f432a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_1407625d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a98c00.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"

void sub_143f432a0(struct s_143f432a0_0 *a1, uint64_t a2)
{
    struct s_143f432a0_33 *v1;
    struct s_143f432a0_34 *v2;
    struct s_143f432a0_35 *v3;
    uint32_t v4, v7, v8, v10, v14, v15, v16, v19, v21;
    uint8_t v5, v9;
    uint64_t v6, v11, v13, v17, v18, v20;
    struct s_143f432a0_36 *v12;

    if ((int32_t)a1->f0x4_32 < 136) {
        return;
    }
    v1 = *(ptr_u *)(a1->f0x8_64 + 1080);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143f432a0_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = *(ptr_u *)&g_14a4aca80;
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (v1->f0x8_16 == 0) {
        v5 = (uint8_t)v4 & 0x1f;
        v6 = (v4 >> 5) & 0x7ff;
        v7 = shl32(1, v5);
        v8 = rol32(0xfffffffe, v5);
    } else {
        v9 = (uint8_t)v4 & 0x1f;
        v10 = shl32(1, v9);
        v6 = (v4 >> 5) & 0x7ff;
        v8 = rol32(0xfffffffe, v9);
        v11 = 0;
        do {
            v12 = *(ptr_u *)(v1->f0x0_64 + (v11 << 3));
            v13 = v12->f0x10_64 + (v6 << 2);
            if ((*(uint32_u *)v13 & v10) == 0) goto continue_b6;
            v14 = *(uint32_u *)v13;
            v15 = v4 & 0x1f;
            *(uint32_u *)v13 = v14 & ~shl32(1, v15);
            if (lshr32(v14, v15) & 1) {
                v16 = atomic_add32((uint64_t)&v12->f0x20_32, 0xffffffff);
                sub_144e98dd0(v12, v4, 0);
            }
        continue_b6:
            v11 = v11 + 1;
        } while (v11 < v1->f0x8_16);
        v2 = (struct s_143f432a0_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
        v7 = v10;
    }
    v17 = (uint32_t)v6 << 2;
    v18 = v2->f0x10_64 + v17;
    v19 = atomic_or32(v18, v7);
    sub_144e98dd0(v2, v4, 2);
    v20 = v2->f0x10_64 + v17;
    v21 = atomic_and32(v20, v8);
    return;
}
