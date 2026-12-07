#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fd2670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140158c60.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

void *sub_141fd2670(uint64_t a1)
{
    struct s_141fd2670_34 *v1;
    struct s_141fd2670_35 *v2;
    struct s_141fd2670_36 *v3;
    struct s_141fd2670_37 *v4;

    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2563) != 1) {
        return NULL;
    }
    v1 = (struct s_141fd2670_34 *)sub_144f96a30(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_141fd2670_35 *)v1->f0x18_64;
    if (v2 != NULL) {
        v3 = (struct s_141fd2670_36 *)sub_14020cc20(v2->f0x10_64);
        if (v3 != NULL) {
            v4 = (struct s_141fd2670_37 *)sub_144f013e0(v3->f0x9c_32);
            if (v4 != NULL) {
                return (void *)v4->f0x150_64;
            }
        }
    }
    return NULL;
}
