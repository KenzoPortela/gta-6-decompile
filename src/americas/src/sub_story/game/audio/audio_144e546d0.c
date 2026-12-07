#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e546d0.h"
#include "americas/src/sub_story/game/audio/audio_14003f3f0.h"
#include "americas/src/sub_story/game/audio/audio_14003f470.h"
#include "americas/src/sub_story/game/audio/audio_140063cd0.h"

void sub_144e546d0(struct s_14003f470_0 *a1, void *a2)
{
    uint64_t v1, v4;
    struct s_144e546d0_32 *v2;
    uint16_t v3, v7;
    struct s_144e546d0_33 *v5;
    uint8_t v6;
    struct s_144e546d0_34 *v8;
    uint8_t local_158[48];

    *(ptr_u *)&local_158[40] = a2;
    v1 = 1;
    do {
        v1 = (uint32_t)v1 - 1;
        v2 = *(ptr_u *)(local_158 + (v1 << 3) + 40);
        if (v2->f0xf5_8 != 0) continue;
        v2->f0xf5_8 = 1;
        v3 = v2->f0x98_16;
        if (v3 == 0) continue;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2->f0x90_64 + (v4 << 3));
            if (v5->f0xf4_8 != 0) goto continue_b5;
            v6 = v5->f0xcd_8 + 1;
            v5->f0xcd_8 = v6;
            if (v5->f0xcb_8 == 0 || v5->f0xf8_8 != 0 || v6 != v5->f0xca_8) goto continue_b5;
            if (v5->f0xcc_8 == 0) {
                v7 = v5->f0xe4_16;
                v8 = (struct s_144e546d0_34 *)v5->f0x80_64;
                if ((v7 == 0 || (v7 & v8->f0x5e_16) != 0) && (v5->f0xe1_8 & v8->f0x70_8) == v5->f0xe2_8) {
                    sub_14003f470(a1, v5);
                }
                if ((uint32_t)v1 == 32) {
                    v1 = 32;
                } else {
                    *(ptr_u *)(local_158 + ((uint64_t)(uint32_t)v1 << 3) + 40) = v5;
                    v1 = (uint32_t)v1 + 1;
                }
            }
        continue_b5:
            v4 = v4 + 1;
        } while (v3 != v4);
    } while ((uint32_t)v1 != 0);
    return;
}
