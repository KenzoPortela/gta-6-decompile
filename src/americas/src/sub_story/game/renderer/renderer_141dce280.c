#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dce280.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/task/ai_140bccb60.h"
#include "americas/src/sub_story/game/task/ai_140bccbe0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/text/text_140ec2a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc3870.h"
#include "americas/src/sub_story/game/vfx/vfx_145d53770.h"

uint64_t sub_141dce280(void *a1, uint32_t a2, uint64_t a3, struct s_141dce280_3 *a4, uint32_t a5)
{
    struct s_141dce280_3 *v1;
    uint16_t v2;
    void *v3, *v8;
    uint64_t v4, v6, v9;
    uint32_t v5, v10, v11, v12, v13;
    struct s_140ec2a50_0 *v7;
    int32_t v14;
    struct s_141dce280_32 *v15;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];
    uint8_t local_40[32];

    local_68 = (uint64_t)a4;
    v1 = a4 == NULL ? a4 : (void *)a4 + 8;
    v2 = v1->f0x10_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0x8_64;
        v4 = 0;
        for (;;) {
            v5 = *(uint32_u *)(v3 + (v4 << 2));
            if (v5 != 0) break;
            v4 = v4 + 1;
            if (v2 == v4) goto L_b13;
        }
        v6 = ((uint32_t)(uint16_t)v4 << 5) | ctz32(v5);
        do {
            if (*(int16_u *)(*(uint64_u *)&g_14aad4518 + ((uint64_t)(uint32_t)v6 << 1)) < 0) {
                *(uint64_u *)local_58 = 0;
                v7 = (struct s_140ec2a50_0 *)sub_140bccbe0(1);
                sub_140bccb60(v7, local_58, 8);
                return (uint64_t)v7;
            }
            v8 = (void *)v1->f0x8_64;
            v9 = (uint32_t)((int32_t)((int32_t)v6 > -1 ? (uint32_t)v6 : (uint32_t)(v6 + 31)) >> 5);
            v10 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v6 & 0x1f) + 1)) & *(uint32_u *)(v8 + (v9 << 2));
            if (v10 != 0) {
                v11 = v10;
                goto continue_b11;
            }
            v12 = (uint32_t)v1->f0x10_16 - 1;
            do {
                if (v12 == (uint32_t)v9) goto L_b13;
                v9 = (uint32_t)v9 + 1;
                v13 = *(uint32_u *)(v8 + (v9 << 2));
            } while (v13 == 0);
            v11 = v13;
        continue_b11:
            v14 = ((uint32_t)v9 << 5) | ctz32(v11);
            v6 = (uint32_t)v14;
        } while (v14 < v1->f0x12_16 && v14 != -1);
    }
L_b13:
    sub_145d53770(local_58, &local_68, a5);
    v15 = (struct s_141dce280_32 *)sub_144f97130(48);
    if (v15 != NULL) {
        v15->f0x0_32 = a2;
        v15->f0x8_64 = a3;
        v15->f0x10_64 = 0;
        v15->f0x18_8 = 0;
        *(uint128_u *)((void *)v15 + 32) = 0;
        sub_14192d780((void *)v15 + 16, local_40);
    }
    local_60 = (uint64_t)v15;
    sub_145bc3870(a1 + 128, &local_60);
    v7 = *(ptr_u *)&local_58[16];
    sub_140d95680(local_40);
    if (*(uint64_u *)local_58 == 0) {
        return (uint64_t)v7;
    }
    sub_145171ef0(*(uint32_u *)&local_58[8]);
    return (uint64_t)v7;
}
