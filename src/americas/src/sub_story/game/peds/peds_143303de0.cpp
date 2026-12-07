#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143303de0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_143303d70.h"

uint64_t class_1463f5330::vf2(struct s_140040120_33 *a2, struct s_1400262f0_0 *a3)
{
    uint64_t r10;
    uint16_t v1, v5;
    void *v2, *v3, *v6, *v17, *v20;
    uint32_t v4, v10, v11, v14, v19;
    uint64_t v7, v8, v9, v12, v13, v18;
    uint8_t v15, v16;

    v1 = this->f0x10_16;
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)this->f0x8_64;
    v3 = ((char *)(v2)) + ((uint64_t)v1 << 2);
    do {
        v4 = *(uint32_u *)v2;
        v5 = a2->f0x8_16;
        if (v5 != 0) {
            v6 = (void *)a2->f0x0_64;
            v7 = (uint32_t)v5 << 2;
            v8 = 0;
            do {
                if (*(uint32_u *)(((char *)(v6)) + v8) == v4) {
                    v9 = v4;
                    goto continue_b14;
                }
                v8 = v8 + 4;
            } while (v7 != v8);
        }
        v10 = a3->f0x0_32;
        if (__builtin_expect(!!(((v4 == 0) | (v10 == 0)) != 0), 0)) {
            v9 = v4;
            goto continue_b14;
        }
        v11 = v10 - 1;
        v12 = a3->f0x8_64;
        v13 = v11 & v4;
        v14 = *(uint32_u *)(v12 + (v13 << 4));
        v15 = v14 != 0;
        v16 = (v14 != v4) & v15;
        if (v16 != 1) {
            r10 = (r10 & 0xffffffffffffff00) | v15;
            v17 = (void *)(((uint64_t)v14 & 0xffffffffffffff00) | v16);
        } else {
            v17 = (void *)(v12 + 16);
            do {
                v13 = (uint32_t)(((v13 << 4) + (uint64_t)v17 - v12) >> 4) & v11;
                v18 = v13 << 4;
                v19 = *(uint32_u *)(v12 + v18);
                r10 = (v18 & 0xffffffffffffff00) | (uint8_t)(v19 != 0);
            } while (v19 != 0 && v19 != v4);
        }
        if ((uint8_t)r10 == 0) {
            v9 = v4;
            goto continue_b14;
        }
        v20 = *(ptr_u *)(v12 + (v13 << 4) + 8);
        if (v20 == NULL) {
            v9 = v4;
        } else {
            v9 = VCALL(v20, 2)(v20, a2, a3, v17);
            r10 = __clobbered_r10;
        }
    continue_b14:
        v2 = ((char *)(v2)) + 4;
    } while (v2 != v3);
    return v9;
}
