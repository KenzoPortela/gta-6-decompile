#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffe610.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/scene/scene_1400f0ea0.h"
#include "americas/src/sub_story/game/peds/peds_14024fa60.h"

int32_t class_14671d7a0::vf3(uint64_t a2, void *a3)
{
    uint64_t rdi;
    uint32_t v1;
    uint8_t v2, v7, v10;
    uint64_t v3, v5, v6, v9;
    void *v4;
    struct s_1400f0ea0_0 *v8;
    uint8_t local_41;

    v1 = this->f0xc_32;
    if (v1 == 0) {
        v2 = 1;
        v3 = (rdi & 0xffffffffffffff00) | 1;
    } else {
        v4 = (void *)this->f0x10_64;
        v5 = (uint64_t)v1 << 3;
        v6 = 0;
        v3 = (rdi & 0xffffffffffffff00) | 1;
        v7 = 1;
        do {
            v8 = ((struct s_140086830_43 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v8 == NULL) goto continue_b6;
            local_41 = 0;
            v9 = sub_1400f0ea0(v8, a2, ((uint64_t)(&local_41)));
            v10 = local_41;
            if ((uint8_t)v9 == 0 && (v10 & 1) != 0) {
                *(uint8_t *)a3 = 1;
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v9);
            v7 = v7 & v10;
        continue_b6:
            v6 = v6 + 8;
        } while (v5 != v6);
        v2 = v7 & 1;
    }
    *(uint8_t *)a3 = *(uint8_t *)a3 | v2;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
