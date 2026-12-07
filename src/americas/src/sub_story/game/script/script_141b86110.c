#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141b86110.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/audio/audio_1451ab760.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"

void sub_141b86110(struct class_146627bd0 *a1)
{
    if (a1->f0x5c8_64 == 0) {
        a1->f0x5c8_64 = sub_141b86150(*(uint64_u *)&g_14ab73228, a1, a1->f0x5d0_32);
    }
    return;
}

uint64_t sub_141b86150(struct class_146627820 *a1, struct class_146627bd0 *a2, uint32_t a3)
{
    struct s_1451ab760_0 *v1;
    uint64_t v2, v4, v6, v8, v9, v13, v14;
    uint32_t v3, v11, v12;
    void *v5, *v7, *v15;
    struct s_141b86150_32 *v10;

    if (a2 == NULL) {
        return 0;
    }
    if (a3 > 0xfffffffd) {
        return 0;
    }
    v1 = (struct s_1451ab760_0 *)a1->f0x2758_64;
    if (v1 != NULL) {
        if ((uint32_t)sub_1451ab760(v1, a3) <= 1) {
            v2 = a1->f0x2758_64;
            v3 = a1->f0x2764_32;
            if (v3 == a1->f0x2760_32) {
                sub_145761eb0((void *)a1 + 0x2760, (v3 > 1 ? v3 >> 1 : 1) + v3);
                v4 = a1->f0x2764_32;
            } else {
                v4 = v3;
            }
            v5 = (void *)a1->f0x2768_64;
            a1->f0x2764_32 = v4 + 1;
            *(ptr_u *)(v5 + ((uint64_t)(uint32_t)v4 << 3)) = a2;
            if (v2 != 0) {
                return v2;
            }
        }
    }
    if (a1->f0x2764_32 == 0) {
        v2 = a1->f0x2758_64;
        if (a1->f0x2760_32 != 0) {
            v6 = 0;
        } else {
            sub_145761eb0((void *)a1 + 0x2760, 1);
            v6 = a1->f0x2764_32;
        }
        v7 = (void *)a1->f0x2768_64;
        a1->f0x2764_32 = v6 + 1;
        *(ptr_u *)(v7 + ((uint64_t)(uint32_t)v6 << 3)) = a2;
        if (v2 != 0) {
            return v2;
        }
        if (a1->f0x2764_32 == 0) goto L_b23;
    }
    v8 = 0;
    do {
        v9 = v8 << 3;
        v10 = *(ptr_u *)(a1->f0x2768_64 + v9);
        v11 = v10->f0x54_32;
        if (v11 != 5) {
            if (v11 != 4) goto continue_b19;
            if ((uint8_t)sub_1451cca70(v10->f0x50_16) == 0) goto continue_b19;
            v10 = *(ptr_u *)(a1->f0x2768_64 + v9);
        }
        if (v10->f0x63_8 != 1) {
            return 0;
        }
    continue_b19:
        v12 = a1->f0x2764_32;
        v8 = v8 + 1;
    } while (v8 < v12);
    if (v12 != 0) {
        v13 = 0;
        do {
            ((uint64_t (*)(FD_ANYARGS))sub_1401272f0)(*(uint64_u *)(a1->f0x2768_64 + (v13 << 3)), 0);
            v13 = v13 + 1;
        } while (v13 < a1->f0x2764_32);
    }
L_b23:
    a1->f0x2764_32 = 0;
    v2 = a1->f0x2758_64;
    if (a1->f0x2760_32 == 0) {
        sub_145761eb0((void *)a1 + 0x2760, 1);
        v14 = a1->f0x2764_32;
    } else {
        v14 = 0;
    }
    v15 = (void *)a1->f0x2768_64;
    a1->f0x2764_32 = v14 + 1;
    *(ptr_u *)(v15 + ((uint64_t)(uint32_t)v14 << 3)) = a2;
    return v2;
}
