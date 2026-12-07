#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434504a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_1416b2240.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

uint64_t sub_1434504a0(struct s_1434504a0_0 *a1, uint32_t a2)
{
    struct s_1434504a0_32 *v1;
    struct s_1434504a0_33 *v2;
    uint64_t v3, v5, v10, v14;
    int32_t v4, v12;
    uint32_t v6, v11, v13, v16, v17, v18, v19;
    void *v7, *v8, *v9;
    struct s_1434504a0_34 *v15;

    if ((uint8_t)sub_1416b2e10(a2, 19) == 0) {
        return 0;
    }
    v1 = (struct s_1434504a0_32 *)sub_144fa1860(a1->f0x9c_32);
    if (v1 != NULL && (v1->f0xe4a_8 & 2) == 0) {
        return 0;
    }
    v2 = (struct s_1434504a0_33 *)sub_144da10f0(a2);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_144e92640((void *)v2 + 288, 366);
    if ((uint32_t)v3 == -1) {
        return 0;
    }
    v4 = v2->f0x1a4_32;
    if (v4 < 1) {
        v5 = 0;
        return (v3 & 0xffffffffffffff00) | (uint8_t)(v5 == (uint64_t)a1);
    }
    v6 = (uint32_t)v3 & 0xffff0000;
    v7 = (void *)v2 + 424;
    v8 = (void *)v2 + 428;
    v9 = v8;
    v10 = 0;
    for (;;) {
        if ((*(uint32_u *)(v9 - 4) ^ v6) > 255) goto continue_143450555;
        v11 = *(uint32_u *)v9;
        if ((v11 & 0x7fffffff) != 0x4210d548) goto continue_143450555;
        v12 = v11;
    L_b17:
        if (v12 < 0) {
            v3 = v6;
            v5 = 0;
            return (v3 & 0xffffffffffffff00) | (uint8_t)(v5 == (uint64_t)a1);
        }
        v13 = *(uint32_u *)(v7 + (v10 << 4) + 8);
        v14 = (uint64_t)v13 & 0x1ffff;
        if (v14 == 0x1ffff) {
            v3 = v13;
            v5 = 0;
            return (v3 & 0xffffffffffffff00) | (uint8_t)(v5 == (uint64_t)a1);
        }
        v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
        if (v15 == NULL) {
            v3 = v13;
            v5 = 0;
            return (v3 & 0xffffffffffffff00) | (uint8_t)(v5 == (uint64_t)a1);
        }
        v16 = v15->f0x30_32;
        v17 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
        v18 = ((v13 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16);
        v5 = v18 == 0 ? v15->f0x8_32 * (uint32_t)v14 + v15->f0x0_64 : 0;
        v3 = v18;
        return (v3 & 0xffffffffffffff00) | (uint8_t)(v5 == (uint64_t)a1);
    continue_143450555:
        v10 = v10 + 1;
        if ((uint64_t)v4 != v10) {
            v9 = v9 + 16;
        } else {
            v10 = 0;
            for (;;) {
                if ((*(uint32_u *)(v8 - 4) ^ v6) <= 255) {
                    v19 = *(uint32_u *)v8;
                    if ((v19 & 0x7fffffff) == 0x6f175677) {
                        v12 = v19;
                        goto L_b17;
                    }
                }
                v10 = v10 + 1;
                if ((uint64_t)v4 == v10) {
                    v5 = 0;
                    v3 = v6;
                    return (v3 & 0xffffffffffffff00) | (uint8_t)(v5 == (uint64_t)a1);
                }
                v8 = v8 + 16;
            }
        }
    }
}
