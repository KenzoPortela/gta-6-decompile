#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145904f50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/physics/physics_1401e6b00.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1418b48c0.h"
#include "americas/src/sub_story/game/audio/audio_1442ae210.h"

uint64_t class_1465d93b0::vf1(struct s_145904f50_1 *a2)
{
    struct s_145904f50_32 *v1;
    struct class_1465d0de0 *v2;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_145904f50_32 *)a2->f0x10_64;
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = (struct class_1465d0de0 *)sub_1408e6090();
        if (v2 != NULL) {
            ((struct class_1465d0de0 *)(v2))->ctor(a2, this);
            return (uint64_t)v2;
        }
    }
    return 0;
}

struct class_1465d0de0 *class_1465d0de0::ctor(void *a2, struct class_1465d93b0 *a3)
{
    ((struct class_14647ba30 *)((struct class_14647ba30 *)this))->ctor(a3, a2);
    this->vt = ((struct class_1465d0de0_vtbl *)((void *)&g_1465d0de0));
    this->f0x18_32 = 0;
    return this;
}
