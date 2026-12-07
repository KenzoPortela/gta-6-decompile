#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c2b4e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_142c2b4a0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_14634c630::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142c2b4e0_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_142c2b4e0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x9c_32;
    v1 = (struct s_142c2b4e0_32 *)sub_144da28f0(v2);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142c2b4e0_32 *)sub_144da6540(v2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)((void *)v1)) + 4264)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v3 = this->f0x8_32;
    if (v3 == 3) {
        *(uint32_u *)(((char *)((void *)v1)) + 3228) = 1;
        *(uint8_t *)(((char *)((void *)v1)) + 3250) = *(uint8_t *)(((char *)((void *)v1)) + 3250) & 0xfe;
    } else if (v3 == 0) {
        *(uint8_t *)(((char *)((void *)v1)) + 3249) = *(uint8_t *)(((char *)((void *)v1)) + 3249) | 0x20;
    }
    return (uint64_t)v1;
}
