#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fafe80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/system/system_1405139a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144fdec90.h"

void *sub_141fafe80(struct class_1462f89e0 *a1)
{
    struct s_141fafe80_32 *v1;
    struct s_141fafe80_33 *v2;

    v1 = (struct s_141fafe80_32 *)sub_144fdec90(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_141fafe80_33 *)sub_144dd7540(v1->f0x9c_32);
        if (v2 != NULL) {
            return (void *)v2->f0x898_64;
        }
    }
    return NULL;
}
