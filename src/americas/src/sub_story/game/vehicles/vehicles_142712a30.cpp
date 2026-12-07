#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142712a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_141a26870.h"
#include "americas/src/sub_story/game/audio/audio_142077030.h"
#include "americas/src/sub_story/game/peds/peds_1426ba020.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

struct class_1462a7840 *class_1462a7840::ctor_2(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    struct s_144fa4cb0_0 *v1;
    struct s_142712a30_32 *v2;
    uint32_t v3;
    uint128_t local_48;
    uint128_t local_38;

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462a7840_vtbl *)((void *)&g_1462a7840));
    this->f0x130_32 = 0xbf800000;
    this->f0x10_32 = 681;
    if (a2 == NULL) {
        local_48 = 0;
        sub_140872830(((struct class_14625c0a0 *)(this)), &local_48, 0, a3);
        v1 = ((struct s_1401004e0_38 *)(*(ptr_u *)&g_14ab7f650));
        a2 = NULL;
    } else {
        local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_38, &local_48);
        sub_140872830(((struct class_14625c0a0 *)(this)), &local_48, a2, a3);
        v1 = ((struct s_1401004e0_38 *)(*(ptr_u *)&g_14ab7f650));
    }
    v2 = (struct s_142712a30_32 *)sub_144fa4cb0(v1, a2, 0);
    if (v2 == NULL) {
        v3 = 0xbf800000;
    } else {
        v3 = v2->f0xcc_32;
    }
    this->f0x130_32 = v3;
    return this;
}
