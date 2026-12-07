#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144843390.h"
#include "americas/src/sub_story/game/peds/peds_1401395a0.h"
#include "americas/src/sub_story/game/task/ai_14483ba20.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

int32_t class_146681c30::vf18()
{
    uint64_t rbx;
    uint64_t v1;
    uint32_t v2;

    v1 = sub_144843400(this);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 368))) == 0) {
            v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 528))) != 0);
        }
    }
    return v2;
}

uint64_t class_146681c30__vf23(void)
{
    return (uint64_t)g_149e53738;
}

int32_t sub_144843400(struct class_146681c30 *a1)
{
    uint64_t rbx;
    uint64_t v1;
    uint32_t v2;
    uint64_t local_18;

    local_18 = a1->f0x30_64;
    v1 = sub_144da31b0(((struct s_140837590_37 *)(&local_18)));
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        local_18 = a1->f0x38_64;
        if (sub_144da31b0(((struct s_140837590_37 *)(&local_18))) == 0) {
            local_18 = a1->f0x40_64;
            v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(sub_144da31b0(((struct s_140837590_37 *)(&local_18))) != 0);
        }
    }
    return v2;
}
