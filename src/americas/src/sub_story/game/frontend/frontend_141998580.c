#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141998580.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/audio_140cdceb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f720.h"

int8_t sub_141998580(struct s_141998580_0 *a1, struct s_141998580_1 *a2, uint32_t a3)
{
    uint64_t v1, v6, v7, v10, v11, v12, v14;
    uint32_t v2, v3, v5;
    void *v4, *v8, *v9, *v13;
    uint8_t v15;
    struct s_140591110_0 *v16;
    uint8_t local_50[16];
    uint8_t local_40[16];

    v1 = a3;
    v2 = a2->f0x134_32;
    v3 = a1->f0x16c_32;
    if (v2 != 0) {
        if (sub_140593280(v3, a1->f0x170_64, v2) != 0) {
            return 0;
        }
    }
    if (((a3 == -1) | (v3 <= a3)) != 1) {
        v4 = (void *)a1->f0x170_64;
        v5 = a1->f0x168_32;
        v6 = (int32_t)a3;
        if (v3 != v6) {
            if (v3 != v5) {
                v7 = v3;
            } else {
                sub_14066b6e0((void *)a1 + 360, (v3 > 1 ? v3 >> 1 : 1) + v3);
                v4 = (void *)a1->f0x170_64;
                v7 = a1->f0x16c_32;
            }
            v8 = v4 + (v1 << 3);
            v9 = v4 + (v7 << 3);
            v10 = (uint64_t)v9 - (uint64_t)v8 - 8;
            *(uint64_u *)v9 = *(uint64_u *)(v4 + ((uint64_t)((uint32_t)v7 - 1) << 3));
            memmove(v9 - v10, v8, v10);
            a1->f0x16c_32 = a1->f0x16c_32 + 1;
            *(ptr_u *)v8 = a2;
        } else {
            if (v3 != v5) {
                v11 = v3;
            } else {
                sub_14066b6e0((void *)a1 + 360, (v3 > 1 ? v3 >> 1 : 1) + v3);
                v11 = a1->f0x16c_32;
                v4 = (void *)a1->f0x170_64;
                v6 = v11;
            }
            a1->f0x16c_32 = (uint32_t)v11 + 1;
            *(ptr_u *)(v4 + (v6 << 3)) = a2;
        }
    } else {
        if (v3 != a1->f0x168_32) {
            v12 = v3;
        } else {
            sub_14066b6e0((void *)a1 + 360, (v3 > 1 ? v3 >> 1 : 1) + v3);
            v12 = a1->f0x16c_32;
        }
        v13 = (void *)a1->f0x170_64;
        a1->f0x16c_32 = v12 + 1;
        *(ptr_u *)(v13 + ((uint64_t)(uint32_t)v12 << 3)) = a2;
        v1 = a1->f0x16c_32 - 1;
    }
    v14 = VCALL(a1, 94)(a1);
    v15 = (a1->f0x178_32 != 0) & (uint8_t)v14;
    if (v15 == 1) {
        a2->f0x148_8 = a2->f0x148_8 & 0xfe;
    }
    sub_140669ca0(a1, a2, (uint32_t)v1);
    sub_140669e30(a1);
    sub_140cdceb0(a1);
    *(ptr_u *)local_50 = (void *)&g_146316c30;
    *(ptr_u *)&local_50[8] = a2;
    sub_140591110(a1, local_50);
    if ((int8_t)a1->f0x149_8 <= -1) {
        v16 = (struct s_140591110_0 *)a1->f0x70_64;
        if (v16 != NULL) {
            sub_140591110(v16, local_50);
        }
    }
    if (v15 != 0) {
        sub_14148ff70(a1, local_40, a1->f0x178_32, a2);
    }
    return 1;
}
