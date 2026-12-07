#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141221180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/frontend/frontend_141208d80.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/renderer/renderer_145302b30.h"
#include "americas/src/sub_story/game/renderer/renderer_14532e230.h"

void class_146476b40::vf6()
{
    struct class_146476b40 *self = this;
    struct s_141221180_32 *v1;
    struct s_144f01450_0 *v2;
    struct s_141221180_33 *v3;
    struct s_141221180_34 *v4;
    uint8_t local_12[2];

    v1 = (struct s_141221180_32 *)sub_144ecff10(((struct s_140051d40_34 *)(self->f0x8_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144f01450_0 *)sub_144f013e0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141221180_33 *)sub_144f01450(v2);
    if (v3 == NULL) {
        *(uint128_u *)&self->f0x20_64 = 0;
    } else {
        if ((v3->f0x12db_8 & 8) == 0) {
            return;
        }
        sub_145302b30(local_12, 1);
        v4 = (struct s_141221180_34 *)sub_14532e230(v2);
        if ((v4->f0xf8c_32 | v4->f0xf88_32) != 0) {
            self->f0x20_64 = v4->f0xf88_64;
        }
        if ((v4->f0xf94_32 | v4->f0xf90_32) != 0) {
            self->f0x28_64 = v4->f0xf90_64;
        }
        sub_141221240(((struct s_1402112f0_0 *)(v4)));
        sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
    }
    return;
}

void sub_141221240(struct s_141221240_0 *a1)
{
    int32_t v1;

    v1 = a1->f0xf98_32;
    if (v1 != 0) {
        memset(((char *)((void *)a1)) + 3976, 0, (int64_t)v1 << 3);
    }
    a1->f0x12db_8 = a1->f0x12db_8 & 0xf7;
    return;
}
