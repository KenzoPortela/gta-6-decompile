#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a4c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14080a870.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/physics/physics_141248340.h"
#include "americas/src/sub_story/game/physics/physics_141248370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa9c0.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"
#include "americas/src/sub_story/game/system/system_14286ebd0.h"

void class_1464ce790::vf62(struct s_1400016d0_33 *a2)
{
    struct s_14286ebd0_0 *v1;
    uint16_t v2;
    void *v3, *v6;
    uint32_t v4;
    uint64_t v5, v8;
    int64_t v7;

    v1 = (struct s_14286ebd0_0 *)sub_141248340(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint16_u *)&g_148efe8f0;
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_148efe8e8;
    v4 = this->f0x980_32;
    v5 = v2;
    v6 = v3;
    v7 = v2;
    do {
        v5 = v5 >> 1;
        v8 = v5 * 464;
        if (*(uint32_u *)(((char *)(v6)) + v8) < v4) {
            v5 = ~v5 + v7;
            v6 = ((char *)(v6)) + 464 + v8;
        }
        v7 = v5;
    } while (v7 > 0);
    if ((uint64_t)v6 != (uint64_t)v3 + (uint64_t)v2 * 464 && *(uint32_u *)v6 == v4) {
        this->f0x8a_8 = this->f0x8a_8 | 8;
        sub_14286ebd0(v1, ((struct s_1403097b0_32 *)(((char *)(v6)) + 16))); return;
    }
    return;
}
