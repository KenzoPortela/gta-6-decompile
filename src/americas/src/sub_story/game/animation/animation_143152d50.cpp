#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143152d50.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"

int8_t class_14671a8b0::vf2(struct s_140014c60_34 *a2)
{
    void *v1, *v2, *v3;
    uint64_t v4;
    uint8_t local_58[64];

    if (a2->f0x18_64 == 0) {
        return 0;
    }
    if (this->f0x18_64 != 0) {
        *(v256_u *)local_58 = v256(0, 0, 0, 0);
        *(v256_u *)&local_58[32] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_58[20] = 0x3f800000;
        *(uint32_u *)&local_58[40] = 0x3f800000;
        v1 = (void *)this->f0x10_64;
        if (v1 != NULL) {
            v2 = *(ptr_u *)v1;
            if (((uint8_t (*)(FD_ANYARGS))VTCALL(v2, 1))(v1, a2, local_58, v2, 0x3f800000)   != 0) {
                v3 = (void *)this->f0x18_64;
                v4 = VCALL(v3, 1)(v3, a2, local_58);
                if ((uint8_t)v4 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
