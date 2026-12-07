#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145716020.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_140d9c6c0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455350b0.h"

uint64_t sub_145716020(struct class_1465ae1d0 *a1, uint32_t a2)
{
    int64_t v1;
    uint64_t v2, v3, v4, v7, v8, v19;
    void *v5, *v9, *v10, *v11, *v13, *v16, *v17, *v20;
    int32_t v6;
    uint32_t v12, v14, v15, v18, v21;

    v1 = a2;
    v2 = v1 << 4;
    v3 = v1 << 2;
    *(uint32_u *)(a1->f0x390_64 + v3) = 0xffffffff;
    v4 = a1->f0x380_64 + v2;
    v5 = (void *)(v4 + 4);
    v6 = *(uint32_u *)v5;
    if (v6 == 0) {
        return (uint32_t)v6;
    }
    v7 = *(uint64_u *)&g_146df5b88;
    v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    *(uint64_u *)&g_146df5b88 = v8;
    v9 = *(ptr_u *)(v4 + 8);
    v10 = v9 + ((uint64_t)f32_to_i32_trunc((float)v6 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v8 & 0x7fff)) << 2);
    v11 = v10 + 4;
    v12 = *(uint32_u *)v10;
    memmove(v10, v11, v9 + ((uint64_t)(uint32_t)v6 << 2) - (uint64_t)v11);
    *(uint32_u *)v5 = *(uint32_u *)v5 - 1;
    if (*(uint32_u *)(a1->f0x380_64 + v2 + 4) != 0) {
        v13 = (void *)a1->f0x390_64;
        *(uint32_u *)(v13 + v3) = v12;
        return (uint64_t)v13;
    }
    v14 = (uint32_t)sub_140d9cba0(a1->f0x270_64, a2);
    if (v14 == 0) {
        v13 = (void *)a1->f0x390_64;
        *(uint32_u *)(v13 + v3) = v12;
        return (uint64_t)v13;
    }
    v15 = 0;
    do {
        if (v14 != 1 && v12 == v15) goto continue_b11;
        v16 = (void *)(a1->f0x380_64 + v2);
        v17 = v16 + 4;
        v18 = *(uint32_u *)v17;
        if (v18 != *(uint32_u *)v16) {
            v19 = v18;
        } else {
            sub_1455350b0(v16, (v18 < 2 ? 1 : v18 >> 1) + v18);
            v19 = *(uint32_u *)v17;
        }
        v20 = *(ptr_u *)(v16 + 8);
        *(uint32_u *)v17 = v19 + 1;
        *(uint32_u *)(v20 + ((uint64_t)(uint32_t)v19 << 2)) = v15;
    continue_b11:
        v21 = v15 + 1;
        v15 = v21;
    } while (v14 != v15);
    v13 = (void *)a1->f0x390_64;
    *(uint32_u *)(v13 + v3) = v12;
    return (uint64_t)v13;
}
