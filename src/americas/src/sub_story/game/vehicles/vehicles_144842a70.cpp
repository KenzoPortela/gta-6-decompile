#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144842a70.h"
#include "americas/src/sub_story/game/peds/peds_1401395a0.h"
#include "americas/src/sub_story/game/task/ai_14483ba20.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

void class_146681970::sub_144842a70(uint64_t a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7;
    uint64_t local_20;

    local_20 = a2;
    v1 = (void *)sub_144da31b0(((struct s_140837590_37 *)(&local_20)));
    v2 = *(ptr_u *)v1;
    VTCALL(v2, 3)(v1, 0x283bccce, v2);
    v3 = (void *)sub_144da31b0(((struct s_140837590_37 *)(&local_20)));
    v4 = *(ptr_u *)v3;
    VTCALL(v4, 3)(v3, 0x957c9d08, v4);
    v5 = (void *)sub_144da31b0(((struct s_140837590_37 *)(&local_20)));
    this->vt->vf9(this);
    VCALL(v5, 3)(v5, 0xea93f225);
    v6 = (void *)sub_144da31b0(((struct s_140837590_37 *)(&local_20)));
    sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e50d40)), this->vt->vf8(this));
    VCALL(v6, 3)(v6, 0xe0a11b21);
    v7 = (void *)sub_144da31b0(((struct s_140837590_37 *)(&local_20)));
    this->vt->vf10(this);
    VCALL(v7, 3)(v7, 0xd352db33); return;
}
