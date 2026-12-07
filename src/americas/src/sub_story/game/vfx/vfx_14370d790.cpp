#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14370d790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vfx/vfx_14370d700.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

int32_t class_1464fe090::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rdi;
    struct s_14370d790_32 *v1;
    struct s_14370d790_33 *v2;
    uint32_t v3, v5;
    uint64_t v4, v6;

    v1 = (struct s_14370d790_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14370d790_33 *)sub_144f68b80(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0xcca8_32;
        v4 = sub_144fd53c0();
        if (v3 != 0) {
            v5 = (rdi & 0xffffffffffffff00) | 1;
            if ((int32_t)((uint32_t)v4 - v3) < 0) {
                return v5;
            }
            v6 = sub_144dc06d0(v3, (uint32_t)v4);
            if ((uint32_t)v6 < this->f0x14_32) {
                return v5;
            }
        }
    }
    return 0;
}
