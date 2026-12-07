#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f84970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140b268c0.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

uint64_t sub_141f84970(int32_t a1, struct s_141f84970_1 *a2)
{
    struct s_141f84970_32 *v1;
    uint32_t v2;
    uint64_t v3, v5;
    void *v4, *v7;
    int32_t v6;
    uint8_t local_88[32];
    uint8_t local_68[60];

    if (a1 < 0) {
        return 0;
    }
    v1 = (struct s_141f84970_32 *)sub_144dd7510(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = sub_14518cf10(v2);
    if (v3 == 0) {
        v3 = sub_140fe0260(v2, a2);
        if (v3 == 0) {
            return 0;
        }
    }
    v4 = (void *)(v3 + 24);
    *(uint32_u *)&local_68[56] = 0;
    v5 = sub_1450e1d80(sub_144eb3780(v2) + 64, a2);
    sub_140b26b50(v4, (uint32_t)v5, local_68);
    v6 = *(uint32_u *)&local_68[56];
    if (v6 >= 1 && v6 > a1) {
        v7 = *(ptr_u *)(local_88 + ((uint64_t)(uint32_t)a1 << 3) + 32);
        return VCALL(v7, 26)(v7, (uint32_t)v5, local_68);
    }
    return 0;
}
