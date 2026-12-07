#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142cc1730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_141aadb90.h"
#include "americas/src/sub_story/game/peds/peds_142cc17f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"

uint64_t class_1463677d0__vf19(uint64_t a1, struct s_142cc1730_1 *a2)
{
    void *v1, *v5;
    uint32_t v2, v3, v4;
    struct s_142cc1730_33 *v6;
    uint64_t v7;
    uint64_t local_28;
    uint8_t local_20[32];

    v1 = (void *)a2->f0x108_64;
    v2 = *(uint32_u *)v1;
    if (v2 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v3 = v2 & 0x1ffff;
    v4 = *(uint32_u *)(*(uint64_u *)(v1 + 40) + ((uint64_t)v3 << 2));
    if ((~v4 & *(uint32_u *)(v1 + 48)) != 0) {
        return (uint64_t)v1;
    }
    if ((v4 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return (uint64_t)v1;
    }
    v5 = *(ptr_u *)v1;
    if (v5 == NULL) {
        return (uint64_t)v1;
    }
    v6 = (struct s_142cc1730_33 *)sub_144da10f0(*(uint32_u *)(v5 + v3 * *(uint32_u *)(v1 + 8) + 156));
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = sub_141aadbe0(v6->f0x650_64);
    }
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_142cc17f0;
    local_28 = v7;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    v1 = (void *)sub_1402e5b80(4, local_20);
    return (uint64_t)v1;
}
