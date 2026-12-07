#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145563be0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140137420.h"
#include "americas/src/sub_story/game/camera/camera_140187f40.h"
#include "americas/src/sub_story/game/camera/camera_140440690.h"
#include "americas/src/sub_story/game/audio/audio_144eebc10.h"
#include "americas/src/sub_story/game/task/ai_1452eccf0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_145563be0(uint32_t a1, uint32_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_145563be0_32 *v1;
    uint64_t v2, v6, v7, v8, v12, v21, v22, v23, v24, v28, v29, v31, v32, v33, v35;
    uint32_t v3, v5, v10, v13, v25, v30, v34, v36;
    int32_t v4;
    struct s_145563be0_33 *v9;
    void *v11, *v14, *v20, *v26, *v27;
    struct s_145563be0_34 *v15;
    uint8_t v16, v18;
    uint16_t v17;
    struct s_145563be0_35 *v19;
    uint8_t local_58[24];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = (struct s_145563be0_32 *)sub_144eebc10(0);
    *(uint64_u *)&local_58[8] = sub_144eebc10(1);
    v2 = sub_1452ed310();
    v3 = v1->f0xc_32;
    *(ptr_u *)local_58 = v1;
    v4 = v3 + 31;
    *(uint32_u *)&local_58[20] = v4;
    v5 = v4 >> 5;
    v6 = (uint64_t)v5 << 2;
    v7 = (v6 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v8 = (uint64_t)local_58 - v7;
    memset(v8, 0, v6);
    v9 = *(ptr_u *)(g_1497dfe58 + (int64_t)*(int32_u *)&g_14a210d10 * 1352 + (uint64_t)*(uint32_u *)(g_14ab43258 + ((uint64_t)*(uint32_u *)&g_14ab433cc << 2)) * 24 + 528);
    v10 = v9->f0x24_32;
    if (v10 > a1) {
        if (*(uint32_u *)&local_58[20] < 32) {
            return v10;
        }
        v11 = (void *)v9->f0x28_64;
        v12 = v5 + (v5 == 0);
        v13 = a1;
        do {
            v14 = v11 + ((uint64_t)v13 << 5);
            v15 = *(ptr_u *)v14;
            v16 = v15->f0x30_8;
            if ((v16 & 0xfe) == 2) goto continue_145563ce0;
            v17 = *(uint16_u *)(v14 + 30);
            if (v16 == 4) {
                v18 = *(uint8_t *)(*(uint64_u *)(v14 + 8) + 312);
                if (v18 <= 25 && ((uint32_t)0x22c0000 >> ((uint32_t)v18 & 0x1f)) & 1) goto continue_145563ce0;
            }
            v19 = (struct s_145563be0_35 *)v15->f0x20_64;
            if (v19 == NULL || (int32_t)v19->f0xb4_32 < 1) goto continue_145563ce0;
            v20 = (void *)v19->f0xa8_64;
            v21 = (ctz32((uint32_t)v17 & 0x1f) * (uint32_t)v2) >> 5;
            v22 = 0;
            do {
                v23 = v22 + 1;
                v24 = v8 + ((uint64_t)((uint32_t)v22 & 0x7ffffff) << 2);
                *(uint32_u *)v24 = *(uint32_u *)v24 | *(uint32_u *)(v20 + ((uint64_t)(uint32_t)(v21 + v22) << 2));
                v22 = v23;
            } while (v12 != v22);
        continue_145563ce0:
            v25 = v13 + a2;
            v13 = v25;
        } while (v13 < v10);
    }
    v26 = *(ptr_u *)local_58;
    v27 = *(ptr_u *)&local_58[8];
    if (*(uint32_u *)&local_58[20] < 32) {
        return v10;
    }
    v28 = v5 + (v5 == 0);
    v29 = 0;
    for (;;) {
        v30 = *(uint32_u *)(v8 + (v29 << 2));
        v31 = v29 + 1;
        v32 = ((uint32_t)v29 & 0x7ffffff) << 2;
        v33 = *(uint64_u *)v26 + v32;
        v34 = atomic_or32(v33, v30);
        v35 = *(uint64_u *)v27 + v32;
        v36 = atomic_or32(v35, v30);
        if (v28 == v31) {
            return v31;
        }
        v29 = v31;
    }
}
