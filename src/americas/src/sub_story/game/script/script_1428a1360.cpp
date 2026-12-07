#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1428a1360.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"

void class_1462fa700::vf2(uint8_t a2)
{
    uint16_t v1;
    void *v2, *v6, *v7, *v10, *v11, *v12;
    uint64_t v3, v4, v8;
    struct s_1428a1360_33 *v5;
    struct s_1428a1360_32 *v9;

    v1 = this->f0x10_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x8_64;
    v3 = (uint32_t)v1 << 3;
    if (a2 == 0) {
        v4 = 0;
        for (;;) {
            v5 = ((struct s_140095400_0 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            v6 = (void *)v5->f0x8_64;
            if (v6 == NULL || *(uint8_t *)v6 == 1) {
                v7 = (void *)v5->f0x0_64;
                VCALL(v7, 2)(v7);
            }
            v4 = v4 + 8;
            if (v3 == v4) {
                return;
            }
        }
    } else {
        v8 = 0;
    }
    do {
        v9 = ((struct s_1428a1360_32 *)(*(ptr_u *)(((char *)(v2)) + v8)));
        v10 = (void *)v9->f0x8_64;
        if (v10 == NULL || *(uint8_t *)v10 == 1) {
            v11 = (void *)v9->f0x0_64;
            v12 = *(ptr_u *)v11;
            ((fn_t)*(uint64_u *)(((char *)(v12)) + ((uint64_t)((uint32_t)v9->f0x2c_8 & 1) << 3) + 16))(v11, v12);
        }
        v8 = v8 + 8;
    } while (v3 != v8);
    return;
}
