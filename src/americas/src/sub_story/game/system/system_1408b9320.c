#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408b9320.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1408b94e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c692e0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

void sub_1408b9320(void *a1, void *a2, uint64_t a3)
{
    struct s_1408b9320_32 *v1;
    uint32_t v2, v3, v7, v11, v12, v13, v15, v17;
    uint64_t v4, v5, v8, v9, v14, v16, v18;
    struct s_1408b9320_34 *v6;
    struct s_1408b9320_33 *v10;
    bool v19;
    uint8_t local_38[32];

    v1 = *(ptr_u *)a1;
    *(uint64_u *)a1 = 0;
    if (v1 == NULL) {
        return;
    }
    v2 = atomic_add32((uint64_t)&v1->f0xa0_32, 0xffffffff);
    if (v2 == 1) {
        sub_140c692e0(v1);
        v3 = atomic_add32((uint64_t)&v1->f0xa4_32, 0xffffffff);
        if (v3 == 1) {
            v4 = v1->f0x90_64;
            if (v4 != 0) {
                ((fn_t)v4)(((uint64_t)v1 + 95) & 0xfffffffffffffff0, a2);
            }
            v5 = v1->f0x40_64;
            if (v5 != 0) {
                ((fn_t)v5)(((uint64_t)v1 + 15) & 0xfffffffffffffff0);
            }
            v6 = *(ptr_u *)&g_1498f14e8;
            sub_1455060a0(v6, v1);
            if (v6->f0x18_64 != 0) {
                sub_140189080(v6, v1);
            }
        }
    }
    *(v256_u *)local_38 = *(v256_u *)a2;
    sub_1408b94e0(v1, local_38);
    v7 = atomic_add32((uint64_t)&v1->f0xa4_32, 0xffffffff);
    if (v7 != 1) {
        return;
    }
    v8 = v1->f0x90_64;
    if (v8 != 0) {
        ((fn_t)v8)(((uint64_t)v1 + 95) & 0xfffffffffffffff0);
    }
    v9 = v1->f0x40_64;
    if (v9 != 0) {
        ((fn_t)v9)(((uint64_t)v1 + 15) & 0xfffffffffffffff0);
    }
    v10 = *(ptr_u *)&g_1498f14e8;
    v11 = ((uint64_t)v1 - v10->f0x0_64) / v10->f0x8_32;
    v12 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
    v13 = v12 < 0xfffe0000 ? v12 + 0x20000 : (v11 & 0x1ffff) | 0x20000;
    v14 = v10->f0x20_64;
    v15 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
    v16 = v13 & 0x1ffff;
    v17 = v13 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v10->f0x28_64 + (v16 << 2)) = ((uint32_t)v14 & 0x1ffff) | v17;
        v18 = atomic_cas64((uint64_t)&v10->f0x20_64, v14, ((v14 & 0xffffffff00000000) | v16) + 0x100000000);
        v19 = v14 == v18;
        if (v14 != v18) {
            v14 = v19 ? v14 : v18;
        } else {
            break;
        }
    }
    if (v10->f0x18_64 != 0) {
        sub_140189080(v10, v1); return;
    }
    return;
}
