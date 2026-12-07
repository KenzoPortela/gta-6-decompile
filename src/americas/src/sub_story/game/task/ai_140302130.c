#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140302130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/task/ai_140302300.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_143bb90c0.h"
#include "americas/src/sub_story/game/task/ai_143bd9d80.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"
#include "americas/src/sub_story/game/task/ai_14523d920.h"

void sub_140302130(struct s_140302130_0 *a1, void *a2)
{
    struct s_140302130_32 *v1;
    uint32_t v2, v6, v7;
    uint64_t v3, v10, v11;
    struct s_140302130_34 *v4;
    struct s_140302130_33 *v5;
    uint8_t v8;
    struct s_143bb90c0_0 *v9;
    uint8_t local_48[16];
    uint8_t local_38[24];

    v1 = (struct s_140302130_32 *)sub_14523d920(a1->f0x130_16);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        *(uint64_u *)a2 = 0x3f80000000000000;
        *(uint64_u *)(a2 + 8) = 0;
        return;
    }
    v2 = a1->f0x0_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (struct s_140302130_34 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    v8 = v1->f0x1fc_8;
    if (__builtin_expect(!!((uint32_t)((uint64_t)v8 - 2) > 1), 0)) {
        if ((uint32_t)((uint64_t)v8 - 4) <= 1) {
            if (__builtin_expect(!!((uint8_t)sub_1405788f0(v1, 10) != 0), 0)) {
                if ((uint8_t)sub_143bd9d80(v1) == 0) {
                    v9 = (struct s_143bb90c0_0 *)sub_144eae720((void *)v1 + 336);
                    if (v9 != NULL) {
                        if ((uint8_t)sub_143bb90c0(v9, a2) != 0) {
                            return;
                        }
                    }
                }
            }
            if (v4 != NULL && ((uint32_t)28 >> (v4->f0x30_32 & 0x1f)) & 1) {
                v10 = (uint64_t)local_38;
                v11 = (a1->f0x12c_32 >> 4) & 0xff;
                goto L_b8;
            }
            sub_1451c7640(a2, (a1->f0x12c_32 >> 4) & 0xff); return;
        }
        if (v8 != 6) {
            *(uint64_u *)a2 = 0x3f80000000000000;
            *(uint64_u *)(a2 + 8) = 0;
            return;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1403022e0(a1->f0x13e_8) != 0), 0)) {
        sub_1451c7640(a2, (a1->f0x12c_32 >> 4) & 0xff); return;
    }
    if (v4 == NULL) {
        *(uint64_u *)a2 = 0x3f80000000000000;
        *(uint64_u *)(a2 + 8) = 0;
        return;
    }
    v10 = (uint64_t)local_48;
    v11 = (a1->f0x12c_32 >> 4) & 0xff;
L_b8:
    sub_1451c7640(v10, v11);
    sub_140302300(a2, v10, v4);
    return;
}

int8_t sub_1403022e0(uint8_t a1)
{
    return (*(int32_u *)(*(uint64_u *)&g_1492e3560 + 1420) > 1) & ((a1 & 2) >> 1);
}
