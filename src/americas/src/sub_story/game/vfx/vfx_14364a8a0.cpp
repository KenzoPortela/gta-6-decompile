#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14364a8a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a67a0.h"

void *class_14647d200::vf4(void *a2, struct s_1400095e0_35 *a3)
{
    uint32_t v1, v5, v6, v7;
    void *v2, *v3, *v8, *v11;
    struct s_14364a8a0_32 *v4;
    uint64_t v9, v10;
    uint64_t local_48;

    if (this->f0x8_32 == 0) {
        sub_1402a6880(this, a2);
        return a2;
    }
    v1 = this->f0x24_32;
    if (v1 == 0) {
        sub_1402a6880(this, a2);
        return a2;
    }
    v2 = (void *)this->f0x28_64;
    v3 = ((char *)(v2)) + ((uint64_t)v1 << 3);
    local_48 = (uint64_t)v3;
    do {
        v4 = ((struct s_1401808c0_33 *)(*(ptr_u *)v2));
        if (v4 == NULL) goto continue_b11;
        v5 = v4->f0x0_32;
        if (v5 == 0) goto continue_b11;
        v6 = v4->f0xc_32;
        if (v6 == 0) {
            v7 = v5;
            *(uint32_u *)a2 = v7;
            return a2;
        }
        v8 = (void *)v4->f0x10_64;
        v9 = (uint64_t)v6 << 3;
        v10 = 0;
        for (;;) {
            v11 = *(ptr_u *)(((char *)(v8)) + v10);
            if (v11 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 4))(v11, a3->f0x20_64)   == 0) goto continue_b11;
            }
            v10 = v10 + 8;
            if (v9 == v10) {
                v7 = v4->f0x0_32;
                break;
            }
        }
        *(uint32_u *)a2 = v7;
        return a2;
    continue_b11:
        v2 = ((char *)(v2)) + 8;
    } while (v2 != v3);
    sub_1402a6880(this, a2);
    return a2;
}
