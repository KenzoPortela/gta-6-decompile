#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457be7b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/camera/camera_142fb0350.h"

int32_t sub_1457be7b0(struct s_1457be7b0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    int32_t v1, v7, v8;
    void *v2, *v9;
    uint64_t v3, v5, v6;
    struct s_1457be7b0_32 *v4;
    int64_t v10;

    v1 = a1->f0x2540_32;
    if (v1 > 0) {
        v2 = (void *)a1->f0x2538_64;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(v2 + (v3 << 3));
            if (v4 != NULL) break;
            v3 = v3 + 1;
            if ((uint32_t)v1 == v3) {
                v5 = 0;
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
        }
        v5 = 0;
        for (;;) {
            v6 = sub_142fbdb50(a1, (void *)v4 + 8, __noarg, a4);
            v4 = (struct s_1457be7b0_32 *)v4->f0x70_64;
            if (v4 == NULL) {
                v7 = a1->f0x2540_32;
                v8 = v3 + 1;
                if (v8 < v7) {
                    v9 = (void *)a1->f0x2538_64;
                    v10 = (int64_t)v8 + 1;
                    for (;;) {
                        v4 = *(ptr_u *)(v9 + (v10 << 3) - 8);
                        if (v4 != NULL) break;
                        if (v10 < v7) {
                            v10 = v10 + 1;
                        } else {
                            break;
                        }
                    }
                    v3 = v10 - 1;
                }
            }
            v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)v6);
            if (v4 == NULL) {
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            a4 = __clobbered_r9;
        }
    }
    v5 = 0;
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}
