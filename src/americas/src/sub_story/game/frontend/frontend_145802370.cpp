#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145802370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/task/ai_1416f33f0.h"
#include "americas/src/sub_story/game/audio/audio_1419ec110.h"
#include "americas/src/sub_story/game/task/ai_1434510e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

void sub_145802370(struct class_1464036a0 *a1)
{
    struct s_145802370_32 *v1;
    struct s_145802370_33 *v2;
    bool v3;
    struct s_145802370_34 *v4;
    uint64_t v5, v7;
    struct s_145802370_35 *v6;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_145802370_32 *)a1->f0x10_64;
    v2 = (struct s_145802370_33 *)sub_144fab120(v1->f0x9c_32);
    v3 = v2 == NULL;
    if (!v3 && v2->f0xc8_64 != 0 && v2->f0xb8_64 != 0) {
        v2->f0xdc_32 = v2->f0xdc_32 + 1;
    }
    local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_48, &local_38);
    *(uint128_t *)(((char *)((void *)a1)) + 432) = local_38;
    v4 = (struct s_145802370_34 *)sub_14130ca10();
    ((struct class_146404bd0 *)((struct class_146404bd0 *)v4))->ctor(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 304)), -1.0f, 0xffffffff);
    v5 = v4->f0x7b8_64;
    if (!((v5 >> 40) & 1)) {
        v4->f0x7b8_64 = v5 | 0x10000000000;
    }
    sub_140d16ee0(((struct class_146404bd0 *)(v4)), a1->f0x194_8 != 0 ? (uint32_t)0 : 11);
    if (!v3) {
        v6 = (struct s_145802370_35 *)sub_1406b8d70(((struct s_1406b8d70_0 *)(v2)));
        if ((uint8_t)sub_1419ec110((__clobbered_rcx & 0xffffffffffffff00) | v6->f0x12_8, v1->f0x9c_32) != 0) {
            v7 = v4->f0x7b8_64;
            if (((uint8_t)~(uint32_t)v7 & 0xa) != 0) {
                v4->f0x7b8_64 = v7 | 0xa;
            }
        }
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), v4, 0); return;
}
