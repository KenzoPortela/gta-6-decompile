#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420da140.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_14131fe80.h"
#include "americas/src/sub_story/game/audio/audio_144f1e610.h"

int32_t class_1465fa2a0::vf6(void *a2)
{
    uint16_t v1;
    void *v2, *v3;
    uint64_t v4;
    int32_t v5, v9, v10;
    uint128_t v6, v8;
    uint8_t v7, v12;
    uint32_t v11;
    uint8_t local_2d;
    uint32_t local_2c;
    uint128_t local_28;

    v1 = this->f0xb4_16;
    if (v1 != 0xffff) {
        v2 = *(ptr_u *)&g_14ab73aa0;
        if (v2 != NULL) {
            v3 = *(ptr_u *)(((char *)(v2)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v3 != NULL) {
                v4 = v1 * *(uint32_u *)&g_14ab73a88;
                local_2d = 0;
                v5 = (uint32_t)sub_144f1eaf0(((struct class_1465f7e20 *)(((char *)(v3)) + v4)), &local_2d);
                local_28 = 0;
                sub_141320060(this, ((struct s_14007c4d0_32 *)(&local_28)), __noarg, __noarg);
                if ((int16_t)this->f0x1c0_16 > -1) {
                    v6 = local_28;
                    v7 = local_2d;
                    v8 = v_add32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                    v9 = v_add32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                    v10 = v5 < 0 ? v9 : (v7 != 0 ? v9 : (v5 < v9 ? v5 : v9));
                    if (v10 < 0) {
                        v11 = v5;
                        v12 = v7;
                    } else {
                        v11 = v10;
                        v12 = 0;
                    }
                } else {
                    v11 = v5;
                    v12 = local_2d;
                }
                local_2c = v11;
                if (a2 != NULL) {
                    *(uint8_t *)a2 = v12;
                }
                sub_144f1eac0(this->f0x30_64, this->f0xfe_8, &local_2c);
                return local_2c;
            }
        }
    }
    if (a2 == NULL) {
        return 0;
    }
    *(uint8_t *)a2 = 0;
    return 0;
}
