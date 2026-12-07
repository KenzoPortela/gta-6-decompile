#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1419f1d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fff60.h"
#include "americas/src/sub_story/game/network/network_141ca1fd0.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432edc20.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff6600.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"

void sub_1419f1d30(struct s_1419f1d30_0 *a1, uint32_t a2)
{
    struct s_1419f1d30_32 *v1;
    uint32_t v2, v3, v12;
    void *v4, *v8;
    struct class_1462e6510 *v5;
    struct s_1419f1d30_33 *v6;
    struct s_1419f1d30_34 *v7;
    uint8_t v9, v13;
    struct s_1419f1d30_35 *v10;
    uint64_t v11, v15, v17;
    struct s_1419f1d30_36 *v14;
    struct s_1419f1d30_37 *v16;

    if (a2 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v2 = a2 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) != (a2 & 0xfffe0000)) {
        return;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return;
    }
    v5 = ((struct class_1462e6510 *)(((char *)(v4)) + v1->f0x8_32 * v2));
    v6 = (struct s_1419f1d30_33 *)sub_14523f870(*(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156));
    if (v5 == NULL || v6 == NULL) {
        return;
    }
    v7 = (struct s_1419f1d30_34 *)sub_145050850(v6->f0x754_32, ((void *)(v6->f0x758_64)), 0xf8c4fcf4);
    if (v7 != NULL && (v7->f0x28_8 & 0x40) != 0) {
        return;
    }
    v8 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v9 = *(uint8_t *)(((char *)(v8)) + 52);
    v10 = (struct s_1419f1d30_35 *)sub_140ae0d70(((struct s_140ae0d70_0 *)(((char *)((void *)a1)) + 88)), v5, 1);
    if ((v9 & 1) != 0) {
        v11 = sub_14255fd10(((struct s_1400016d0_33 *)(v8)), v10->f0x20_32, v6->f0x28_64);
        v12 = v11;
        if ((uint8_t)v11 == (*(uint8_t *)(((char *)((void *)v5)) + 52) & 1)) goto L_b18;
    } else {
        if ((*(uint8_t *)(((char *)((void *)v5)) + 52) & 1) == 0) {
            ((struct class_1462e6510 *)(v5))->class_14633e180__vf41_off1(1, 0, 0); return;
        }
        v12 = 0;
    }
    ((struct class_1462e6510 *)(v5))->class_14633e180__vf60_off1(4, v12, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    if (sub_1450e1520(*(uint32_u *)(((char *)(v8)) + 156)) != 0) {
        v13 = (uint8_t)v12 ^ 1;
        v14 = (struct s_1419f1d30_36 *)v10->f0x0_64;
        if (v14 == NULL) {
            v15 = 0;
        } else {
            v15 = v14->f0x30_32;
        }
        sub_1432edec0(v15, ((struct s_1400016d0_33 *)(v8)), v6, v13);
    }
L_b18:
    if ((uint8_t)v12 == 0) {
        ((struct class_1462e6510 *)(v5))->class_14633e180__vf41_off1(1, 0, 0); return;
    }
    if ((uint8_t)sub_144ff6600(*(uint32_u *)(((char *)((void *)v5)) + 156)) != 0) {
        v16 = ((struct s_140007210_32 *)(*(ptr_u *)(((char *)((void *)v5)) + 56)));
        if (v16 != NULL) {
            v17 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v16->f0x8_64 != *(uint64_u *)(*(uint64_u *)(((char *)((void *)v5)) + 32) + 8));
            ((struct class_1462e6510 *)(v5))->class_14633e180__vf40_off1(0, 0, v17); return;
        }
    }
    v17 = 0;
    ((struct class_1462e6510 *)(v5))->class_14633e180__vf40_off1(0, 0, v17); return;
}
