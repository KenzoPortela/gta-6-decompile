#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144166960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1414eb7c0.h"
#include "americas/src/sub_story/game/camera/camera_14199c0b0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1457f3760.h"

void sub_144166960(struct s_144166960_0 *a1, uint32_t a2, uint8_t a3)
{
    int32_t v1;
    void *v2, *v5, *v7, *v9, *v10, *v12;
    uint64_t v3, v4, v8;
    struct s_144166960_32 *v6;
    uint32_t v11;
    struct s_1450cb0e0_0 *v13;

    v1 = a1->f0x184_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x188_64;
    v3 = (int64_t)v1 - 1;
    for (;;) {
        v4 = v3 << 3;
        v5 = v2 + v4;
        v6 = *(ptr_u *)v5;
        if (v6 == NULL) goto continue_144166994;
        if (*(uint32_u *)(v6->f0x10_64 + 8) != a2) goto continue_144166994;
        if (a3 != 0) {
            sub_1457f3760(v6, v5);
        } else {
            sub_1414eb7c0(v6);
        }
        if (*(uint64_u *)v5 != 0) {
            return;
        }
        v7 = (void *)a1->f0x188_64;
        v8 = a1->f0x184_32;
        v9 = v7 + (v8 << 3);
        v10 = v7 + v4 + 8;
        if (v10 != v9) {
            do {
                sub_14199c0b0(v10 - 8, *(uint64_u *)v10);
                v10 = v10 + 8;
            } while (v10 != v9);
            v8 = a1->f0x184_32;
            v7 = (void *)a1->f0x188_64;
        }
        v11 = (uint32_t)v8 - 1;
        a1->f0x184_32 = v11;
        v12 = v7 + ((uint64_t)v11 << 3);
        v13 = *(ptr_u *)v12;
        if (v13 != NULL) {
            sub_1450cb0e0(v13, v12);
        }
        *(uint64_u *)v12 = 0;
        return;
    continue_144166994:
        if (v3 + 1 > 1) {
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    return;
}
