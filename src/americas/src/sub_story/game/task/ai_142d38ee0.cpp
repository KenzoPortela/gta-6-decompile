#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d38ee0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/physics/physics_1414f2a80.h"
#include "americas/src/sub_story/game/task/ai_142d2b080.h"
#include "americas/src/sub_story/game/task/ai_142d38b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t class_1463735f0::vf38(void *a2, struct s_140004ce0_1 *a3)
{
    struct s_142d38ee0_32 *v1;
    uint128_t v2, v3;
    uint32_t v4;
    void *v5, *v8;
    uint64_t v6, v7, v9;
    uint8_t local_68[16];
    uint128_t local_58;

    local_58 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_58, local_68);
    v1 = (struct s_142d38ee0_32 *)sub_1414f2a80(((void *)(a3->f0x0_64)), a3->f0x8_32);
    if (v1 == NULL) {
        return 0;
    }
    this->vt->vf25(this);
    ((void * (*)(FD_ANYARGS))sub_142d2d040)(a3->f0x0_64, a3->f0x8_32, 0xf463a63d,   &v2);
    ((void * (*)(FD_ANYARGS))sub_142d2d040)(a3->f0x0_64, a3->f0x8_32, 0x84addb40,   &v3);
    v4 = v1->f0x1c_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = (void *)v1->f0x20_64;
    v6 = (uint64_t)v4 << 3;
    v7 = 0;
    do {
        v8 = *(ptr_u *)(((char *)(v5)) + v7);
        if (v8 == NULL) goto continue_b5;
        v9 = VCALL(v8, 31)(v8, local_68, v2, v3);
        if ((uint8_t)v9 != 0) {
            return 1;
        }
    continue_b5:
        v7 = v7 + 8;
    } while (v6 != v7);
    return 0;
}
