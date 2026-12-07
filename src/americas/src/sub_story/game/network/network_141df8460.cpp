#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df8460.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/physics/physics_140341550.h"
#include "americas/src/sub_story/game/animation/animation_140a16430.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6f190.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6f1c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145a92000.h"

void sub_141df8460(struct s_141df8460_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v5, v6, v8, v11, v13, v17, v20;
    void *v2, *v4;
    int32_t v7, v10, v14;
    uint64_t v9, v12, v15, v16, v19;
    struct class_146623780 *v18;
    uint32_t local_38;
    uint32_t local_34;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147528b28)));
    if (((a2 == 0) | (uint8_t)sub_1410dcc90(a1)) != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147528b28)));
        return;
    }
    if ((uint8_t)sub_141f6f190() != 0) {
        v1 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((a2 % *(uint32_u *)&g_14ab42f20) << 2));
        if (v1 != -1) {
            v2 = *(ptr_u *)&g_14ab42f08;
            v3 = v1;
            for (;;) {
                v4 = ((char *)(v2)) + ((uint64_t)v3 << 4);
                if (*(uint64_u *)v4 == a2) break;
                v5 = *(uint32_u *)(((char *)(v4)) + 12);
                if (v5 == -1) goto L_b11;
                v3 = v5;
            }
            v6 = *(uint32_u *)(((char *)(v4)) + 8) & 0x3fffff;
            v7 = *(uint32_u *)&g_147528c10;
            if (((v7 > 0) & (v6 != 0x3fffff)) == 1) {
                v8 = v7 - 1;
                v9 = *(uint32_u *)&g_147528c0c + 1;
                v10 = 1;
                v11 = v8;
                do {
                    v12 = (int64_t)(int32_t)((uint32_t)v9 - (((int32_t)v9 > -1 ? (uint32_t)v9 : (uint32_t)(v9 + 7)) & 0xfffffff8)) * 24;
                    v13 = *(uint32_u *)(g_147528b48 + v12);
                    if (v6 != (v13 & 0x3fffff)) goto continue_141df8556;
                    a1->f0x10_64 = *(uint64_u *)(g_147528b50 + v12);
                    a1->f0x8_32 = v13;
                    a1->f0x0_64 = a2;
                    if (v10 < v7) {
                        do {
                            v14 = v9 + 1;
                            v15 = (int64_t)(int32_t)(v9 + -((v14 > -1 ? (uint32_t)v14 : (uint32_t)(v9 + 8)) & 0xfffffff8) + 1) * 24;
                            v16 = (int64_t)(int32_t)((uint32_t)v9 - (((int32_t)v9 > -1 ? (uint32_t)v9 : (uint32_t)(v9 + 7)) & 0xfffffff8)) * 24;
                            *(uint64_u *)(g_147528b58 + v16) = *(uint64_u *)(g_147528b58 + v15);
                            *(uint128_u *)(g_147528b48 + v16) = *(uint128_u *)(g_147528b48 + v15);
                            v9 = (uint32_t)v14;
                            v11 = v11 - 1;
                        } while (v11 != 0);
                    }
                    *(uint32_u *)&g_147528c10 = v8;
                    v17 = *(uint32_u *)&g_147528c08;
                    *(uint32_u *)&g_147528c08 = v17 != 0 ? v17 - 1 : 7;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147528b28)));
                    return;
                continue_141df8556:
                    v9 = (uint32_t)v9 + 1;
                    v10 = v10 + 1;
                    v11 = v11 - 1;
                } while (v11 != -1);
            }
        }
    }
L_b11:
    v18 = (struct class_146623780 *)sub_144f97130(64);
    if (v18 != NULL) {
        ((struct class_146209118 *)((struct class_146209118 *)v18))->ctor_14();
        v18->vt = ((struct class_146623780_vtbl *)((void *)&g_146623780));
        v18->f0x10_64 = 0;
        v18->f0x18_32 = 1;
        v18->f0x20_64 = 0;
        v18->f0x28_32 = 0;
        v18->f0x30_64 = 0;
        v18->f0x38_32 = 0;
        v19 = sub_144d9c140(4, 32);
        v18->f0x2a_16 = 8;
        v18->f0x20_64 = v19;
        if (v18->f0x3a_16 <= 7) {
            sub_141f6f1c0(((struct s_140123730_33 *)(((char *)((void *)v18)) + 48)), 8, v18->f0x38_16);
        }
        a1->f0x10_64 = (uint64_t)v18;
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_14ab42e88 + 224))(&g_14ab42e88, &local_38, 0, a2);
        v20 = local_38;
        *(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14ab42e88)), v20) = v18;
        sub_144d9edb0(*(uint32_u *)&g_14ab42e90, &local_34, v20);
        sub_145a92000(local_34);
        a1->f0x8_32 = local_38;
        a1->f0x0_64 = a2;
    } else {
        a1->f0x10_64 = 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147528b28)));
    return;
}
