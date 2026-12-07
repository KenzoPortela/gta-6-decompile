#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142cc1860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/control/control_141aadb90.h"
#include "americas/src/sub_story/game/peds/peds_142cc1800.h"
#include "americas/src/sub_story/game/peds/peds_142cc1930.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"

uint64_t class_146367720::vf19(struct s_14055b390_1 *a2)
{
    void *v1, *v5;
    uint32_t v2, v3, v4, v8;
    struct s_142cc1860_33 *v6;
    uint64_t v7;
    uint8_t local_38[12];
    uint8_t local_28[32];

    v1 = (void *)a2->f0x108_64;
    v2 = *(uint32_u *)v1;
    if (v2 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v3 = v2 & 0x1ffff;
    v4 = *(uint32_u *)(*(uint64_u *)(((char *)(v1)) + 40) + ((uint64_t)v3 << 2));
    if ((~v4 & *(uint32_u *)(((char *)(v1)) + 48)) != 0) {
        return (uint64_t)v1;
    }
    if ((v4 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return (uint64_t)v1;
    }
    v5 = *(ptr_u *)v1;
    if (v5 == NULL) {
        return (uint64_t)v1;
    }
    v6 = (struct s_142cc1860_33 *)sub_144da10f0(*(uint32_u *)(((char *)(v5)) + v3 * *(uint32_u *)(((char *)(v1)) + 8) + 156));
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = sub_141aadbe0(((struct class_146628a10 *)(v6->f0x650_64)));
    }
    v8 = this->f0xc_32;
    *(uint64_u *)local_38 = v7;
    *(ptr_u *)local_28 = local_38;
    *(ptr_u *)&local_28[8] = (void *)sub_142cc1930;
    *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
    *(uint32_u *)&local_38[8] = v8;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    v1 = (void *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
    return (uint64_t)v1;
}
