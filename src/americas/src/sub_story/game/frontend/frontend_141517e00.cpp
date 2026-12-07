#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141517e00.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5220.h"
#include "americas/src/sub_story/game/frontend/frontend_141517cc0.h"
#include "americas/src/sub_story/game/frontend/frontend_141517d70.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

void sub_141517e00(struct s_141517e00_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1;
    uint8_t v2;
    uint64_t local_68;
    uint8_t local_60[64];

    if ((uint8_t)sub_14530d6f0(a1) != 0) {
        v1 = a5;
        v2 = a6;
        local_68 = *(uint64_u *)a4;
        ((struct class_1461ad750 *)((struct class_1461ad750 *)local_60))->ctor(*(uint32_u *)(a1->f0x8_64 + 20), a2, a3, ((uint64_t)(&local_68)), v1, v2);
        sub_1406c5270(a1);
    }
    return;
}
