#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"

int8_t sub_140047dc0(struct s_140047dc0_0 *a1, uint64_t a2, void *a3)
{
    uint16_t v1;
    uint64_t v2, v5;
    uint32_t v3, v4, v6, v10;
    uint8_t v7, v8;
    void *v9;

    if (a1->f0x1c_32 == 0) {
        v1 = a1->f0x6c_16;
        if (v1 == 1) {
            if ((uint32_t)a2 == 0) {
                v2 = v1;
                a2 = 0;
                *(uint32_u *)a3 = a2;
                return 1;
            }
            if (*(uint32_u *)(a1->f0x28_64 + 28) == (uint32_t)a2) {
                v2 = 0;
                a2 = 0;
                *(uint32_u *)a3 = a2;
                return 1;
            }
            return 0;
        }
        if (v1 > (uint32_t)a2) {
            v2 = v1;
            *(uint32_u *)a3 = a2;
            return 1;
        }
    } else {
        if ((uint32_t)a2 == -1) {
            return 0;
        }
        v3 = a1->f0x18_32;
        if (v3 == 0) {
            return 0;
        }
        v2 = a1->f0x20_64;
        v4 = v3 - 1;
        v5 = v4 & (uint32_t)a2;
        v6 = *(uint32_u *)(v2 + (v5 << 3));
        v7 = v6 != -1;
        v8 = v7;
        if (((v6 != (uint32_t)a2) & v7) == 1) {
            v9 = (void *)(v2 + 8);
            do {
                v5 = (uint32_t)(((uint64_t)v9 + (v5 << 3) - v2) >> 3) & v4;
                v10 = *(uint32_u *)(v2 + (v5 << 3));
                v8 = v10 != -1;
            } while (v10 != -1 && v10 != (uint32_t)a2);
        }
        if (v8 != 0) {
            a2 = *(uint32_u *)(v2 + (v5 << 3) + 4);
            *(uint32_u *)a3 = a2;
            return 1;
        }
    }
    return 0;
}
