#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a4b70.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/physics/physics_141248340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa9c0.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14286ec80.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

int8_t class_1464ce790::vf55(void *a2)
{
    uint16_t v1;
    struct s_1436a4b70_32 *v2, *v5;
    uint32_t v3;
    uint64_t v4, v7, v9;
    int64_t v6, v8;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf149)(this)   != 0) {
        return 0;
    }
    if (sub_141248340(((struct s_1400016d0_33 *)(*(uint64_u *)a2))) == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_148efe8f0;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_1436a4b70_32 *)(*(ptr_u *)&g_148efe8e8));
    v3 = this->f0x980_32;
    v4 = v1;
    v5 = v2;
    v6 = v1;
    do {
        v4 = v4 >> 1;
        v7 = v4 * 464;
        if (*(uint32_u *)(((char *)((void *)v5)) + v7) < v3) {
            v4 = ~v4 + v6;
            v5 = ((struct s_1436a4b70_32 *)(((char *)((void *)v5)) + 464 + v7));
        }
        v6 = v4;
    } while (v6 > 0);
    if ((uint64_t)v5 != (uint64_t)v2 + (uint64_t)v1 * 464 && v5->f0x0_32 == v3) {
        v8 = sub_14286ed80(((struct s_14011d5f0_32 *)(((char *)((void *)v5)) + 16)));
        v9 = sub_144dc06c0(v5->f0x154_32);
        return (uint32_t)v9 > (uint32_t)v8;
    }
    return 0;
}
