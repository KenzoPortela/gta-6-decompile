#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a802b0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/system/system_1416f7080.h"
#include "americas/src/sub_story/game/control/control_1422fa090.h"
#include "americas/src/sub_story/game/control/control_1422fa340.h"
#include "americas/src/sub_story/game/streaming/streaming_14230abe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_142a802b0(struct s_142a802b0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct class_146316660 *v2;
    uint64_t v3;
    uint32_t local_2c;

    v1 = a1->f0x12c_32;
    if (v1 != a3) {
        a1->f0x12c_32 = a3;
    }
    sub_1422fa340(&local_2c);
    v2 = (struct class_146316660 *)sub_140c80c30(((struct s_140669d40_32 *)(a1->f0x78_64)), local_2c);
    if (a2 == 0) {
        if (v2 == NULL) {
            if (v1 != a3) {
                sub_140669ef0(a1, 0); return;
            }
            return;
        }
        v3 = 0;
    } else {
        if (v2 == NULL) {
            sub_14105b9c0(a1);
            v2 = (struct class_146316660 *)sub_144f97130(72);
            if (v2 == NULL) {
                sub_14105bb00(((struct s_140669d40_32 *)(a1->f0x78_64)), 0);
                __trap("bp");
            }
            v2->f0x40_64 = 0;
            *(uint128_t *)(((char *)((void *)v2)) + 48) = 0;
            ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)v2))->ctor();
            v2->vt = ((struct class_146316660_vtbl *)((void *)&g_146316660));
            v2->f0x8_64 = (uint64_t)&g_1461b0328;
            v2->f0x10_64 = (uint64_t)&g_1461b0338;
            v2->f0x18_64 = (uint64_t)&g_1461b0348;
            v2->f0x20_64 = (uint64_t)&g_1461b0358;
            v2->f0x28_64 = (uint64_t)&g_1461b0368;
            v2->f0x40_32 = 0;
            sub_14105bb00(((struct s_140669d40_32 *)(a1->f0x78_64)), ((struct class_1461aa0e0 *)(v2)));
        }
        v3 = a2;
    }
    sub_14230abe0(v2, v3); return;
}
