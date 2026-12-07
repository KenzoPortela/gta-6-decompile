#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452feb00.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/system/system_140325e70.h"
#include "americas/src/sub_story/game/network/network_140550a00.h"
#include "americas/src/sub_story/game/control/control_140a19b20.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_1452feb90.h"

void class_1466228f0::sub_1452feb00(struct s_140003340_34 *a2)
{
    struct s_1452feb00_33 *v1;
    uint16_t v2, v3;
    void *v4, *v5, *v6;

    v1 = ((struct s_140a19d40_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v2 = v1->f0x13a4_16 | v1->f0x13a2_16;
    if (v2 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149dd7170)));
    }
    v3 = a2->f0x10_32;
    v4 = (void *)this->f0x28_64;
    a2->f0x10_32 = 0;
    v5 = ((char *)(v4)) + ((uint32_t)v3 << 4);
    *(uint64_u *)v5 = 0;
    v6 = ((char *)(v5)) + 8;
    *(uint16_u *)v6 = *(uint16_u *)v6 + 1;
    if (v2 != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149dd7170)));
        this->sub_140550a00(v3); return;
    }
    sub_1452feb90(((struct s_1444562e0_0 *)(this)), v3); return;
}
