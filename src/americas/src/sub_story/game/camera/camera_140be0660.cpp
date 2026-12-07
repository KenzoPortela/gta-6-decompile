#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140be0660.h"
#include "americas/src/sub_story/game/system/system_1400708e0.h"
#include "americas/src/sub_story/game/system/system_140b17100.h"
#include "americas/src/sub_story/game/system/system_140f318e0.h"
#include "americas/src/sub_story/game/camera/camera_144164f20.h"
#include "americas/src/sub_story/game/camera/camera_1441a1440.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

int8_t class_1465b1cf0::vf11()
{
    uint8_t v1;
    bool v2;

    sub_140be06f0(this);
    v1 = (this->f0x258_32 == 3) | this->f0x25e_8;
    v2 = this->f0x278_64 != 0;
    if (v2) {
        if (v1 != 0) {
            this->vt->vf4(this, 0, 0);
        }
        sub_1441a3c80(this);
        sub_1441667a0(((struct s_14031ef90_34 *)(this->f0x278_64)), ((struct class_1465ad8c0 *)(((char *)((void *)this)) + 32)));
        sub_14546b690(((char *)((void *)this)) + 560, ((struct s_1400016d0_33 *)(this->f0x278_64)));
    } else if (v1 == 0) {
        this->vt->vf5(this, 0, 0);
    }
    return v2;
}

void sub_140be06f0(struct class_1465b1cf0 *a1)
{
    uint32_t v1;
    struct s_140be06f0_32 *v2;

    v1 = a1->f0x280_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140be06f0_32 *)a1->f0x288_64;
    if (v2 == NULL) {
        a1->f0x288_64 = ((uint64_t)(sub_140f31970(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14ab5d090)), *(uint32_u *)(a1->f0x270_64 + 40))));
    } else {
        if (v2->f0x10_16 != 3) {
            return;
        }
        if (v1 == 2) {
            sub_1441a3e20(a1, *(uint32_u *)(a1->f0x270_64 + 48)); return;
        }
        if (v1 == 1) {
            sub_1441a3d90(a1, *(uint32_u *)(a1->f0x270_64 + 44)); return;
        }
    }
    return;
}
