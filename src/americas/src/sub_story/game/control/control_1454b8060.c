#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1454b8060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"

int8_t class_1463ce850__vf35(uint64_t a1, uint64_t a2)
{
    uint64_t v1;
    struct s_1454b8060_33 *v2;
    struct s_1454b8060_34 *v3;
    struct s_140cf3a50_0 *v4, *v5;
    uint8_t v6;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a2 >> 16)) {
        return 0;
    }
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x154_8 & 1) == 0) {
        return 0;
    }
    v3 = (struct s_1454b8060_34 *)v2->f0x48_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_140cf3a50_0 *)sub_14515d910(v3->f0x9c_32);
    if (v4 == NULL) {
        v5 = v4;
        v6 = __clobbered_rcx;
    } else {
        v5 = (struct s_140cf3a50_0 *)sub_140cf3a50(v4, a2);
        v6 = (uint32_t)(uint64_t)v5 != -1;
    }
    return (v4 != NULL) & v6;
}
