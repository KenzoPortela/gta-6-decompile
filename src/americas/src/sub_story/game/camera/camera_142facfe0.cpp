#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142facfe0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_14159f6d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b54610.h"
#include "americas/src/sub_story/game/camera/camera_142f9fe60.h"
#include "americas/src/sub_story/game/camera/camera_142fad0e0.h"

int8_t class_1463b4f30::vf108(uint64_t a2)
{
    uint64_t v1, v4;
    int32_t v2, v6, v7;
    void *v3, *v8;
    struct s_142facfe0_32 *v5;
    int64_t v9;

    if (this->f0x2928_32 == 4) {
        return 1;
    }
    sub_142fad0e0(((struct class_1463b5c60 *)(this)), (a2 & 0xffffffffffffff00) | 1, 1);
    if ((this->f0x10_8 & 1) == 0) {
        return 1;
    }
    sub_141b54610(((struct class_1463b5c60 *)(this)), ((struct s_141b54610_1 *)(this->f0x2290_64)), 1, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    this->vt->vf111(this, 1);
    v1 = this->f0x18_64;
    if (!((v1 >> 13) & 1)) {
        v2 = this->f0x2540_32;
        if (v2 >= 1) {
            v3 = (void *)this->f0x2538_64;
            v4 = 0;
            for (;;) {
                v5 = ((struct s_142facfe0_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
                if (v5 != NULL) break;
                v4 = v4 + 1;
                if ((uint64_t)v2 == v4) goto L_b16;
            }
            do {
                sub_142fa0650(((struct class_1463b5c60 *)(this)), ((struct s_142fa0650_1 *)(((char *)((void *)v5)) + 8)));
                v5 = (struct s_142facfe0_32 *)v5->f0x70_64;
                if (v5 != NULL) continue;
                v6 = this->f0x2540_32;
                v7 = v4 + 1;
                if (v7 >= v6) continue;
                v8 = (void *)this->f0x2538_64;
                v9 = (int64_t)v7 + 1;
                for (;;) {
                    v5 = ((struct s_142facfe0_32 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3) - 8)));
                    if (v5 != NULL) break;
                    if (v9 < v6) {
                        v9 = v9 + 1;
                    } else {
                        break;
                    }
                }
                v4 = v9 - 1;
            } while (v5 != NULL);
            v1 = this->f0x18_64;
        }
    }
L_b16:
    this->f0x18_64 = v1 | 0x6000;
    sub_14159f760(((struct class_1463b5c60 *)(this)), 4);
    return 1;
}
