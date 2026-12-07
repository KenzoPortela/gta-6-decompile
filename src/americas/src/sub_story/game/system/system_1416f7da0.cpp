#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1416f7da0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#include "americas/src/sub_story/game/system/system_1416f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_141705aa0.h"

uint64_t class_14634dd10::vf19(struct s_140afadc0_1 *a2)
{
    struct s_1416f7e30_0 *v1;
    uint64_t v2;

    sub_1416f7e30(((struct s_1402112f0_0 *)(a2->f0x108_64)), this);
    v1 = (struct s_1416f7e30_0 *)a2->f0x108_64;
    v2 = this->sub_1416f7de0();
    return sub_141705f10(v1, this->f0xc_32, (uint32_t)v2);
}

uint64_t class_14634dd10::sub_1416f7de0()
{
    uint32_t v1;

    v1 = this->f0x8_32;
    if (v1 != -1) {
        return v1;
    }
    return this->vt->vf27(this);
}
