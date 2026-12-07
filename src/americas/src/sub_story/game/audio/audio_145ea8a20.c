#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145ea8a20.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_1422b8610.h"

void sub_145ea8a20(struct s_145ea8a20_0 *a1, uint32_t a2, void *a3, void *a4)
{
    uint32_t v1, v6;
    void *v2, *v8, *v9;
    uint64_t v3, v4, v7, v13;
    struct s_145ea8a20_32 *v5;
    struct s_145ea8a20_33 *v10;
    int32_t v11, v12;

    *(uint32_u *)a4 = 0xffffffff;
    *(uint32_u *)a3 = 0xffffffff;
    v1 = a1->f0x1c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(v2 + v4);
        if (v5 != NULL) {
            if (v5->f0x70_32 == a2) {
                *(uint32_u *)a3 = (uint32_t)(v4 >> 3);
                v6 = a1->f0x1c_32;
                v7 = (uint64_t)v6 << 3;
                v8 = v2 + v7;
                if (v6 == 0) {
                    v9 = v8;
                } else {
                    do {
                        v9 = v2 + v7;
                        v10 = *(ptr_u *)(v9 - 8);
                        if (v10 != NULL && v10->f0x70_32 == a2) goto L_b13;
                        v7 = v7 - 8;
                    } while (v7 != 0);
                    v9 = v2;
                }
            L_b13:
                v11 = ~(uint32_t)(((uint64_t)v8 - (uint64_t)v9) >> 3) + v6;
                *(uint32_u *)a4 = v11;
                v12 = *(uint32_u *)a3;
                if (v12 > v11) break;
                v13 = (uint32_t)v12;
                for (;;) {
                    *(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)(uint32_t)v13 << 3)) + 120) = 1;
                    if ((int32_t)v13 < v11) {
                        v13 = (uint32_t)(v13 + 1);
                    } else {
                        break;
                    }
                }
                break;
            }
        }
        v4 = v4 + 8;
        if (v3 == v4) break;
    }
    return;
}
