#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438ae560.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/script/script_14270b5e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_1438ae560(struct s_1438ae560_0 *a1)
{
    uint32_t v1;
    struct class_1462b03e0 *v2;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d0[200];

    v1 = a1->f0x20_32;
    local_e8 = *(uint128_u *)(((char *)((void *)a1)) + 16);
    local_f8 = *(uint128_u *)a1;
    ((struct class_146258ac0 *)((struct class_146258ac0 *)local_d0))->ctor(((struct s_14007c4d0_32 *)(&local_f8)), ((struct s_14007c4d0_32 *)(&local_e8)), v1);
    v2 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v2->vt->vf1(v2, local_d0, 0, v1);
    ((struct class_146209880 *)((struct class_146209880 *)local_d0))->dtor();
    return;
}
