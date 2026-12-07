#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1412665e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/peds/peds_1410381a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1412668b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141266900.h"
#include "americas/src/sub_story/game/vfx/vfx_141266970.h"
#include "americas/src/sub_story/game/streaming/streaming_14131b190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419ceba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cec70.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5630.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb2d70.h"

void sub_1412665e0(struct s_1412665e0_0 *a1, struct s_1412665e0_1 *a2)
{
    uint32_t v1, v3, v4, v10, v13, v14, v18, v19;
    struct s_1412665e0_32 *v2;
    void *v5, *v6, *v15;
    uint64_t v7, v11, v16;
    struct s_1412665e0_33 *v8;
    struct s_1412665e0_34 *v9;
    struct s_1412665e0_36 *v12;
    struct s_1419cec70_0 *v17;
    uint8_t local_48[16];

    v1 = a2->f0x100_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    a2->f0xd0_32 = (uint32_t)sub_14131b190(v6, 1);
    v7 = sub_141266970(a1->f0x20_32);
    a2->f0x15c_32 = ((uint32_t)v7 << 8) + (uint64_t)((uint32_t)a2->f0x15e_16 << 16) + 7;
    v8 = (struct s_1412665e0_33 *)sub_141266900(a1->f0x20_32);
    if (v8 != NULL) {
        sub_140019da0(v8->f0x2a4_32, local_48);
        a2->f0xb8_32 = *(uint32_u *)local_48;
        a2->f0xd4_32 = v8->f0x184_32;
        VCALL(a2, 4)(a2, local_48);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_48)) & 7) == 0) {
            *(uint128_t *)((void *)a2 + 320) = *(uint128_t *)((void *)v8 + 416);
        }
        v9 = (struct s_1412665e0_34 *)sub_144efb270(*(uint32_u *)(v6 + 156));
        if (v9 != NULL) {
            if ((uint8_t)sub_1419ced80(v9->f0x278_32, v9->f0x27c_32, v8->f0x184_32) != 0) {
                sub_144fd5630((void *)a2 + 16, v6, 1, 1, 1);
                sub_145bb3250((void *)a2 + 112, v6, 1, __noarg);
            }
        }
    }
    a2->f0xe1_8 = a2->f0xe1_8 | 8;
    sub_1412668b0(a2->f0x150_64, local_48);
    a2->f0x16c_32 = a2->f0x16c_32 | *(uint32_u *)local_48;
    VCALL(a1, 3)(a1, a2);
    v10 = a2->f0x118_32;
    v11 = (uint64_t)v10 & 0x1ffff;
    if (v11 != 0x1ffff) {
        v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
        if (v12 != NULL) {
            v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
            if (((v13 >> 17) & 0x3ff) == v10 >> 22) {
                v14 = v12->f0x30_32;
                if ((v13 & v14) == v14) {
                    v15 = (void *)v12->f0x0_64;
                    if (v15 != NULL) {
                        v16 = (uint32_t)v11 * v12->f0x8_32;
                        *(uint32_u *)local_48 = 0;
                        if ((uint8_t)sub_1410381a0(v15 + v16, v6, local_48) == 0) {
                            return;
                        }
                    }
                }
            }
        }
    }
    v17 = (struct s_1419cec70_0 *)sub_141266900(a1->f0x20_32);
    if (v17 == NULL) {
        return;
    }
    v18 = *(uint32_u *)(a2->f0x150_64 + 12);
    if ((uint8_t)sub_1406618e0(v18, 4) != 0) {
        sub_1419ceba0(v17, v6, 2, 1);
        v19 = *(uint32_u *)(a2->f0x150_64 + 12);
    } else {
        v19 = v18;
    }
    if ((uint8_t)sub_1406618e0(v19, 5) != 0) {
        sub_1419ceba0(v17, v6, 3, 1);
    }
    return;
}
