#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a30ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a31000.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a31080.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a31170.h"
#include "americas/src/sub_story/game/camera/camera_1430527d0.h"

void sub_141a30ed0(struct class_1463c0050 *a1, struct s_143059280_2 *a2, uint8_t a3)
{
    void *v1, *v12, *v13, *v14;
    uint16_t v2;
    uint64_t v3, v4, v5;
    uint8_t v6;
    uint32_t v7, v9, v10, v11;
    struct s_141a30ed0_32 *v8;
    uint64_t local_48;

    v1 = (void *)a1->f0x138_64;
    v2 = a1->f0x140_16;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (uint32_t)v2 << 2;
        local_48 = (uint64_t)a2;
        v5 = 0;
        v6 = 1;
        do {
            v7 = *(uint32_u *)(v1 + v5);
            if (v7 == 0x1ffff) goto continue_b9;
            v8 = *(ptr_u *)&g_14ab83d70;
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((v7 ^ v10) > 0x1ffff) goto continue_b9;
            v11 = v8->f0x30_32;
            if ((v10 & v11) != v11) goto continue_b9;
            v12 = (void *)v8->f0x0_64;
            if (v12 == NULL) goto continue_b9;
            v13 = v12 + v9 * v8->f0x8_32;
            if ((uint8_t)sub_141a31080(a1, *(uint32_u *)(v13 + 348)) == 0) {
                sub_141a31000(v13, 1);
                v6 = 0;
            }
            v14 = v13 + 523;
            *(uint8_t *)v14 = *(uint8_t *)v14 & 0xf3;
        continue_b9:
            v5 = v5 + 4;
        } while (v4 != v5);
        if ((v6 & 1) == 0) {
            if ((a1->f0x531_8 & 2) != 0) {
                return;
            }
            sub_141a31170(a1->f0x138_64, a1->f0x140_16, 0); return;
        }
        v1 = (void *)a1->f0x138_64;
        v3 = a1->f0x140_16;
    }
    sub_143059280(v1, v3, a2, a3, 0);
    return;
}
