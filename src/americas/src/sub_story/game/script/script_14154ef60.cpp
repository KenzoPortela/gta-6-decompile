#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14154ef60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/network/network_140863280.h"
#include "americas/src/sub_story/game/task/ai_14154efc0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_146359020::vf4(struct s_14002dec0_36 *a2)
{
    struct s_14154efc0_0 *v1;
    void *v2;
    uint64_t v3;

    v1 = (struct s_14154efc0_0 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    v2 = (void *)sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0x14_32);
    v3 = sub_140863280(a2->f0x80_64);
    return sub_14154efc0(v1, v2, (v3 != (uint64_t)v1) & (v3 != 0));
}
