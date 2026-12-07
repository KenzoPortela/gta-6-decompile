#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143049a60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/camera/camera_143049940.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t class_1463bc7c0::vf27(int32_t a2, uint32_t a3)
{
    if (a2 >= 0) {
        if (a2 == 1) {
            if (a3 == 1) {
                return 1;
            }
        } else {
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 1) {
                sub_143049ab0(this, *(uint32_u *)(this->f0x10_64 + 156), a3);
                return 0;
            }
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void sub_143049ab0(struct class_1463bc7c0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_140a00f00_0 *v1;

    v1 = (struct s_140a00f00_0 *)sub_144d9f7c0(a2);
    if (v1 != NULL) {
        sub_140a00f00(v1, a1->f0x100_32, (a3 & 0xffffffffffffff00) | a1->f0x104_8, 0);
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
}
