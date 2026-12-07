#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14585fb10.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_140ddecd0.h"
#include "americas/src/sub_story/game/network/network_141b4c060.h"
#include "americas/src/sub_story/game/renderer/renderer_144880d60.h"

int32_t class_1466857a0::vf47()
{
    uint64_t v1, v2, v5, v6, v9;
    uint32_t v3;
    void *v4;
    struct s_14585fb10_32 *v7;
    struct s_14585fb10_33 *v8;
    struct s_14585fb10_34 *v10;
    uint32_t local_2c;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf66)(this, 0)   != 0) {
        this->sub_144886160();
    }
    v1 = ((struct class_1466851e0 *)((struct class_1466851e0 *)this))->vf47();
    v2 = this->sub_141b4c060();
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf66)(this, 0)   != 0) {
        if ((uint32_t)v2 == 0) {
            return v1;
        }
    } else if ((uint32_t)v2 == 0 || this->f0x108_32 != 1) {
        return v1;
    }
    v3 = this->f0x414_32;
    if (v3 == 0) {
        return v1;
    }
    v4 = (void *)this->f0x418_64;
    v5 = (uint64_t)v3 << 3;
    v6 = 0;
    for (;;) {
        v7 = ((struct s_14585fb10_32 *)(*(ptr_u *)(((char *)(v4)) + v6)));
        if (v7 == NULL) goto continue_14585fbdf;
        v8 = (struct s_14585fb10_33 *)v7->f0x8_64;
        v9 = v8->f0x10_64;
        if (v9 == 0) goto continue_14585fbdf;
        if (v8->f0x8_32 > 16) break;
        local_2c = 0x3fffff;
        v10 = (struct s_14585fb10_34 *)sub_1400bf810(v9, &local_2c, 0);
        if (v10 == NULL) break;
        if ((v10->f0x99_8 & 7) != 6) {
            return 5;
        }
    continue_14585fbdf:
        v6 = v6 + 8;
        if (v5 == v6) {
            return v1;
        }
    }
    return 5;
}
