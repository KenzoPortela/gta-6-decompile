#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14093d200.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/camera/camera_14093d2e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/network/network_1452cb110.h"
#include "americas/src/sub_story/game/network/network_1452cb800.h"

int32_t class_1466cb1e0::vf29()
{
    uint128_t v1, v2;
    uint8_t v3;
    struct s_14093d200_34 *v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    this->f0xb29_8 = this->f0xb29_8 & 0xfe;
    if (this->f0x10_64 == 0) {
        sub_144ecf9b0();
        return 0;
    }
    v1 = sub_1452cb6a0(this);
    ((void (*)(FD_ANYARGS))sub_1452cb800)(this,   &v2);
    if (*(uint64_u *)(((char *)(sub_145228df0(this))) + 80) != 0) {
        this->f0xaa8_32 = v1;
        this->f0xaac_32 = v2;
    }
    v3 = this->f0xb2e_8;
    if ((v3 & 0x20) != 0) {
        v4 = (struct s_14093d200_34 *)sub_144f12500(*(uint32_u *)(this->f0x10_64 + 156));
        if (v4 != NULL) {
            if ((*(uint8_t *)(((char *)(sub_144f124c0(((void *)(v4->f0x30_64)), 0))) + 776) & 2) != 0) {
                this->f0x844_8 = this->f0x844_8 & 0xdf;
                this->f0xb2e_8 = v3 & 0xdf;
            }
        }
    }
    sub_14093d2e0(((struct s_14093d2e0_0 *)(((char *)((void *)this)) + 1952)));
    if (this->f0x9d8_8 == 1) {
        this->f0x9da_8 = 0;
    }
    sub_144ecf9b0();
    return 0;
}
