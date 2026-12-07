#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142049a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"

int8_t class_1464ecef0::vf1(struct s_14004dc20_0 *a2, void *a3)
{
    struct s_142049a00_32 *v1;
    struct s_142049a00_33 *v2;
    uint32_t v3, v5, v6;
    struct s_142049a00_34 *v4;
    uint64_t v7;

    v1 = (struct s_142049a00_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142049a00_33 *)sub_144f01400(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x88_32;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
            v7 = v5 * v4->f0x8_32 + v4->f0x0_64;
            sub_144ed0120(a3, this->f0xc_32, ((void *)(v7)));
            return v7 != 0;
        }
    }
    v7 = 0;
    sub_144ed0120(a3, this->f0xc_32, ((void *)(v7)));
    return v7 != 0;
}
