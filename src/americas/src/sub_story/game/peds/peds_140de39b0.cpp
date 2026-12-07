#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140de39b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/peds/peds_1401bc890.h"
#include "americas/src/sub_story/game/peds/peds_140de3af0.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/camera/camera_1450c1380.h"

int32_t class_1465f8200::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140140740_3 *a4, uint64_t a5)
{
    uint32_t v1, v6, v10, v11;
    struct s_140de39b0_32 *v2;
    void *v3, *v5, *v8;
    uint64_t v4, v7;
    float v9;
    uint32_t local_2c;

    v1 = (uint32_t)((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf11(a2, a3, a4);
    local_2c = v1;
    if (v1 == 0) {
        v2 = (struct s_140de39b0_32 *)a5;
        v3 = (void *)(((uint32_t)this->f0xfc_16 & 0x1ff) + this->f0x18_64);
        v4 = ((struct class_1465f9120 *)(this))->sub_1450c1380(a3, ((struct s_140203450_3 *)(a4)), v2, ((uint64_t)(&local_2c)));
        sub_144ed3190(((struct class_1465f9850 *)(this)), 0, ((void *)(v4)));
        if (this->f0xb4_16 == 0xffff) {
            return local_2c;
        }
        v5 = *(ptr_u *)&g_14ab73aa0;
        if (v5 == NULL || *(uint64_u *)(((char *)(v5)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8) == 0) {
            return local_2c;
        }
        if (v2 != NULL) {
            v6 = v2->f0x4_32;
            if (v6 != 0) {
                v7 = 0;
                do {
                    v8 = ((char *)((void *)v2)) + (v7 << 3);
                    if (*(uint32_u *)(((char *)(v8)) + 8) != 0x5973b584) goto continue_b10;
                    v9 = *(float_u *)(((char *)(v8)) + 12);
                    if (v9 == 1.0f) {
                        this->f0x1f4_32 = 0;
                        break;
                    }
                continue_b10:
                    v7 = v7 + 1;
                } while (v6 != v7);
            }
        }
        sub_140de3af0(((struct s_140de3af0_0 *)(v3)), ((struct s_140001550_33 *)(((char *)((void *)this)) + 256)));
        if (this->f0x104_32 == 0) {
            return 7;
        }
        v10 = *(uint32_u *)(((char *)(v3)) + 127);
        if (v10 != 0) {
            this->f0x1f8_64 = this->vt->vf9(this, v10, 0, 0);
            v11 = 0;
        } else {
            v11 = 0;
        }
        return v11;
    }
    return v1;
}
