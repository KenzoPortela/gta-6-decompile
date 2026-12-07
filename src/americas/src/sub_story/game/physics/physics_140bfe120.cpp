#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140bfe120.h"
#include "americas/src/sub_story/game/physics/physics_1408f7020.h"
#include "americas/src/sub_story/game/physics/physics_140bfd4b0.h"
#include "americas/src/sub_story/game/physics/physics_140bfe200.h"

void class_146393bb0::sub_140bfe120(uint8_t a2)
{
    uint32_t v1, v7, v8, v9;
    void *v2, *v4, *v11;
    uint64_t v3, v5, v6, v10;
    uint8_t local_48[20];

    if ((uint8_t)sub_140bfe200(this->f0xec_32, this->f0xf0_32, a2) == 0) {
        return;
    }
    if ((this->f0x14d_8 & 2) != 0) {
        return;
    }
    v1 = this->f0xfc_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x100_64;
        v3 = ((uint64_t)v1 << 8) + ((uint64_t)v1 << 3);
        v4 = ((char *)(v2)) + 15;
        v5 = 0;
        do {
            v6 = *(uint64_u *)(((char *)(v2)) + v5 + 240);
            if (v6 != 0) {
                v7 = this->f0xc8_32;
                v8 = this->f0xec_32;
                v9 = this->f0x8_32;
                v10 = this->f0x50_64;
                *(uint32_u *)&local_48[8] = v9;
                *(uint32_u *)&local_48[12] = v8;
                *(uint32_u *)&local_48[16] = v7;
                ((fn_t)v6)(((uint64_t)v4 + v5) & 0xfffffffffffffff0, local_48, v9, v10, v10);
            }
            v5 = v5 + 264;
        } while (v3 != v5);
    }
    v11 = (void *)this->f0x50_64;
    sub_140bfdaf0(this, ((uint32_t (*)(FD_ANYARGS))VCALL(v11, 1))(v11));
    this->f0x14d_8 = this->f0x14d_8 | 2;
    return;
}
