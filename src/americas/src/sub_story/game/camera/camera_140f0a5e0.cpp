#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f0a5e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_14143b0f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"

int32_t class_146330040::vf29()
{
    uint32_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    this->f0x231_8 = this->f0x231_8 & 0xdf;
    v1 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (v1 != 1 && v1 != 7) {
        sub_140f0a620(((struct s_140051d40_34 *)(this->f0x10_64)));
    }
    sub_144ecf9b0();
    return 0;
}

void sub_140f0a620(struct s_140f0a620_0 *a1)
{
    struct s_14143b0f0_0 *v1;

    if (a1 != NULL && a1->f0x30_8 == 3) {
        v1 = (struct s_14143b0f0_0 *)sub_14531ddb0(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_14143b0f0(v1, 6, 1, 0);
            sub_14143b0f0(v1, 29, 1, 0); return;
        }
    }
    return;
}
