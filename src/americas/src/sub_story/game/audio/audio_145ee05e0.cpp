#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145ee05e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/task/ai_1405274e0.h"
#include "americas/src/sub_story/game/audio/audio_140be7100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

uint64_t class_1465d8f10::vf4(struct s_14002dec0_36 *a2)
{
    struct s_145ee05e0_32 *v1;
    struct s_145ee05e0_33 *v2, *v4;
    uint64_t v3;
    struct s_145ee05e0_34 *v5;
    uint32_t local_14;

    this->vt->vf14__purecall(this, &local_14, a2);
    if (__builtin_expect(!!(local_14 == 0), 1)) {
        return 0;
    }
    v1 = (struct s_145ee05e0_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145ee05e0_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0x64156488)   != 0) {
        v3 = ((uint64_t)(sub_1402d7320(((struct s_1402d7320_0 *)(v2->f0x8_64)), &local_14)));
        return v3;
    }
    v4 = (struct s_145ee05e0_33 *)v1->f0x10_64;
    if (v4 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 0))(v4, 0x299c2d7b)   != 0) {
            v5 = (struct s_145ee05e0_34 *)v4->f0x8_64;
            v3 = ((uint64_t)(sub_140be73c0(v5->f0xac_32, ((void *)(v5->f0xb0_64)), local_14)));
            return v3;
        }
    }
    return 0;
}
