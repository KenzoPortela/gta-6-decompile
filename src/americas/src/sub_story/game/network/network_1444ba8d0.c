#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1444ba8d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14003e7a0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/audio/audio_1443c69c0.h"
#include "americas/src/sub_story/game/network/network_1444ba200.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/peds/peds_145030740.h"
#include "americas/src/sub_story/game/peds/peds_1455ceae0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1444ba8d0(void *a1, struct s_1443c69c0_2 *a2, struct s_1444ba8d0_2 *a3, struct s_1443c69c0_3 *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v3, v5, v7, v10, v22, v25, v27;
    int32_t v2;
    struct s_1444ba8d0_33 *v4;
    struct s_1444ba8d0_34 *v6;
    uint16_t v8, v9, v16, v23, v26;
    uint8_t v11, v12, v21, v28, v29;
    void *v13, *v14, *v18, *v19, *v30, *v31;
    uint64_t v15, v20, v32;
    struct s_1444ba8d0_35 *v17;
    struct s_1444ba8d0_36 *v24;
    uint64_t local_58;

    v1 = a5;
    v2 = a6;
    local_58 = (uint64_t)a3;
    v3 = *(uint32_u *)(a1 + ((int64_t)v2 << 2) + 96) & v1;
    if ((((uint8_t)v3 == 0) | (v3 < 256)) != 0) {
        return;
    }
    v4 = *(ptr_u *)(a1 + ((int64_t)v2 << 3) + 48);
    v5 = (uint32_t)sub_1455ceae0();
    if (v5 != -1) {
        v6 = *(ptr_u *)(v4->f0x0_64 + ((uint64_t)v5 << 3));
        if (v6 == NULL) {
            return;
        }
        v7 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4600);
        if (v7 == 1) {
            v8 = v6->f0x36_16;
            v9 = v6->f0x16_16;
            if (v9 != 0) {
                v10 = v9;
            } else {
                v11 = v6->f0x35_8;
                v10 = (v6->f0x14_16 != 0 ? 0 : ((v11 & 1) != 0 ? 0 : (uint32_t)v6->f0x30_8 << 7)) | ((uint32_t)v11 >> 1);
            }
            if (v10 == v8) {
                return;
            }
        } else if (v7 == 2) {
            if (v6->f0x16_16 == 0) {
                v12 = v6->f0x35_8;
                if (((v6->f0x14_16 != 0 ? 0 : ((v12 & 1) != 0 ? 0 : (uint32_t)v6->f0x30_8 << 7)) | ((uint32_t)v12 >> 1)) == 0) {
                    return;
                }
            }
        }
        v13 = (void *)a3->f0x0_64;
        v14 = (void *)a3->f0x8_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144e3d470(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792), v13, v14);
        v15 = sub_145030a20();
        if (v15 != 0) {
            ((fn_t)v15)(v5);
        }
        sub_1443c69c0(v6, 0, a2, a4, a5); return;
    }
    v16 = v4->f0x8_16;
    if (v16 == 0) {
        return;
    }
    v17 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v18 = (void *)v17 + 4600;
    v19 = (void *)v17 + 4792;
    v20 = 0;
    v21 = 0;
    v22 = v1;
    v23 = v16;
    do {
        v24 = *(ptr_u *)(v4->f0x0_64 + (v20 << 3));
        if (v24 == NULL) goto continue_b27;
        v25 = *(uint32_u *)v18;
        if (__builtin_expect(!!(v25 == 1), 0)) {
            v26 = v24->f0x16_16;
            if (v26 != 0) {
                v27 = v26;
            } else {
                v28 = v24->f0x35_8;
                v27 = (v24->f0x14_16 != 0 ? 0 : ((v28 & 1) != 0 ? 0 : (uint32_t)v24->f0x30_8 << 7)) | ((uint32_t)v28 >> 1);
            }
            if (v27 == v24->f0x36_16) goto continue_b27;
        } else if (v25 == 2 && v24->f0x16_16 == 0) {
            v29 = v24->f0x35_8;
            if (((v24->f0x14_16 != 0 ? 0 : ((v29 & 1) != 0 ? 0 : (uint32_t)v24->f0x30_8 << 7)) | ((uint32_t)v29 >> 1)) == 0) goto continue_b27;
        }
        if ((v21 & 1) == 0) {
            v31 = (void *)a3->f0x8_64;
            v30 = (void *)a3->f0x0_64;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_144e3d470(*(uint64_u *)v19, v30, v31);
            v22 = v22;
        }
        v32 = sub_145030a20();
        if (v32 != 0) {
            ((fn_t)v32)((uint32_t)v20);
        }
        sub_1443c69c0(v24, 0, a2, a4, v22);
        v23 = v4->f0x8_16;
        v21 = 1;
    continue_b27:
        v20 = v20 + 1;
    } while (v20 < v23);
    return;
}
