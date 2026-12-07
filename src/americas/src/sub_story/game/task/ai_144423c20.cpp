#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144423c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/network/network_14172ce30.h"
#include "americas/src/sub_story/game/renderer/renderer_141961140.h"
#include "americas/src/sub_story/game/task/ai_143c8d3a0.h"
#include "americas/src/sub_story/game/task/ai_144423b30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/vfx/vfx_14525ad80.h"
#include "americas/src/sub_story/game/vfx/vfx_14525b5b0.h"

int32_t class_146605690::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144423c20_32 *v1;
    struct s_144423c20_33 *v2;
    void *v3;
    uint32_t v4, v8;
    struct s_144423c20_34 *v5;
    uint64_t v6, v7;
    uint8_t local_30[16];

    v1 = (struct s_144423c20_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144423c20_33 *)sub_144f3aef0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)this->f0x18_64;
    if (v3 == NULL) {
        v4 = this->f0x20_32;
        if (v4 == 0) {
            return 0;
        }
        v5 = ((struct s_140a3e1f0_36 *)(*(ptr_u *)&g_149dc5c20));
        v3 = (void *)sub_14172ce30(((struct s_1400262f0_0 *)(v5->f0x40_64)), v5->f0x48_16, v4);
        if (v3 == NULL) {
            return 0;
        }
    }
    if (this->f0x24_32 == 1 && this->f0x28_32 == 0) {
        sub_14525b3b0(local_30);
        v6 = sub_14525b5b0(v2, ((uint64_t)(local_30)), v3, a2);
        return v6;
    }
    v7 = sub_143c8d3a0(v2->f0x8_64, ((struct s_1401fc5c0_39 *)(v2->f0xa50_64)), v3, a2);
    if ((uint32_t)v7 >= this->f0x24_32) {
        v8 = this->f0x28_32;
        return (v7 & 0xffffffffffffff00) | (((uint32_t)v7 <= v8) | (v8 == 0));
    }
    return 0;
}
