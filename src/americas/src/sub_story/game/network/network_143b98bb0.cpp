#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143b98bb0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_143b98b10.h"
#include "americas/src/sub_story/game/peds/peds_143b98cb0.h"

void class_146534f50::vf1(void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;
    uint64_t v2, v3, v6, v7, v11, v14, v15;
    uint16_t v4, v12;
    void *v5, *v8, *v13, *v16;
    struct s_143b98bb0_33 *v9;
    int32_t v10;
    struct s_143b98bb0_32 *v17;

    if ((int32_t)a3 < 0) {
        return;
    }
    v1 = this->f0x10_16;
    v2 = a3;
    if (v1 <= a3) {
        return;
    }
    if (v1 <= a4) {
        return;
    }
    if (a4 <= a3) {
        if (a4 >= a3) {
            return;
        }
        do {
            v3 = this->f0x8_64 + ((uint64_t)(uint32_t)v2 << 4);
            v4 = *(uint16_u *)(v3 + 8);
            if (v4 == 0) goto continue_b18;
            v5 = *(ptr_u *)v3;
            v6 = (uint32_t)v4 << 3;
            v7 = 0;
            do {
                v8 = ((char *)(v5)) + v7;
                v9 = ((struct s_140057c80_38 *)(*(ptr_u *)(((char *)(a2)) + ((int64_t)*(int32_u *)v8 << 3) + 48)));
                if (v9 != NULL) {
                    v9->f0x1c_32 = v9->f0x1c_32 - *(uint32_u *)(((char *)(v8)) + 4);
                    sub_143b98cb0(v9, a2);
                }
                v7 = v7 + 8;
            } while (v6 != v7);
        continue_b18:
            v10 = (uint32_t)v2 - 1;
            v2 = (uint32_t)v10;
        } while (v10 > (int32_t)a4);
    } else {
        do {
            v2 = v2 + 1;
            v11 = this->f0x8_64 + (v2 << 4);
            v12 = *(uint16_u *)(v11 + 8);
            if (v12 == 0) continue;
            v13 = *(ptr_u *)v11;
            v14 = (uint32_t)v12 << 3;
            v15 = 0;
            do {
                v16 = ((char *)(v13)) + v15;
                v17 = ((struct s_140057c80_38 *)(*(ptr_u *)(((char *)(a2)) + ((int64_t)*(int32_u *)v16 << 3) + 48)));
                if (v17 != NULL) {
                    v17->f0x1c_32 = v17->f0x1c_32 + *(uint32_u *)(((char *)(v16)) + 4);
                    sub_143b98cb0(v17, a2);
                }
                v15 = v15 + 8;
            } while (v14 != v15);
        } while ((int32_t)v2 < (int32_t)a4);
    }
    return;
}
