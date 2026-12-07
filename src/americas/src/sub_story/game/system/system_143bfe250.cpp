#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143bfe250.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"

void sub_143bfe250(struct s_143bfe250_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v13;
    void *v2;
    uint64_t v6, v7, v8, v9, v12;
    struct s_143bfe250_32 *v10;
    struct s_143bfe250_33 *v11;
    bool v14;

    v1 = a1->f0x10_32;
    v2 = (void *)a1->f0x18_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 == v6) {
        return;
    }
    v8 = v6 + 16;
    v9 = v7 + 16;
    do {
        v10 = ((struct s_143bfe250_32 *)(*(ptr_u *)(((char *)(v2)) + v9 + 8)));
        if (v10 != NULL) {
            v11 = (struct s_143bfe250_33 *)v10->f0x8_64;
            if (v11 != NULL) {
                v12 = *(uint64_u *)(v11->f0xb0_64 + 72);
                if (v12 != 0) {
                    ((struct class_1462e6510 *)((struct class_1462e6510 *)v12))->class_14633e180__vf60_off1(7, a2, 0);
                }
            }
        }
        if (v4 == v3) {
            v13 = v3;
            goto continue_b20;
        }
        v13 = v4 + 1;
        for (;;) {
            v14 = v13 == v3;
            if (v13 >= v3) {
                if (v14) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 272 + (v13 & 0xf)))) goto continue_b20;
            v13 = v13 + 1;
        }
        v13 = v3;
    continue_b20:
        v9 = (uint64_t)(v13 >> 4) * 272 + (uint8_t)(v13 << 4) + 16;
        v4 = v13;
    } while (v9 != v8);
    return;
}
