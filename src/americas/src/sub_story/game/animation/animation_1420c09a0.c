#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420c09a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1465d82b0__vf1(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_1420c09a0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1420c09a0_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v1 = (struct s_1420c09a0_32 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v1 != NULL) {
            v1 = *(ptr_u *)((void *)v1 + 7856);
            if (v1 != NULL) {
                v2 = *(uint32_u *)((void *)v1 + 224);
                *(uint32_u *)((void *)v1 + 220) = *(uint32_u *)((void *)v1 + 216);
                *(uint32_u *)((void *)v1 + 228) = v2;
                *(uint64_u *)((void *)v1 + 240) = *(uint64_u *)((void *)v1 + 232);
                *(uint32_u *)((void *)v1 + 1124) = *(uint32_u *)((void *)v1 + 1120);
                *(uint8_t *)((void *)v1 + 1165) = 0;
            }
        }
    }
    return (uint64_t)v1;
}
