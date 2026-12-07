#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14270c780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_1426b8eb0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

struct class_14625f200 *class_14625f200::ctor_2(struct s_1400016d0_33 *a2, void *a3)
{
    uint128_t local_48;
    uint8_t local_38[24];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14625f200_vtbl *)((void *)&g_14625f200));
    this->f0x132_16 = 256;
    this->f0x10_32 = 143;
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_38, a2, 0);
    this->f0x130_8 = 1;
    this->f0x131_8 = (uint8_t)sub_14270c800(a3);
    return this;
}

int8_t sub_14270c800(void *a1)
{
    uint8_t v1;

    if (a1 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(((char *)(a1)) + 68) > 2) {
        v1 = 1;
    } else {
        v1 = *(uint8_t *)(((char *)(a1)) + 56) > 2;
    }
    return v1;
}
