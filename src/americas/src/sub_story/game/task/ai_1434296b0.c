#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434296b0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/task/ai_141ee5670.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/streaming/streaming_144d95850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459bc3a0.h"

void sub_1434296b0(void)
{
    struct s_1434296b0_32 *v1;
    uint32_t v2, v3, v4, v6, v8, v9, v11, v12, v14, v18, v20;
    void *v5, *v7, *v22;
    uint64_t v10, v13, v15, v19, v23;
    bool v16;
    struct s_1434296b0_33 *v17;
    struct s_1434296b0_34 *v21;
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[64];

    v1 = *(ptr_u *)&g_149099b08;
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        v3 = v2;
        for (;;) {
            v4 = v3 - 1;
            v5 = (void *)v1->f0x0_64;
            v6 = v4 & 0x1ffff;
            if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b7;
            v7 = v5 + v6 * v1->f0x8_32;
            VCALL(v7, 0)(v7, 0);
            v8 = ((uint64_t)v7 - v1->f0x0_64) / v1->f0x8_32;
            v9 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
            v10 = v1->f0x20_64;
            v11 = v9 < 0xfffe0000 ? v9 + 0x20000 : (v8 & 0x1ffff) | 0x20000;
            v12 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
            v13 = v11 & 0x1ffff;
            v14 = v11 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v1->f0x28_64 + (v13 << 2)) = ((uint32_t)v10 & 0x1ffff) | v14;
                v15 = atomic_cas64((uint64_t)&v1->f0x20_64, v10, ((v10 & 0xffffffff00000000) | v13) + 0x100000000);
                v16 = v10 == v15;
                if (v10 != v15) {
                    v10 = v16 ? v10 : v15;
                } else {
                    break;
                }
            }
            if (v1->f0x18_64 != 0) {
                sub_140189080(v1, v7);
            }
        continue_b7:
            if (v3 != 1) {
                v3 = v4;
            } else {
                break;
            }
        }
        v1 = *(ptr_u *)&g_149099b08;
        if (v1 == NULL) goto L_b10;
    }
    sub_1421b9400(v1);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
L_b10:
    v17 = *(ptr_u *)&g_14abcd238;
    *(uint64_u *)&g_149099b08 = 0;
    sub_1401bd1f0(local_88, 0, 0);
    *(uint64_u *)&local_88[29] = 0;
    *(uint64_u *)&local_88[24] = 0;
    *(uint32_u *)&local_88[37] = 1;
    *(uint8_t *)&local_88[41] = 1;
    *(uint64_u *)&local_88[44] = 0;
    *(uint64_u *)&local_88[56] = 0;
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[16] = 0xffffffff000001a3;
    v18 = v17->f0x4_32 + 1;
    v19 = 0xffffffffffffff40;
    for (;;) {
        v20 = v18 - 1;
        if (v18 == 1) {
            v21 = (void *)v17 + 96;
            break;
        }
        v22 = (void *)v17->f0x8_64;
        v23 = v19 + 192;
        if (*(uint32_u *)(v22 + v19 + 336) == 419) {
            v21 = v22 + v23;
            break;
        }
        v18 = v20;
        v19 = v23;
    }
    sub_1403c9020(local_88);
    if (v21->f0x94_32 != -1) {
        sub_1434298b0(v21);
    }
    sub_1459bc3a0(&g_1487607e0); return;
}

void sub_1434298b0(void *a1)
{
    sub_144d95850(a1, &g_1487607e0); return;
}
