#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143735490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/peds/peds_140216220.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/task/ai_140bca140.h"
#include "americas/src/sub_story/game/task/ai_141154e20.h"
#include "americas/src/sub_story/game/task/ai_141157e30.h"
#include "americas/src/sub_story/game/frontend/frontend_1419992b0.h"
#include "americas/src/sub_story/game/audio/audio_1419fe400.h"
#include "americas/src/sub_story/game/task/ai_1449c6ed0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/task/ai_145dafbd0.h"
#include "americas/src/sub_story/game/task/ai_145dafc30.h"

void sub_143735490(struct s_143735490_0 *a1, uint64_t a2)
{
    sub_1437354c0(((struct s_1400016d0_33 *)(a1->f0x0_64)), (a2 & 0xffffffffffffff00) | a1->f0x8_8, ((struct class_1466a9750 *)(a1->f0x10_64)), a1->f0x18_32, a1->f0x1c_32);
    return;
}

void sub_1437354c0(struct s_1437354c0_0 *a1, uint32_t a2, struct s_1437354c0_2 *a3, float a4, uint32_t a5)
{
    uint32_t v1, v2, v6, v7, v8, v10, v12;
    struct s_1437354c0_32 *v3;
    struct s_1437354c0_33 *v4;
    struct s_1437354c0_34 *v5;
    uint64_t v9, v11, v13, v15, v16, v17, v20;
    bool v14;
    struct s_141154e20_0 *v18;
    uint8_t v19;
    uint64_t local_58;
    uint64_t local_50;

    v1 = a5;
    local_58 = (uint64_t)a3;
    v2 = a1->f0x9c_32;
    v3 = (struct s_1437354c0_32 *)sub_144fe39f0(v2);
    if (v3 != NULL) {
        v4 = (struct s_1437354c0_33 *)sub_1451a56d0(((struct class_146628a10 *)(v3->f0x78_64)));
        if (v4 != NULL && (v4->f0xd0_32 & 0x7ff) == 466) {
            sub_1449c6ed0(((struct s_1449c6ed0_0 *)(v4)));
            if (a3 == NULL) {
                return;
            }
            ((struct class_146385340 *)((struct class_146385340 *)((uint64_t)a3 + 752)))->dtor();
            ((struct class_1466c1a00 *)((struct class_1466c1a00 *)a3))->dtor();
            v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v6 = ((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32;
            v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
            v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
            v9 = v5->f0x20_64;
            v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
            v11 = v8 & 0x1ffff;
            v12 = v8 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | v12;
                v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v11) + 0x100000000);
                v14 = v9 == v13;
                if (v9 != v13) {
                    v9 = v14 ? v9 : v13;
                } else {
                    break;
                }
            }
            if (v5->f0x18_64 == 0) {
                return;
            }
            sub_140189080(v5, a3); return;
        }
    }
    if ((uint8_t)a2 != 0) {
        v15 = ((uint64_t)(sub_144dc4490(v2)));
        if (v15 != 0) {
            v16 = v15 + 0x3d38;
            sub_140bca730(((void *)(v16)), 1, 3, 0);
            sub_140bca730(((void *)(v16)), 0, 3, 0);
            sub_140bca730(((void *)(v16)), 2, 3, 0);
            sub_140bca730(((void *)(v16)), 11, 3, 0);
            sub_140bca730(((void *)(v16)), 10, 3, 0);
            sub_140bca730(((void *)(v16)), 3, 3, 1);
            sub_140bca730(((void *)(v16)), 5, 3, 1);
        }
    }
    a3->f0x284_32 = as_u32(a4);
    a3->f0x288_32 = v1;
    local_50 = 0;
    v17 = sub_1408a52a0(a1, &local_50);
    v18 = (struct s_141154e20_0 *)local_50;
    if (((uint8_t)v17 & (v18 != NULL)) == 0) {
        sub_143735780(&local_58);
        return;
    }
    v19 = (uint8_t)sub_1450c99a0((uint32_t)((int32_t)(a3->f0xd0_32 << 21) >> 21));
    if (v19 > 3) {
        sub_143735780(&local_58);
        return;
    }
    switch ((uint64_t)v19) {
    case 0:
        v20 = sub_141154e20(v18, a3);
        break;
    case 1:
        v20 = ((int32_t (*)(FD_ANYARGS))sub_145dafbd0)(v18, a3);
        break;
    case 2:
        v20 = ((int32_t (*)(FD_ANYARGS))sub_145dafc30)(v18, a3);
        break;
    case 3:
        v20 = sub_141157e30(v18, a3);
        break;
    default:
        __unreachable();
    }
    if ((uint8_t)v20 != 0) {
        return;
    }
    sub_143735780(&local_58);
    return;
}

void sub_143735780(void *a1)
{
    struct class_1466c1a00 *v1;
    struct s_143735780_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    uint64_t v6, v8, v10;
    bool v11;

    v1 = ((struct class_1466c1a00 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        *(uint64_u *)a1 = 0;
        return;
    }
    ((struct class_146385340 *)((struct class_146385340 *)((uint64_t)v1 + 752)))->dtor();
    ((struct class_1466c1a00 *)(v1))->dtor();
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v5 & 0x1ffff;
    v9 = v5 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v6 == v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, v1);
    }
    *(uint64_u *)a1 = 0;
    return;
}
