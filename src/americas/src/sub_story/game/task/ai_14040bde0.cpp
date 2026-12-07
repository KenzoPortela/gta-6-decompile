#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14040bde0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/task/ai_143439cb0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/task/ai_145e88b40.h"

void sub_14040bde0(struct class_146404bd0 *a1)
{
    struct s_14040bde0_33 *v1;
    uint64_t v2, v4, v5, v6, v7, v10;
    struct s_14040bde0_34 *v3;
    bool v8;
    uint32_t v9;
    void *v11, *v12;
    uint8_t local_50[24];
    uint8_t local_38[32];

    v1 = (struct s_14040bde0_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14501bf10(v1) == 0) {
        return;
    }
    v2 = v1->f0x898_64;
    if (((v2 == 0) | ((v1->f0x10_8 & 0x20) == 0)) != 0) {
        return;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            ((struct class_1466c1120 *)((struct class_1466c1120 *)v12))->ctor(1, a1->f0xa38_32, 1);
            a1->f0xa2e_8 = a1->f0xa2e_8 | 8;
            a1->f0xdc_8 = a1->f0xdc_8 + 1;
            *(uint64_u *)local_50 = v2;
            *(ptr_u *)&local_50[8] = v12;
            *(ptr_u *)&local_50[16] = a1;
            *(ptr_u *)local_38 = local_50;
            *(ptr_u *)&local_38[8] = (void *)sub_143439cb0;
            *(ptr_u *)&local_38[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
            return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}
