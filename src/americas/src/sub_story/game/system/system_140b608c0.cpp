#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b608c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b3b10.h"

int32_t class_1466379a0::vf105(uint8_t a2)
{
    uint16_t v1;
    struct class_146639240 *v2;
    struct s_1445b6220_0 *v3;

    if ((this->f0xb8_8 & 0xc) != 0) {
        return -(uint32_t)a2;
    }
    v1 = this->f0x6a_16;
    if (((uint8_t)v1 & 0x40) != 0 || (*(uint8_t *)(this->f0xd8_64 + 129) & 0x10) != 0) {
        return -(uint32_t)a2;
    }
    if ((this->f0xfd_8 & 0xc0) != 0) {
        return (uint32_t)(a2 ^ 1);
    }
    if (!((v1 >> 14) & 1)) {
        return -(uint32_t)a2;
    }
    v2 = ((struct class_146639240 *)(*(ptr_u *)(this->f0xe0_64 + 208)));
    if (v2 == NULL) {
        return -(uint32_t)a2;
    }
    v3 = ((struct s_1445b6220_0 *)(*(ptr_u *)(this->f0x20_64 + 16)));
    if (((uint8_t (*)(FD_ANYARGS))v2->vt->vf2)(v2)   == 0) {
        if ((uint8_t)sub_1445b6220(v3, this) != 0) {
            return (uint32_t)(a2 ^ 1);
        }
    }
    if ((v2->f0xa0_8 & 0x20) == 0) {
        return -(uint32_t)a2;
    }
    return (uint32_t)(a2 ^ 1);
}
