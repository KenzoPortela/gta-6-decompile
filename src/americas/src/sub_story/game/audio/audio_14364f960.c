#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14364f960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_146483460__vf1(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_14364f960_32 *v1;

    v1 = (struct s_14364f960_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v1 = (struct s_14364f960_32 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v1 != NULL) {
            return ((uint64_t (*)(FD_ANYARGS))sub_140a00ca0)((void *)v1 + 8144);
        }
    }
    return   (uint64_t)v1;
}
