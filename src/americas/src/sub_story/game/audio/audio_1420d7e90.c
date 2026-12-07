#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d7e90.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140018350.h"
#include "americas/src/sub_story/game/task/ai_1406a8720.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"
#include "americas/src/sub_story/game/audio/audio_144fb9a80.h"
#include "americas/src/sub_story/game/physics/physics_145181df0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_1420d7e90(struct class_1465f9580 *a1, uint128_t a2)
{
    uint64_t rbx;
    uint32_t v1, v2, v3, v4, v9, v11, v12;
    uint16_t v5;
    void *v6, *v7, *v8, *v13, *v14;
    int32_t v10, v17;
    uint64_t v15, v16;
    struct s_1420d7e90_32 *v18;
    uint8_t local_168[256];
    uint8_t local_68[16];

    v1 = a1->f0x184_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = 1;
        v4 = v1;
        do {
            v5 = *(uint16_u *)((void *)a1 + ((int64_t)(int32_t)v2 << 1) + 180);
            if (v5 == 0xffff) goto continue_b7;
            v6 = *(ptr_u *)&g_14ab73aa0;
            if (v6 == NULL) goto continue_b7;
            v7 = *(ptr_u *)(v6 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v7 == NULL) goto continue_b7;
            v8 = v7 + v5 * *(uint32_u *)&g_14ab73a88;
            sub_144ead240(v8, a2);
            v9 = ((uint32_t)a1->f0xfe_8 >> 4) & 3;
            rbx = (rbx & 0xffffffffffffff00) | ((a1->f0xf8_8 & 0x20) >> 5);
            v10 = (uint32_t)sub_144de14c0(v8, sub_145181df0(a1->f0x7c_16), (uint32_t)rbx, 0, v9);
            if (v10 > 1) {
                return v10;
            }
            v4 = a1->f0x184_32;
            v3 = v10 == 0 ? (uint32_t)v10 : v3;
        continue_b7:
            v11 = v2 + 1;
            v2 = v11;
        } while (v2 < v4);
        if (v3 != 1) {
            return 0;
        }
    }
    if (a1->f0x168_32 != 0) {
        return 1;
    }
    __chkstk();
    *(ptr_u *)&local_68[8] = local_168;
    *(uint64_u *)local_68 = 32;
    sub_144ddb830(a1, 12, local_68);
    v12 = *(uint32_u *)&local_68[4];
    if (v12 == 0) {
        return 1;
    }
    v13 = *(ptr_u *)&local_68[8];
    v14 = (void *)a1 + 296;
    v15 = (uint64_t)v12 << 3;
    v16 = 0;
    for (;;) {
        v17 = a1->f0x168_32;
        v18 = *(ptr_u *)(v13 + v16);
        a1->f0x168_32 = v17 + 1;
        sub_144fb9a80(v14 + ((int64_t)v17 << 1), v18->f0x12e_16);
        v16 = v16 + 8;
        if (v15 == v16) {
            return 1;
        }
    }
}
