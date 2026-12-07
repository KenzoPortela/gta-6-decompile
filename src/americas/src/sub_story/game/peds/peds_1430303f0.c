#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430303f0.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14156c390.h"
#include "americas/src/sub_story/game/physics/physics_14300cfb0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t sub_1430303f0(uint32_t a1, uint32_t a2)
{
    uint64_t rdi;
    struct s_1430303f0_32 *v1;
    struct s_14300cfb0_0 *v2;
    void *v3;
    struct s_1430303f0_33 *v4;
    uint32_t v5;

    v1 = (struct s_1430303f0_32 *)sub_144f3f020(a1);
    if (v1 != NULL) {
        v2 = (struct s_14300cfb0_0 *)v1->f0x30_64;
        v3 = (void *)v1->f0x40_64;
        v4 = (struct s_1430303f0_33 *)sub_140081ac0(v2, v3, a2);
        v5 = (rdi & 0xffffffffffffff00) | 1;
        if ((v4->f0x34_8 & 2) != 0) {
            return v5;
        }
        if ((*(uint8_t *)(sub_140081ac0(v2, v3, a2) + 52) & 8) != 0) {
            return v5;
        }
    }
    return 0;
}
