#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145402ba0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14087f680.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"

void sub_145402ba0(struct s_145402ba0_0 *a1)
{
    void *v1, *v4, *v5, *v9, *v11, *v13;
    int64_t v2;
    uint64_t v3, v6, v7, v8, v10, v12;

    sub_14087f790(a1);
    a1->f0x170_32 = 0;
    a1->f0x174_8 = 0;
    a1->f0x60_8 = 1;
    a1->f0x66_8 = 1;
    a1->f0x94_8 = 1;
    v1 = (void *)a1->f0x178_64;
    if (v1 != NULL) {
        if ((int32_t)a1->f0x188_32 < 1) {
            a1->f0x188_32 = 0;
        } else {
            v2 = 0;
            do {
                v3 = a1->f0x178_64 + v2 * 40;
                sub_144e71130(*(uint32_u *)(v3 + 24));
                *(uint16_u *)(v3 + 30) = 0;
                *(uint32_u *)(v3 + 32) = 0;
                v4 = *(ptr_u *)v3;
                if (v4 == NULL) goto continue_b11;
                v5 = (void *)(v3 + 28);
                memset(v4, 0, (uint32_t)*(uint16_u *)v5 << 6);
                if (*(uint16_u *)v5 == 0) goto continue_b11;
                v6 = 0;
                v7 = 42;
                do {
                    v6 = v6 + 1;
                    v8 = *(uint64_u *)v3 + v7;
                    *(uint64_u *)(v8 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v8 = 0;
                    *(uint16_u *)(v8 - 2) = 0xffff;
                    v7 = v7 + 64;
                } while (v6 < *(uint16_u *)v5);
            continue_b11:
                v2 = v2 + 1;
            } while (v2 < (int32_t)a1->f0x188_32);
            v1 = (void *)a1->f0x178_64;
            a1->f0x188_32 = 0;
            if (v1 == NULL) goto L_b2;
        }
        v9 = v1 - 8;
        v10 = *(uint64_u *)v9;
        if (v10 != 0) {
            v11 = v1 - 40;
            v12 = (v10 << 3) + (v10 << 5);
            do {
                sub_144e510e0(v11 + v12);
                v12 = v12 - 40;
            } while (v12 != 0);
        }
        sub_140108890(v9);
    } else {
        a1->f0x188_32 = 0;
    }
L_b2:
    a1->f0x178_64 = 0;
    v13 = (void *)a1->f0x180_64;
    if (v13 != NULL) {
        VCALL(v13, 0)(v13, 1);
    }
    a1->f0x180_64 = 0;
    a1->f0x18c_8 = 0;
    return;
}
