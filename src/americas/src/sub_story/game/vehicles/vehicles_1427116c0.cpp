#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427116c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

struct class_14629e000 *sub_1427116c0(struct class_14629e000 *a1, struct s_140872830_2 *a2, struct s_140872830_3 *a3)
{
    uint128_t local_48;
    uint8_t local_38[24];

    ((struct class_14629e000 *)(a1))->ctor();
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_140872830(((struct class_14625c0a0 *)(a1)), local_38, a2, a3);
    return a1;
}

struct class_14629e000 *class_14629e000::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14629e000_vtbl *)((void *)&g_14629e000));
    this->f0x10_32 = 512;
    return this;
}

void *class_14629e000__vf99(uint64_t a1, struct s_142711740_1 *a2)
{
    void *v1;

    v1 = (void *)sub_144f3aef0(a2->f0x9c_32);
    if (v1 == NULL) {
        return v1;
    }
    return ((void *)(sub_145478af0(((char *)(v1)) + 16, 269, *(uint32_u *)&g_14abbef40)));
}

struct class_14629e000 *class_14629e000::vf140()
{
    struct class_14629e000 *v1;

    v1 = (struct class_14629e000 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14629e000 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}
