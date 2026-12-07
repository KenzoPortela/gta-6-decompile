#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d54b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14052f740.h"
#include "americas/src/sub_story/game/audio/audio_1409b2fc0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/audio/audio_141aaef80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aed3e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

struct class_146309b20 *class_146309b20::ctor(void *a2, struct s_1400016d0_33 *a3, uint8_t a4)
{
    void *v1;
    struct class_146624f30 *v2;
    struct s_141d54b90_32 *v3;
    uint8_t v4;
    struct class_146624f30 *v5;
    uint64_t local_38;

    ((struct class_146309480 *)((struct class_146309480 *)this))->ctor(16, 0);
    this->vt = ((struct class_146309b20_vtbl *)((void *)&g_146309b20));
    this->f0x38_64 = 0;
    sub_144ec8b40();
    v1 = (void *)sub_140c1a840();
    v2 = (struct class_146624f30 *)sub_144f97130(48);
    if (v2 != NULL) {
        v2->f0x8_64 = 0;
        v2->f0x10_64 = 0x100000000;
        v2->f0x18_8 = a4;
        v2->vt = ((struct class_146624f30_vtbl *)((void *)&g_146624f30));
        v2->f0x20_64 = (uint64_t)a3;
        sub_1450caf90(a3, ((char *)((void *)v2)) + 32);
        v2->f0x28_64 = (uint64_t)a3;
    }
    local_38 = (uint64_t)v2;
    v3 = (struct s_141d54b90_32 *)sub_140c1c150(v1, *(uint32_u *)a2, &local_38);
    if (v3 != NULL) {
        v4 = atomic_add8((uint64_t)&v3->f0x149_8, 1);
        this->f0x10_32 = v3->f0x140_32;
    }
    v5 = (struct class_146624f30 *)local_38;
    if (v5 != NULL) {
        v5->vt->vf4_deleting_dtor(v5, 1);
    }
    return this;
}
