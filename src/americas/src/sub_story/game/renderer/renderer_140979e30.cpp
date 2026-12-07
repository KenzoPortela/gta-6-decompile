#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140979e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140979bc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int32_t class_1461ecef0::vf5(void *a2, uint64_t a3)
{
    uint32_t v1, v2, v4, v6, v10, v11, v13, v14, v15, v16, v17;
    uint64_t v3, v12;
    void *v5, *v7, *v8;
    int32_t v9;

    v1 = this->f0x10_32;
    v2 = this->f0x20_32;
    if (__builtin_expect(!!(v2 != v1), 1)) {
        v3 = this->f0x40_64;
    } else {
        v3 = this->f0x40_64;
        v4 = this->f0x24_32;
        if (v3 == v4) {
            v5 = (void *)this->f0x8_64;
            v6 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(((int32_t (*)(FD_ANYARGS))VCALL(v5, 9))(v5, a2, 0, this->f0x18_32, 0, a3, v2, v4)   > -1);
            return v6;
        }
    }
    v7 = (void *)sub_144f97130(this->f0x38_64);
    v8 = (void *)this->f0x8_64;
    v9 = ((uint32_t (*)(FD_ANYARGS))VCALL(v8, 9))(v8, v7, 0, this->f0x18_32, 0, a3, v1, (uint32_t)v3);
    v6 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v9 > -1);
    if (v9 >= 0) {
        v10 = this->f0x2c_32;
        if (v10 != 0) {
            if (this->f0x28_32 != 0) {
                v11 = 1;
                v12 = 0;
                v13 = v10;
                do {
                    if (v11 == 0) goto continue_b10;
                    v14 = 0;
                    do {
                        v15 = this->f0x20_32;
                        memcpy(((char *)(a2)) + this->f0x24_32 * (uint32_t)v12 + v15 * v14, ((char *)(v7)) + this->f0x10_32 * v14 + this->f0x40_64 * v12, v15);
                        v16 = this->f0x28_32;
                        v17 = v14 + 1;
                        v14 = v17;
                    } while (v14 < v16);
                    v13 = this->f0x2c_32;
                    v11 = v16;
                continue_b10:
                    v12 = v12 + 1;
                } while (v12 < v13);
            }
        }
    }
    if (v7 == NULL) {
        return v6;
    }
    sub_144d9c130(((uint64_t)(v7)));
    return v6;
}
