#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1401a35e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140077470.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/task/ai_142d01fa0.h"
#include "americas/src/sub_story/game/task/ai_142d02070.h"
#include "americas/src/sub_story/game/audio/audio_143b57190.h"

uint64_t sub_1401a35e0(struct s_1401a35e0_0 *a1, struct class_14652c0d8 *a2, struct s_1401a35e0_2 *a3)
{
    struct s_1401a35e0_32 *v1;
    uint32_t v2, v10, v12, v14, v15, v18;
    uint64_t v3, v4, v5, v16, v17;
    void *v6, *v7, *v11, *v13;
    struct s_142d02070_0 *v8;
    struct s_1401a35e0_33 *v9;
    uint8_t local_98[40];
    uint8_t local_70[8];

    if (a1->f0xfc_32 != 0) {
        v1 = (struct s_1401a35e0_32 *)a3->f0x20_64;
        if (v1 != NULL && v1->f0x4_32 != 0) {
            return sub_143b58ea0(a1, a2->f0x8_32, a3, v1);
        }
        v2 = a1->f0x84_32;
        if (v2 == 0) {
            v3 = a2->f0x8_32;
            v4 = 0;
            v5 = sub_143b58ea0(a1, v3, a3, v4);
            return v5;
        }
        *(uint64_u *)local_70 = 16;
        v6 = (void *)a1->f0x88_64;
        v7 = v6 + ((uint64_t)v2 << 2);
        do {
            v8 = (struct s_142d02070_0 *)sub_142d01fa0(*(uint32_u *)v6);
            if (v8 == NULL) goto continue_b18;
            v9 = (struct s_1401a35e0_33 *)sub_142d02070(v8, a3->f0x70_64);
            if (v9 == NULL) goto continue_b18;
            v10 = v9->f0x4_32;
            if (v10 == 0) goto continue_b18;
            v11 = (void *)v9->f0x8_64;
            v12 = *(uint32_u *)local_70;
            v13 = v11 + ((uint64_t)v10 << 2);
            v14 = *(uint32_u *)&local_70[4];
            do {
                v15 = *(uint32_u *)v11;
                if (v15 == 0) goto continue_b17;
                v16 = (uint64_t)v14 << 2;
                if (v14 != 0) {
                    v17 = 0;
                    do {
                        if (*(uint32_u *)(local_98 + v17 + 48) == v15) goto continue_b17;
                        v17 = v17 + 4;
                    } while (v16 != v17);
                }
                if (v14 == v12) break;
                v18 = v14 + 1;
                *(uint32_u *)&local_70[4] = v18;
                *(uint32_u *)(local_98 + v16 + 48) = v15;
                v14 = v18;
            continue_b17:
                v11 = v11 + 4;
            } while (v11 != v13);
        continue_b18:
            v6 = v6 + 4;
        } while (v6 != v7);
        if (*(uint32_u *)&local_70[4] != 0) {
            v3 = a2->f0x8_32;
            v4 = (uint64_t)local_70;
            v5 = sub_143b58ea0(a1, v3, a3, v4);
            return v5;
        }
        v3 = a2->f0x8_32;
        v4 = 0;
        v5 = sub_143b58ea0(a1, v3, a3, v4);
        return v5;
    }
    return 0;
}
