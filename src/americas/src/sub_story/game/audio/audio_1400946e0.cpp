#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400946e0.h"
#include "americas/src/sub_story/game/audio/audio_144f25d40.h"

int32_t class_14639c3d0::vf6()
{
    uint16_t v1;
    uint64_t v2, v4, v5;
    void *v3, *v6;
    uint8_t local_40[8];

    this->f0x8_32 = 0;
    v1 = this->f0x28_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x20_64;
        v4 = (uint32_t)v1 << 3;
        v5 = 0;
        v2 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v3)) + v5);
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | ((uint8_t (*)(FD_ANYARGS))VCALL(v6, 6))(v6));
            VCALL(v6, 13)(v6, local_40);
            sub_144f26070(((struct s_1400947e0_0 *)(((char *)((void *)this)) + 8)), ((struct s_1400947e0_0 *)(local_40)));
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
