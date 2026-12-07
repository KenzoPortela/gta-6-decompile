#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412854e0.h"
#include "americas/src/sub_story/game/animation/animation_14136d220.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9310.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fff60.h"
#include "americas/src/sub_story/game/renderer/renderer_141415480.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536aba0.h"

void sub_1413f8f40(struct s_1413f8f40_0 *a1, int32_t a2)
{
    struct s_1413f8f40_32 *v1;
    uint64_t v2, v17, v19, v20;
    void *v3, *v9, *v10, *v11, *v13, *v15;
    struct s_1413f8f40_33 *v4;
    uint32_t v5, v7, v8, v23;
    struct s_1413f8f40_34 *v6;
    struct s_1413f8f40_35 *v12;
    struct s_1413f8f40_36 *v14;
    int16_t v16;
    struct s_1413f8f40_37 *v18;
    uint128_t v21, v22;
    struct s_1413f8f40_38 *v24;
    struct s_1413f8f40_39 *v25;
    struct s_1413b7360_0 *v26;
    uint32_t local_cc;
    uint8_t local_c8[32];
    uint8_t local_a8[107];

    if (a2 >= 2) {
        return;
    }
    v1 = (struct s_1413f8f40_32 *)a1->f0x10_64;
    v2 = ((uint64_t)(sub_1450e1520(v1->f0x9c_32)));
    if (v2 == 0) {
        return;
    }
    if (a2 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)a2 & 0x3f)) & 1) == 0) {
        v3 = (void *)&g_14ab6c948;
    } else {
        v3 = (void *)(v2 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)a2 << 2)) * 40 + 136);
    }
    v4 = ((struct s_1413f8f40_33 *)(*(ptr_u *)v3));
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x18_32;
    if (v5 == 0x1ffff) {
        return;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v7 = v5 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((~v8 & v6->f0x30_32) != 0) {
        return;
    }
    if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
        return;
    }
    v9 = (void *)v6->f0x0_64;
    if (v9 == NULL) {
        return;
    }
    v10 = ((char *)(v9)) + v7 * v6->f0x8_32;
    v11 = ((char *)(v10)) + 56;
    v12 = ((struct s_1413f8f40_35 *)(*(ptr_u *)v11));
    if (v12 == NULL || v12->f0x10_32 == 0) {
        return;
    }
    v13 = ((char *)(v10)) + 156;
    v14 = (struct s_1413f8f40_36 *)sub_1450ed6c0(*(uint32_u *)v13);
    if (v14 == NULL) {
        return;
    }
    if (v14->f0x14c_8 == 0) {
        return;
    }
    v15 = (void *)v14->f0x10_64;
    if (v15 == NULL || v15 != v1) {
        return;
    }
    v16 = v14->f0x148_16;
    v17 = v12->f0x100_64;
    ((struct class_1462e6510 *)((struct class_1462e6510 *)v10))->class_14633e180__vf41_off1(0, 0, 6);
    if (v17 != 0) {
        v18 = ((struct s_1413f8f40_37 *)(*(ptr_u *)v11));
        if ((v18->f0x19_8 & 0x10) == 0) {
            v18->f0x100_64 = v17;
        }
    }
    sub_14031ebd0(((struct class_1462e6510 *)(v10)), 256);
    sub_1413f91b0(((struct s_1413f8f40_33 *)(*(uint64_u *)v3)), &local_cc);
    v19 = sub_141415480(((struct s_1400016d0_33 *)(v10)), local_cc);
    sub_1413f9240(((struct s_1413f8f40_33 *)(*(uint64_u *)v3)), local_c8, (uint32_t)v19);
    v20 = a1->f0x10_64;
    v21 = *(uint128_t *)local_c8;
    *(uint8_t *)&local_a8[106] = 0;
    *(uint64_u *)local_a8 = v20;
    *(uint64_u *)&local_a8[8] = 0xffffffff00000000;
    *(uint16_u *)&local_a8[104] = 0;
    *(uint32_u *)&local_a8[16] = v16;
    *(uint64_u *)&local_a8[96] = 1024;
    *(uint128_t *)&local_a8[32] = 0;
    *(uint64_u *)&local_a8[48] = 0;
    *(uint64_u *)&local_a8[56] = 0x3f80000000000000;
    v22 = *(uint128_t *)&local_c8[16];
    *(uint32_u *)&local_a8[20] = v19;
    *(uint128_t *)&local_a8[64] = v22;
    *(uint128_t *)&local_a8[80] = v21;
    if ((uint8_t)sub_1412854e0(((uint64_t)(v10)), local_a8)   != 0) {
        v23 = *(uint32_u *)v13;
        v24 = (struct s_1413f8f40_38 *)sub_14504f500(v23);
        if (v24 != NULL) {
            v25 = (struct s_1413f8f40_39 *)sub_14536aba0(v23);
            v25->f0x280_8 = 1;
            sub_142563780(((struct s_142563780_0 *)(v25)));
            v24->f0x20_8 = v24->f0x20_8 | 0x20;
            v26 = (struct s_1413b7360_0 *)sub_144dd11e0(*(uint32_u *)v13);
            if (v26 != NULL) {
                sub_1413b7360(v26, ((struct s_1400016d0_33 *)(a1->f0x10_64)), 0, 0);
            }
        }
    }
    return;
}

void sub_1413f91b0(struct s_1413f91b0_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    struct s_142563760_2 *v2;
    struct s_1413f91b0_32 *v3;
    void *v6;

    if (a1 == NULL) {
        *(uint32_u *)a2 = 0;
        return;
    }
    v1 = a1->f0x18_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
        sub_142563760(a2, ((struct s_140001830_35 *)(a1->f0x38_64)), v2); return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) == 0) {
        if ((v5 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                v2 = (struct s_142563760_2 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156));
                sub_142563760(a2, ((struct s_140001830_35 *)(a1->f0x38_64)), v2); return;
            }
        }
    }
    v2 = NULL;
    sub_142563760(a2, ((struct s_140001830_35 *)(a1->f0x38_64)), v2); return;
}

void sub_1413f9240(struct s_1413f9240_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v4, v5;
    struct s_1413f92f0_2 *v2;
    struct s_1413f9240_32 *v3;
    void *v6;

    if (a1 == NULL) {
        *(uint64_u *)a2 = 0;
        *(uint64_u *)(((char *)(a2)) + 8) = 0x3f80000000000000;
        *(uint128_t *)(((char *)(a2)) + 16) = 0;
        return;
    }
    v1 = a1->f0x18_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
        sub_1413f92f0(a2, ((struct s_140001830_35 *)(a1->f0x38_64)), v2, a3); return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) == 0) {
        if ((v5 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                v2 = (struct s_1413f92f0_2 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156));
                sub_1413f92f0(a2, ((struct s_140001830_35 *)(a1->f0x38_64)), v2, a3); return;
            }
        }
    }
    v2 = NULL;
    sub_1413f92f0(a2, ((struct s_140001830_35 *)(a1->f0x38_64)), v2, a3); return;
}

void sub_1413f92f0(void *a1, struct s_1413f9310_1 *a2, struct s_1413f92f0_2 *a3, uint32_t a4)
{
    if (a3 == NULL) {
        sub_1413f9310(a1, a2, 0, a4); return;
    }
    sub_1413f9310(a1, a2, ((struct s_1400016d0_33 *)(a3->f0x340_64)), a4); return;
}
