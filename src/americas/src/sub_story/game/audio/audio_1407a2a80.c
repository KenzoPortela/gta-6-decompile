#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407a2a80.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/system/system_14011cb40.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ab5e0.h"
#include "americas/src/sub_story/game/task/ai_140ecfff0.h"
#include "americas/src/sub_story/game/peds/peds_14130ff90.h"
#include "americas/src/sub_story/game/renderer/renderer_14517b790.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1453cd440.h"

void sub_1407a2a80(struct s_1407a2a80_0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v7, v8, v9, v10, v11, v13, v15, v16, v17, v18, v20, v23, v27, v31, v35, v36, v37,
        v38, v39, v40, v41, v42;
    uint64_t v2, v6, v12, v14, v21, v22, v24, v25, v26, v28, v29, v32, v34, v43;
    bool v3;
    struct s_140ecfff0_0 *v4;
    void *v19, *v30, *v33;
    uint8_t local_c0[8];
    uint8_t local_b8[8];
    uint8_t local_b0[4];
    uint8_t local_a8[8];
    uint8_t local_a0[4];
    uint8_t local_98[32];
    uint8_t local_78[17];
    uint8_t local_60[12];
    uint8_t local_50[12];

    *(uint64_u *)local_50 = a1->f0x0_64;
    *(uint32_u *)&local_50[8] = a1->f0x8_32;
    sub_1453cd440(&g_1487b3358, local_98, local_50);
    if (((a2 != 255) & (((a2 - 1) & a2) != 0)) != 0) {
        return;
    }
    v1 = *(uint32_u *)&local_98[20];
    if (v1 == a2) {
        return;
    }
    if (v1 != 255) {
        v2 = *(uint64_u *)&local_98[12];
        sub_14130ff90(*(uint64_u *)&g_1487b3368, v2, __noarg);
    } else {
        v2 = *(uint64_u *)&local_98[12];
    }
    *(uint64_u *)&local_98[24] = v2;
    *(uint64_u *)local_c0 = v2;
    v3 = a2 == 255;
    if (!v3) {
        v4 = *(ptr_u *)&g_1487b3368;
        *(uint64_u *)local_60 = a1->f0x0_64;
        *(uint32_u *)&local_60[8] = a1->f0x8_32;
        sub_140ecfff0(v4, a2, local_60, local_c0);
    }
    v5 = *(uint32_u *)&g_1487b335c;
    if (v5 != 0) {
        v6 = *(uint64_u *)local_c0;
        if (((v1 == 255) | v3) != 0) {
            if (v1 >= a2) {
                v7 = 0;
                do {
                    sub_14517b790(local_98, v6, v7, 0xffffffff);
                    v8 = v7 + 1;
                    v7 = v8;
                } while (v7 < *(uint32_u *)&g_1487b335c);
            } else {
                v9 = v5 - 1;
                v10 = 0;
                do {
                    sub_14517b790(local_98, v6, v9, 0xffffffff);
                    v11 = v10 + 1;
                    v9 = v9 - 1;
                    v10 = v11;
                } while (v10 < *(uint32_u *)&g_1487b335c);
            }
        } else if (v1 >= a2) {
            v12 = 0;
            do {
                sub_14517b790(local_98, v6, (uint32_t)v12, (uint32_t)(v12 - 1));
                v13 = (uint32_t)v12 + 1;
                v12 = v13;
            } while (v13 < *(uint32_u *)&g_1487b335c);
        } else {
            v14 = v5;
            v15 = 0;
            do {
                v16 = v14 - 1;
                sub_14517b790(local_98, v6, v16, (uint32_t)v14);
                v17 = v15 + 1;
                v14 = v16;
                v15 = v17;
            } while (v15 < *(uint32_u *)&g_1487b335c);
        }
    }
    if (v3) {
        *(uint32_u *)local_a0 = a1->f0x8_32;
        *(uint64_u *)local_a8 = a1->f0x0_64;
        sub_14022b1b0(local_78, local_a8);
        v18 = *(uint32_u *)&local_78[12];
        if (*(uint8_t *)&local_78[16] != 0) {
            v19 = *(ptr_u *)local_78;
            v20 = v18 & 0xf;
            v21 = v18 >> 4;
            *(uint32_u *)(v19 + v21 * 4176 + ((v20 << 8) + ((uint64_t)v20 << 2)) + 16) = *(uint32_u *)local_a8;
            v22 = v20;
        } else {
            v21 = v18 >> 4;
            v22 = v18 & 0xf;
            v19 = *(ptr_u *)local_78;
        }
        v23 = v22;
        v24 = v21 * 4176;
        v25 = (uint64_t)local_a0;
        v26 = (uint64_t)&local_a0[1];
        v27 = 255;
    } else {
        v28 = *(uint32_u *)&g_14a210d10;
        v29 = (v28 << 11) + (v28 << 3);
        v30 = (void *)g_1487b53dc + v29;
        v31 = *(uint32_u *)v30;
        *(uint32_u *)v30 = v31 + 1;
        v32 = ((uint64_t)v31 << 5) + (v29 + (uint64_t)&g_1487a1150);
        v33 = (void *)(v32 + 0x14290);
        if (v1 == 255) {
            v34 = 0;
            v35 = 0;
            v36 = 0;
            v37 = 0;
        } else {
            v34 = *(uint64_u *)&local_98[24];
            v35 = v34 >> 32;
            v36 = v1;
            v37 = 195;
        }
        *(uint32_u *)v33 = v34;
        v38 = *(uint32_u *)local_c0;
        v39 = *(uint32_u *)&local_c0[4];
        *(uint32_u *)(v32 + 0x14294) = v35;
        *(uint32_u *)(v32 + 0x14298) = v36;
        *(uint32_u *)(v32 + 0x1429c) = v37;
        *(uint32_u *)(v32 + 0x142a0) = v38;
        *(uint32_u *)(v32 + 0x142a4) = v39;
        *(uint32_u *)(v32 + 0x142a8) = a2;
        *(uint32_u *)(v32 + 0x142ac) = 0;
        v40 = ((v39 << 8) & 0xfff00) | (v38 << 20);
        *(uint32_u *)local_b0 = a1->f0x8_32;
        *(uint64_u *)local_b8 = a1->f0x0_64;
        sub_14022b1b0(local_78, local_b8);
        v41 = *(uint32_u *)&local_78[12];
        if (*(uint8_t *)&local_78[16] != 0) {
            v19 = *(ptr_u *)local_78;
            v42 = v41 & 0xf;
            v43 = v41 >> 4;
            *(uint32_u *)(v19 + v43 * 4176 + ((v42 << 8) + ((uint64_t)v42 << 2)) + 16) = *(uint32_u *)local_b8;
            v22 = v42;
        } else {
            v43 = v41 >> 4;
            v22 = v41 & 0xf;
            v19 = *(ptr_u *)local_78;
        }
        v23 = v22;
        v24 = v43 * 4176;
        v25 = (uint64_t)local_b0;
        v26 = (uint64_t)&local_b0[1];
        v27 = v40 | (uint8_t)a2;
    }
    *(uint32_u *)(v19 + v24 + (uint32_t)((v23 << 8) + (v22 << 2)) + 20 + ((*(uint8_t *)v25 + ((uint64_t)*(uint8_t *)v26 << 3)) << 2)) = v27;
    return;
}
