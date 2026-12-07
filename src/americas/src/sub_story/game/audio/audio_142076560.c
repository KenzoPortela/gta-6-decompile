#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142076560.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"

void *sub_142076560(struct s_142076560_0 *a1)
{
    struct s_142076560_32 *v1;
    struct s_142076560_33 *v2;
    struct s_142076560_34 *v3;
    struct s_142076560_35 *v4;

    v1 = (struct s_142076560_32 *)a1->f0x38_64;
    if (v1 != NULL) {
        v2 = (struct s_142076560_33 *)v1->f0x88_64;
        if (v2 != NULL) {
            return (void *)v2->f0x80_64;
        }
    }
    if ((a1->f0x154_8 & 1) == 0) {
        return NULL;
    }
    v3 = (struct s_142076560_34 *)a1->f0x48_64;
    if (v3 == NULL) {
        return NULL;
    }
    v4 = (struct s_142076560_35 *)sub_144de6230(v3->f0x9c_32);
    if (v4 != NULL) {
        return (void *)v4->f0x38_64;
    }
    return NULL;
}
