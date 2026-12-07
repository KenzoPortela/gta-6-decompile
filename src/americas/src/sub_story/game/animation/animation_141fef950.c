#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141fef950.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

int32_t sub_141fef950(struct class_1465007f0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v3, v7, v10, v11;
    uint64_t v2, v5, v6, v13, v14, v15;
    void *v4, *v8, *v12;
    uint8_t v9;

    v1 = (uint32_t)sub_141111e30(a1, a2);
    if (v1 == -1) {
        return 0;
    }
    v2 = ((uint64_t)v1 << 5) + a1->f0x178_64;
    if (a3 != 0) {
        v3 = *(uint32_u *)(v2 + 12);
        if (v3 == 0) {
            return 0;
        }
        v4 = *(ptr_u *)(v2 + 16);
        v5 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3);
        v6 = 0;
        v7 = 0;
        do {
            v8 = v4 + v6;
            v9 = *(uint8_t *)(v8 + 8);
            v10 = v7;
            if ((uint32_t)sub_144dc06c0(*(uint32_u *)(v8 + 4)) >= a3) goto continue_b11;
            if (a4 == 0 || (v9 & 1) == 0) {
                v10 = v7 + 1;
            }
        continue_b11:
            v6 = v6 + 12;
            v7 = v10;
        } while (v5 != v6);
    } else if (a4 != 0) {
        v11 = *(uint32_u *)(v2 + 12);
        if (v11 == 0) {
            v7 = 0;
        } else {
            v12 = *(ptr_u *)(v2 + 16);
            v13 = ((uint64_t)v11 << 2) + ((uint64_t)v11 << 3);
            v14 = 0;
            v7 = 0;
            do {
                v15 = v14 + 12;
                v7 = v7 + (~*(uint32_u *)(v12 + v14 + 8) & 1);
                v14 = v15;
            } while (v13 != v14);
        }
    } else {
        v7 = *(uint32_u *)(v2 + 12);
    }
    return v7;
}
