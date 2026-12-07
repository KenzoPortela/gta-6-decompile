#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145435180.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"

int32_t class_1465bd9b0::sub_145435180(void *a2, void *a3)
{
    uint64_t rbx;
    uint64_t v1, v2, v3, v6, v9, v10, v11, v12;
    uint32_t v4;
    bool v5;
    void *v7, *v8;

    if (this->f0x14_32 != 0) {
        v1 = 0;
        v2 = (rbx & 0xffffffffffffff00) | 1;
        for (;;) {
            v3 = v1 * 40;
            v4 = *(uint32_u *)(this->f0x18_64 + v3 + 32);
            v5 = v4 == 0;
            if (v5 || v4 == 3) {
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & v5);
            } else {
                this->sub_1409891d0((uint32_t)v1);
                v6 = this->f0x18_64 + v3;
                sub_144e71130(*(uint32_u *)(v6 + 24));
                *(uint16_u *)(v6 + 30) = 0;
                *(uint32_u *)(v6 + 32) = 0;
                v7 = *(ptr_u *)v6;
                if (v7 == NULL) goto continue_b8;
                v8 = (void *)(v6 + 28);
                memset(v7, 0, (uint32_t)*(uint16_u *)v8 << 6);
                if (*(uint16_u *)v8 == 0) goto continue_b8;
                v9 = 0;
                v10 = 42;
                do {
                    v9 = v9 + 1;
                    v11 = *(uint64_u *)v6 + v10;
                    *(uint64_u *)(v11 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v11 = 0;
                    *(uint16_u *)(v11 - 2) = 0xffff;
                    v10 = v10 + 64;
                } while (v9 < *(uint16_u *)v8);
            }
        continue_b8:
            v12 = this->f0x28_64 + (v1 << 3);
            *(float_u *)a3 = f32_max_x86(*(float_u *)a3, *(float_u *)v12);
            v1 = v1 + 1;
            *(uint8_t *)a2 = *(uint8_t *)a2 | *(uint8_t *)(v12 + 4);
            if (v1 >= this->f0x14_32) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    }
    v2 = (rbx & 0xffffffffffffff00) | 1;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
