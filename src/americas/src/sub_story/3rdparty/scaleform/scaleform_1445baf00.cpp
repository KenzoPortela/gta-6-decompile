#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445baf00.h"
#include "americas/src/sub_story/game/control/control_1402bc450.h"

void class_146637080::vf93(uint64_t a2, uint32_t a3)
{
    uint8_t v1;
    void *v2, *v3;
    uint8_t local_24[20];

    if (a3 != 2) {
        return;
    }
    v1 = this->f0x6d_8;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + ((uint64_t)v1 << 2);
        v3 = (void *)VCALL(v2, 1)(v2, a2);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 12))(v3)   != 0) {
            if ((*(uint32_u *)(*(uint64_u *)(this->f0x20_64 + 16) + 0x52d0) & 0x30000000) != 0x10000000) {
                *(uint32_u *)local_24 = 8192;
                *(uint8_t *)&local_24[16] = 0;
                *(uint16_u *)&local_24[18] = 0;
                *(uint8_t *)&local_24[12] = 0;
                *(uint64_u *)&local_24[4] = 0;
                *(uint8_t *)&local_24[17] = a2;
                this->vt->vf102(this, local_24, (uint32_t)a2);
            }
        }
    }
    return;
}
