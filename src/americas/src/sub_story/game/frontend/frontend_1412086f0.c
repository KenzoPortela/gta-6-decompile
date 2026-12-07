#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1412086f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1452466e0.h"

int8_t sub_1412086f0(struct s_1412086f0_0 *a1, struct class_146488ca0 *a2, uint32_t a3, uint8_t a4)
{
    uint8_t v1, v13, v14, v16, v17, v18;
    uint16_t v2;
    uint32_t v3, v4, v6, v8, v15;
    uint64_t v5, v7, v10;
    struct s_1412086f0_32 *v9;
    struct s_1412086f0_33 *v11;
    struct s_1412086f0_34 *v12;
    uint8_t local_f8[48];
    uint8_t local_c8[8];
    uint8_t local_c0[128];

    v1 = a2->f0x2ea_8;
    *(uint8_t *)&local_f8[47] = a4;
    if (v1 == 0) {
        return 0;
    }
    v2 = a2->f0x2e8_16;
    if (v2 == 0) {
        return 0;
    }
    *(uint64_u *)local_c8 = 32;
    sub_1452466e0(&g_14ab778d0, v2, v1, local_c8);
    v3 = *(uint32_u *)&local_c8[4];
    if (v3 == 0) {
        return 0;
    }
    v4 = a1->f0x98_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = (uint64_t)local_f8 + ((uint64_t)v3 << 2) + 56;
    v6 = v4;
    v7 = (uint64_t)local_c0;
    for (;;) {
        if (v6 != 0) {
            v8 = *(uint32_u *)v7;
            v9 = *(ptr_u *)(a1->f0x90_64 + ((uint64_t)(v8 % v6) << 3));
            for (; v9 != NULL; v9 = v9->f0x38_64) {
                if (v8 != v9->f0x0_32) continue;
                if (v9->f0x14_32 == 0) break;
                v10 = 0;
                do {
                    v11 = *(ptr_u *)(v9->f0x18_64 + (v10 << 3));
                    if (v11 == NULL || (void *)v11 == a2) goto continue_b14;
                    v12 = (struct s_1412086f0_34 *)v11->f0x1f0_64;
                    if (v12 == NULL || (v12->f0xc7c_8 & 8) == 0) goto continue_b14;
                    if (*(uint8_t *)&local_f8[47] != 0) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 43))(v11)   == 0) goto continue_b14;
                        v12 = (struct s_1412086f0_34 *)sub_144f9fed0(v11);
                        if ((uint8_t)(uint64_t)v12 == 0 || v11->f0x84_32 != 1) goto continue_b14;
                    }
                    v13 = (uint8_t)a3 & 0x1f;
                    v14 = lshr8(23, v13);
                    v15 = v11->f0x28_32;
                    v16 = v15 > 6;
                    v17 = (uint8_t)v15 & 0x1f;
                    v18 = lshr8(23, v17);
                    if (((lshr8(9, v17) | v16 | (lshr8(9, v13) | (a3 > 6))) & 1) != 0) {
                        if (((v16 | (v18 | v14)) & 1) != 0) goto continue_b14;
                    }
                    return 1;
                continue_b14:
                    v10 = v10 + 1;
                } while (v10 < v9->f0x14_32);
                break;
            }
        }
        v7 = v7 + 4;
        if (v7 == v5) break;
        v6 = a1->f0x98_32;
    }
    return 0;
}
