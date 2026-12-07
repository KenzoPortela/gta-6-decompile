#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445baf90.h"
#include "americas/src/sub_story/game/control/control_1402bc450.h"
#include "americas/src/sub_story/game/system/system_140b604b0.h"

int8_t class_146637080::vf94(uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint8_t v1, v5;
    void *v2, *v3;
    struct s_1445baf90_32 *v4;
    uint8_t local_24[20];

    if (a4 != 2) {
        return 1;
    }
    v1 = this->f0x6d_8;
    if (v1 == 0) {
        return 1;
    }
    v2 = ((char *)((void *)this)) + ((uint64_t)v1 << 2);
    v3 = (void *)VCALL(v2, 1)(v2);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 12))(v3)   != 0) {
        v4 = ((struct s_140b604b0_33 *)(*(ptr_u *)(this->f0x20_64 + 16)));
        v5 = *(uint8_t *)(((char *)((void *)v4)) + ((uint32_t)((uint64_t)*(uint8_t *)(((char *)((void *)v4)) + a3 + 0x52a4) * 3) << 5) + 0x4cf0);
        if (v5 == 1 && (v4->f0x52d0_32 & 0x30000000) != 0x10000000) {
            *(uint32_u *)local_24 = 0x4000;
            *(uint8_t *)&local_24[16] = 0;
            *(uint16_u *)&local_24[18] = 0;
            *(uint8_t *)&local_24[12] = 0;
            *(uint64_u *)&local_24[4] = 0;
            *(uint8_t *)&local_24[17] = a3;
            this->vt->vf102(this, local_24);
        }
    }
    return 1;
}
