#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d6e4e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"

int8_t sub_141d6e4e0(struct s_141d6e4e0_0 *a1, uint32_t a2, uint8_t a3)
{
    int16_t v1;
    void *v2, *v12;
    uint64_t v3, v4, v8, v9, v11;
    struct s_141d6e4e0_33 *v5;
    bool v6;
    uint8_t v7, v14;
    struct s_141d6e4e0_32 *v10;
    struct s_141d6e4e0_34 *v13;

    if (a1->f0x168_64 == 0) {
        return 0;
    }
    if ((int32_t)a2 <= -1) {
        v1 = a1->f0xb8_16;
        if (__builtin_expect(!!(v1 == 0), 1)) {
            return 0;
        }
        v2 = (void *)a1->f0xb0_64;
        if (a3 == 0) {
            v3 = ((uint64_t)v1 << 3) - 8;
            v4 = 0;
            for (;;) {
                v5 = *(ptr_u *)(v2 + v4);
                v6 = v5->f0xf8_32 == 1;
                v7 = v6;
                if (v6) {
                    return v7;
                }
                if (v3 != v4) {
                    v4 = v4 + 8;
                } else {
                    break;
                }
            }
            return v7;
        }
        v8 = (uint32_t)v1 << 3;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v2 + v9);
            if (v10->f0xf8_32 != 1) goto continue_b6;
            v11 = sub_140ae4040(v10->f0x18_64);
            if ((uint8_t)v11 != 0) {
                return 1;
            }
        continue_b6:
            v9 = v9 + 8;
        } while (v8 != v9);
        return 0;
    }
    if (a1->f0xb8_16 > a2) {
        v12 = (void *)a1->f0xb0_64;
        v13 = *(ptr_u *)(v12 + ((uint64_t)a2 << 3));
        v14 = v13->f0xf8_32 == 1;
        if ((a3 & v14) != 1) {
            return v14;
        }
        return sub_140ae4040(v13->f0x18_64);
    }
    return 0;
}
