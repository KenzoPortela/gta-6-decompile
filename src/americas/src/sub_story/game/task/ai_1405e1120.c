#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1405e1120.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/physics/physics_140db7a80.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/physics/physics_1451eebf0.h"
#include "americas/src/sub_story/game/task/ai_1453226a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c1060.h"

void sub_1405e1120(struct s_1405e1120_0 *a1)
{
    struct s_1405e1120_32 *v1;

    sub_1405e1170((void *)a1 + 768);
    sub_1454c1060(a1->f0x524_32, a1->f0x528_64);
    sub_140db9190(a1);
    v1 = (struct s_1405e1120_32 *)sub_144ece020(a1);
    if (v1 != NULL) {
        v1->f0x8_8 = v1->f0x8_8 | 1;
    }
    a1->f0x560_8 = a1->f0x560_8 | 4;
    return;
}

void sub_1405e1170(struct s_1405e1170_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a1->f0x114_8;
    if (v1 != 0) {
        v2 = 0;
        do {
            sub_145322890(*(uint64_u *)((void *)a1 + (v2 << 3) + 280), a1);
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    sub_1451eedb0(a1);
    sub_145322af0(a1); return;
}
