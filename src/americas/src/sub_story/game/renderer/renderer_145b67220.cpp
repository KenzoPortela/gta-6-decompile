#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b67220.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/weapons/weapons_141d82ad0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_1456ec4e0.h"

int32_t class_14666aab0::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (a2 == 1) {
            if (a3 == 1) {
                sub_145b672a0(this);
                return 0;
            }
            if (a3 != 2) {
                if (a3 != 0) {
                    return 0;
                }
                sub_141d82ad0(this);
                return 0;
            }
            v1 = 0;
        } else {
            if (a2 != 2) {
                if (a2 != 0) {
                    return 1;
                }
                if (a3 == 1) {
                    sub_1456ec4e0(((struct class_1463fa7c0 *)(this)));
                    return 0;
                }
            } else if (a3 == 1) {
                return 1;
            }
            if ((a3 & 0xfffffffd) != 0) {
                return 0;
            }
            v1 = 0;
        }
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return v1;
    }
    if ((a3 & 0xfffffffd) == 0) {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
    }
    return 0;
}

void sub_145b672a0(struct class_14666aab0 *a1)
{
    float v1;
    struct s_145b672a0_33 *v2;

    v1 = a1->f0xd4_f32;
    if (v1 != 0.0f) {
        v2 = (struct s_145b672a0_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v2 == NULL || v2->f0x910_32 == -1) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
        }
    }
    return;
}
