#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cdade0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_14050b920.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/renderer/renderer_1418283a0.h"
#include "americas/src/sub_story/game/network/network_141a3eb30.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/renderer/renderer_145302b30.h"
#include "americas/src/sub_story/game/task/ai_145324560.h"
#include "americas/src/sub_story/game/task/ai_145324a90.h"
#include "americas/src/sub_story/game/peds/peds_145cca350.h"

void class_14635d8a0__vf19(uint64_t a1, struct s_142cdade0_1 *a2)
{
    struct s_142cdade0_32 *v1;
    uint32_t v2, v5, v6, v13;
    struct s_142cdade0_34 *v3;
    struct s_142cdade0_33 *v4;
    struct s_140082c90_2 *v7;
    struct s_142cdade0_35 *v8, *v15;
    uint8_t v9;
    uint64_t v10, v11, v14;
    struct s_142cdade0_36 *v12;
    struct s_1450cb0e0_0 *v16;
    uint8_t local_198[8];
    uint64_t local_98;
    uint8_t local_58[56];

    v1 = (struct s_142cdade0_32 *)a2->f0x108_64;
    v2 = v1->f0x0_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_142cdade0_34 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v7 = (struct s_140082c90_2 *)sub_144f200a0(v1->f0x68_32);
    if ((v1->f0x12d9_8 & 0x40) != 0) {
        return;
    }
    sub_140133280(local_198, 1, 1);
    v8 = (struct s_142cdade0_35 *)v1->f0x1018_64;
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v9 = v8->f0x38_8;
    }
    sub_140133500(*(uint8_t *)local_198, *(uint8_t *)&local_198[1]);
    if (v3 == NULL || v7 == NULL || v9 != 0) {
        return;
    }
    if ((uint8_t)sub_144efb010(v3->f0x9c_32) == 0) {
        return;
    }
    v10 = sub_140082c90(v3, 21, v7);
    if ((uint32_t)v10 != 0) {
        v11 = sub_144dc06c0((uint32_t)v10);
        if ((uint32_t)v11 < *(uint32_u *)&g_14a9ae16c) {
            return;
        }
    }
    sub_145324580(((struct s_140d885d0_0 *)(local_198)), v7);
    v12 = (struct s_142cdade0_36 *)sub_145324560(((struct s_140d885d0_0 *)(local_198)));
    if (v12 == NULL) {
        sub_145324a90(((struct s_140006c10_32 *)(local_198)));
    } else {
        v13 = atomic_add32((uint64_t)&v12->f0x20_32, 1);
        v14 = sub_141a3ecf0(v12->f0x20_32);
        sub_145324a90(((struct s_140006c10_32 *)(local_198)));
        sub_1414029f0(v3, 21, v7);
        v1->f0x12d9_8 = v1->f0x12d9_8 | 0x40;
        sub_145302b30(local_198, 1);
        v15 = (struct s_142cdade0_35 *)v1->f0x1018_64;
        if (v15 != NULL) {
            v15->f0x38_8 = 1;
        }
        sub_140133500(*(uint8_t *)local_198, *(uint8_t *)&local_198[1]);
        if ((uint8_t)v14 != 0) {
            ((struct class_146277990 *)((struct class_146277990 *)local_198))->ctor_2(v7, v3, 0);
            sub_140dbdf50(((struct s_140185da0_0 *)(local_58)));
            sub_140dbe000(((struct class_14625c0a0 *)(local_198)), ((struct s_140057960_0 *)(local_58)));
            *(ptr_u *)local_198 = (void *)&g_1467149b0;
            v16 = (struct s_1450cb0e0_0 *)local_98;
            if (v16 != NULL) {
                sub_1450cb0e0(v16, &local_98);
            }
            local_98 = 0;
            ((struct class_146209880 *)((struct class_146209880 *)local_198))->dtor();
        }
    }
    return;
}
