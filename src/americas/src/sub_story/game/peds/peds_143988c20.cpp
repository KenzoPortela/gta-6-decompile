#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143988c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_1426b9110.h"
#include "americas/src/sub_story/game/peds/peds_14270cc90.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

void sub_143988c20(uint64_t a1, struct s_140872830_3 *a2)
{
    void *v1;
    uint64_t v2;
    struct s_1450cb0e0_0 *v3;
    uint8_t local_164[28];
    uint64_t local_148;
    uint64_t local_48;

    *(uint16_u *)&local_164[4] = 0;
    *(uint32_u *)local_164 = 0;
    *(uint8_t *)&local_164[6] = 1;
    *(uint32_u *)&local_164[7] = 0;
    *(uint8_t *)&local_164[11] = 0;
    v1 = (void *)(a1 & 0xfffffffffffffff0);
    *(uint64_u *)&local_164[20] = 0x1ffff00000000;
    *(uint64_u *)&local_164[12] = 0x4461000041fccccd;
    v2 = sub_144f3aef0(*(uint32_u *)(((char *)(v1)) + 156));
    if (v2 != 0) {
        sub_145478af0(((void *)(v2 + 16)), 270, *(uint32_u *)&g_14abbef40);
    }
    ((struct class_146268fb0 *)((struct class_146268fb0 *)&local_148))->ctor_2(((struct s_1400016d0_33 *)(v1)), a2);
    sub_1408710a0(&local_148, ((struct s_1400016d0_33 *)(v1)), ((struct s_1408710a0_2 *)(local_164)));
    local_148 = (uint64_t)&g_1467149b0;
    v3 = (struct s_1450cb0e0_0 *)local_48;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, &local_48);
    }
    local_48 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)&local_148))->dtor();
    return;
}
