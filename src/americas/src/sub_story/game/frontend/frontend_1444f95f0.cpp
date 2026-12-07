#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444f95f0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/streaming/streaming_141a2c340.h"
#include "americas/src/sub_story/game/system/system_141cf4ad0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6ae40.h"
#include "americas/src/sub_story/game/control/control_1422f85a0.h"
#include "americas/src/sub_story/game/text/text_1422f8c70.h"
#include "americas/src/sub_story/game/frontend/frontend_1444f8fa0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_1444f95f0(struct s_1444f95f0_0 *a1, uint64_t a2)
{
    struct s_141cf4ad0_0 *v1;
    struct s_141cf4ad0_2 *v2;
    uint8_t v3;
    uint32_t v4, v7;
    struct class_146625220 *v5;
    struct class_146625380 *v6;
    uint32_t local_54;
    uint64_t local_50;

    v1 = (struct s_141cf4ad0_0 *)a1->f0x18_64;
    v2 = (struct s_141cf4ad0_2 *)sub_141a2c340(a2);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = *(uint8_t *)a1->f0x8_64;
    v4 = *(uint32_u *)a1->f0x0_64;
    v5 = (struct class_146625220 *)sub_144f97130(64);
    if (v5 != NULL) {
        *(v256_u *)&v5->f0x8_32 = v256(0, 0, 0, 0);
        v5->f0x8_32 = 1;
        v5->f0x28_64 = 0;
        *(uint128_u *)(((char *)((void *)v5)) + 16) = 0;
        v5->vt = ((struct class_146625220_vtbl *)((void *)&g_146625220));
        v5->f0x30_64 = (uint64_t)&g_146625250;
        v5->f0x38_32 = v4;
        v6 = (struct class_146625380 *)sub_144f97130(32);
        if (v6 == NULL) {
            v5->f0x28_64 = 0;
            v7 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
            if (v7 != 1) {
                v5 = NULL;
            } else {
                ((struct class_146625220 *)(v5))->deleting_dtor(1);
                v5 = NULL;
            }
        } else {
            *(uint128_u *)v6 = 0;
            v6->f0x10_64 = 0;
            ((struct class_146209118 *)((struct class_146209118 *)v6))->ctor_14();
            v6->f0x18_8 = v3;
            v5->f0x28_64 = (uint64_t)v6;
            v6->vt = ((struct class_146625380_vtbl *)((void *)&g_146625380));
            v6->f0x10_64 = (uint64_t)&g_1461af0a8;
        }
    }
    local_50 = (uint64_t)v5;
    sub_141cf4ad0(v1, &local_54, v2, &local_50);
    v2 = (struct s_141cf4ad0_2 *)a1->f0x10_64;
    *(uint32_u *)v2 = local_54;
    return (uint64_t)v2;
}
