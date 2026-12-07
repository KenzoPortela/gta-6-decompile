#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d012d0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/camera/camera_1406bc8a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1406bcb70.h"
#include "americas/src/sub_story/game/camera/camera_1406bcd50.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1453758d0.h"

void sub_142d012d0(uint32_t a1)
{
    struct s_142d012d0_32 *v1;
    int32_t v2;
    int64_t v3;
    uint8_t v4;
    void *v5, *v10, *v12;
    struct s_142d012d0_34 *v6;
    uint32_t v7, v8, v9, v11, v13, v14, v16, v17, v19;
    uint64_t v15, v18, v20, v23, v24, v25, v26;
    bool v21;
    struct s_142d012d0_35 *v22;

    v1 = *(ptr_u *)&g_1492def88;
    if (v1 != NULL) {
        v2 = v1->f0x4_32 - 1;
        if (v2 >= 0) {
            v3 = (uint32_t)v2;
            v4 = 0;
            do {
                v5 = (void *)v1->f0x8_64;
                while (*(uint32_u *)(*(uint64_u *)(v5 + (v3 << 3)) + 164) == 0) {
                    if (v3 <= 0) {
                        if ((v4 & 1) == 0) goto L_b10;
                        sub_1453758d0();
                        goto L_b10;
                    }
                    v3 = v3 - 1;
                }
                sub_1406bcb70(v1, (uint32_t)v3);
                v3 = v3 - 1;
                v4 = 1;
            } while (v3 != -1);
            sub_1453758d0();
        }
    }
L_b10:
    if (a1 != 1) {
        return;
    }
    v6 = *(ptr_u *)&g_14a02e2d0;
    v7 = v6->f0xc_32;
    if (v7 != 0) {
        v8 = v7;
        for (;;) {
            v9 = v8 - 1;
            v10 = (void *)v6->f0x0_64;
            v11 = v9 & 0x1ffff;
            if (((v10 == NULL) | ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v11 << 2)) & v6->f0x30_32) != 0)) != 0) goto continue_b18;
            v12 = v10 + v11 * v6->f0x8_32;
            sub_1406bcd50(v12);
            v13 = ((uint64_t)v12 - v6->f0x0_64) / v6->f0x8_32;
            v14 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
            v15 = v6->f0x20_64;
            v16 = v14 < 0xfffe0000 ? v14 + 0x20000 : (v13 & 0x1ffff) | 0x20000;
            v17 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
            v18 = v16 & 0x1ffff;
            v19 = v16 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v6->f0x28_64 + (v18 << 2)) = ((uint32_t)v15 & 0x1ffff) | v19;
                v20 = atomic_cas64((uint64_t)&v6->f0x20_64, v15, ((v15 & 0xffffffff00000000) | v18) + 0x100000000);
                v21 = v15 == v20;
                if (v15 != v20) {
                    v15 = v21 ? v15 : v20;
                } else {
                    break;
                }
            }
            if (v6->f0x18_64 != 0) {
                sub_140189080(v6, v12);
            }
        continue_b18:
            if (v8 != 1) {
                v8 = v9;
            } else {
                break;
            }
        }
        v6 = *(ptr_u *)&g_14a02e2d0;
        if (v6 == NULL) goto L_b21;
    }
    sub_1421b9400(v6);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 56);
L_b21:
    v22 = *(ptr_u *)&g_1492def88;
    *(uint64_u *)&g_14a02e2d0 = 0;
    if (v22 == NULL) {
        *(uint64_u *)&g_1492def88 = 0;
        return;
    }
    if (v22->f0xba_16 != 0) {
        v23 = v22->f0xb0_64;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
    }
    if (v22->f0xaa_16 != 0) {
        v24 = v22->f0xa0_64;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
    }
    v22->f0x20_64 = 9;
    v22->f0x14_32 = 0;
    v25 = v22->f0x18_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    v22->f0x10_32 = 0;
    v22->f0x18_64 = 0;
    v22->f0x4_32 = 0;
    v26 = v22->f0x8_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 224);
    *(uint64_u *)&g_1492def88 = 0;
    return;
}
