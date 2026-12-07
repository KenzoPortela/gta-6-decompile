#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141f74d20.h"
#include "americas/src/sub_story/game/audio/audio_1400485b0.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/script/script_14021f800.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/scene/scene_141834010.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3020.h"

void class_1461d9dc0::vf19(struct s_1402232b0_2 *a2)
{
    struct s_141f74d20_32 *v1, *v5;
    struct s_141f74d20_33 *v2;
    struct s_141f74d20_34 *v3;
    uint64_t v4;
    uint64_t local_28;
    uint64_t local_20;

    if (this->f0x3f0_64 == 0) {
        return;
    }
    v1 = (struct s_141f74d20_32 *)this->f0x3e8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141f74d20_33 *)v1->f0xf0_64;
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0xa0_8 & 2) == 0) {
        sub_1452b3020(((struct s_1400b2cf0_38 *)(a2)), 0xd9e9814e);
    }
    local_28 = 0xffffffffffffffff;
    v3 = (struct s_141f74d20_34 *)this->f0x1c8_64;
    if (v3 != NULL) {
        v4 = v3->f0xc_64;
        local_28 = v4;
    } else {
        v4 = 0xffffffff;
    }
    if ((uint32_t)sub_144e66270((uint32_t)v4) == 0) {
        v4 = *(uint64_u *)(*(uint64_u *)(this->f0x3e8_64 + 240) + 136);
        local_28 = v4;
    }
    if ((uint32_t)sub_144e66270((uint32_t)v4) != 0) {
        v5 = (struct s_141f74d20_32 *)this->f0x3e8_64;
        sub_1402232b0(((struct s_14003ef50_0 *)(v5->f0xe0_64)), ((struct s_1401767c0_0 *)(v5->f0x100_64)), a2);
        sub_1418341b0(((struct s_1400485b0_0 *)(this->f0x3e8_64)), ((struct s_140094bc0_1 *)(&local_20)), ((struct s_140005030_32 *)(&local_28)));
        sub_1404a75b0(((struct class_1465fb480 *)(&g_14a9ecd60)), local_20, ((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 824)), ((uint64_t)(a2)));
    }
    return;
}
