#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143649e90.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/script/script_143649e30.h"

void *class_14647d2c0::vf4(void *a2, struct s_1400095e0_35 *a3)
{
    uint32_t v1, v5;
    struct s_143649e90_32 *v2;
    void *v3, *v4, *v6, *v9;
    uint64_t v7, v8;

    v1 = this->f0x24_32;
    if (v1 == 0) {
        v2 = ((struct s_1401808c0_33 *)(((char *)((void *)this)) + 24));
        *(uint32_u *)a2 = v2->f0x0_32;
        return a2;
    }
    v3 = (void *)this->f0x28_64;
    v4 = ((char *)(v3)) + ((uint64_t)v1 << 3);
    do {
        v2 = ((struct s_1401808c0_33 *)(*(ptr_u *)v3));
        if (v2 == NULL || v2->f0x0_32 == 0) goto continue_b10;
        v5 = v2->f0xc_32;
        if (v5 == 0) {
            *(uint32_u *)a2 = v2->f0x0_32;
            return a2;
        }
        v6 = (void *)v2->f0x10_64;
        v7 = (uint64_t)v5 << 3;
        v8 = 0;
        for (;;) {
            v9 = *(ptr_u *)(((char *)(v6)) + v8);
            if (v9 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 4))(v9, a3->f0x20_64)   == 0) break;
            }
            v8 = v8 + 8;
            if (v7 == v8) {
                *(uint32_u *)a2 = v2->f0x0_32;
                return a2;
            }
        }
    continue_b10:
        v3 = ((char *)(v3)) + 8;
    } while (v3 != v4);
    v2 = ((struct s_1401808c0_33 *)(((char *)((void *)this)) + 24));
    *(uint32_u *)a2 = v2->f0x0_32;
    return a2;
}
