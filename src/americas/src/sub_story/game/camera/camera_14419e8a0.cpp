#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14419e8a0.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"

void class_1465b0eb0::vf19()
{
    struct s_14419e8a0_32 *v1, *v3;
    void *v2;
    uint128_t local_18;

    v1 = (struct s_14419e8a0_32 *)this->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x18_32 != 0) {
        this->f0x58_32 = this->f0x5c_32;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x77dcf630)   != 0) {
        v2 = (void *)this->f0x38_64;
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 8))(v2, &local_18)   != 0) {
                v3 = (struct s_14419e8a0_32 *)this->f0x20_64;
                *(uint128_t *)(((char *)((void *)v3)) + 1184) = local_18;
                v3->f0x579_8 = v3->f0x579_8 | 4;
            }
        }
    }
    return;
}
