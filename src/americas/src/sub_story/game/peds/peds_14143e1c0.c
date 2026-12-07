#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14143e1c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa60.h"
#include "americas/src/sub_story/game/audio/audio_144ede870.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"

void sub_14143e1c0(struct s_14143e1c0_0 *a1, uint8_t a2, uint64_t a3)
{
    uint32_t v1, v4, v7, v8;
    uint64_t v2, v3, v5, v10, v11;
    struct s_14143e1c0_32 *v6;
    void *v9, *v12;
    uint8_t v13, v14, v15, v16, v17, v18, v19;
    struct s_14143e1c0_33 *v20;

    if (a1->f0x58_32 != 1) {
        return;
    }
    v1 = a1->f0x60_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 << 2;
    v3 = 0;
    do {
        v4 = *(uint32_u *)((void *)a1 + v3 + 100);
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_b12;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 == NULL) goto continue_b12;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_b12;
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8) goto continue_b12;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_b12;
        v10 = sub_144d9fa40(*(uint32_u *)(v9 + (uint32_t)v5 * v6->f0x8_32 + 156));
        v11 = (uint64_t)((uint32_t)*(uint8_t *)&g_149099b10 << 1) * 3;
        v12 = (void *)(v10 + v11);
        v13 = *(uint8_t *)(v12 + 24);
        if (__builtin_expect(!!(v13 == 30), 0)) {
            v14 = *(uint8_t *)(v12 + 25);
            if (v14 != 30) {
                v15 = v14;
            } else {
                v16 = *(uint8_t *)(v12 + 26);
                if (v16 != 30) {
                    v15 = v16;
                } else {
                    v17 = *(uint8_t *)(v12 + 27);
                    if (v17 != 30) {
                        v15 = v17;
                    } else {
                        v18 = *(uint8_t *)(v12 + 28);
                        if (v18 != 30) {
                            v15 = v18;
                        } else {
                            v19 = *(uint8_t *)(v12 + 29);
                            if (v19 == 30) goto continue_b12;
                            v15 = v19;
                        }
                    }
                }
            }
        } else {
            v15 = v13;
        }
        v20 = *(ptr_u *)(v10 + ((uint64_t)v15 << 3) + 160);
        if (v20 != NULL && v20->f0x58_32 == 2) {
            sub_14143e300(v20, a1->f0x8_64, a2, a3);
        }
    continue_b12:
        v3 = v3 + 4;
    } while (v2 != v3);
    return;
}

void sub_14143e300(struct s_14143e300_0 *a1, void *a2, int8_t a3, uint64_t a4)
{
    uint8_t v1, v6, v9, v13;
    struct s_14143e300_32 *v2;
    void *v3, *v15;
    uint64_t v4, v7, v10, v11, v14;
    int32_t v5, v8, v12;
    uint32_t v16;

    if (__builtin_expect(!!(a1->f0xa4_8 != (uint8_t)a3), 1)) {
        return;
    }
    v1 = *(uint8_t *)(a2 + (a3 + (uint64_t)*(uint8_t *)&g_149e40e88 * 6) + 25);
    if (__builtin_expect(!!(v1 == 30), 0)) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)(a2 + ((uint64_t)v1 << 3) + 160);
    }
    v3 = (void *)a1->f0x8_64;
    if (*(uint64_u *)(*(uint64_u *)&g_149975a40 + 8) != v2->f0x1b0_64) {
        return;
    }
    if ((uint8_t)(v2->f0x1c6_8 - 1) < 3) {
        return;
    }
    if ((uint8_t)sub_144edeb80((void *)v2 + 56, 0) == 0) {
        return;
    }
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3 + 1;
    v5 = 0xff000000;
    do {
        v6 = *(uint8_t *)(a2 + ((v5 >> 24) + v4) + 24);
        v5 = v5 + 16777216;
    } while (v6 == 30);
    v7 = *(uint64_u *)(*(uint64_u *)(a2 + ((uint64_t)v6 << 3) + 160) + 24);
    v8 = 0xff000000;
    do {
        v9 = *(uint8_t *)(v3 + (int32_t)((v8 >> 24) + (uint32_t)v4) + 24);
        v8 = v8 + 16777216;
    } while (v9 == 30);
    v10 = *(uint64_u *)(*(uint64_u *)(v3 + ((uint64_t)v9 << 3) + 160) + 24);
    v11 = (uint64_t)((uint32_t)*(uint8_t *)&g_1499a9fe8 << 1) * 3 + 1;
    v12 = 0xff000000;
    do {
        v13 = *(uint8_t *)(v3 + ((v12 >> 24) + v11) + 24);
        v12 = v12 + 16777216;
    } while (v13 == 30);
    v14 = *(uint64_u *)(*(uint64_u *)(v3 + ((uint64_t)v13 << 3) + 160) + 24);
    v15 = (void *)sub_144d9fa60(*(uint32_u *)(*(uint64_u *)v3 + 156));
    v16 = ((uint8_t (*)(FD_ANYARGS))VCALL(v15, 20))(v15, a1->f0x10_8);
    sub_14143e490((void *)a1 + 24, v7, v10, v14, a1->f0xa5_8, v16, a4);
    return;
}

void sub_14143e490(struct s_14143e490_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint8_t a5, uint8_t a6, uint64_t a7)
{
    uint8_t v1, v2, v4, v5;
    struct s_14143e490_32 *v3;
    uint16_t v6;

    v1 = a6;
    v2 = a5;
    v3 = (struct s_14143e490_32 *)a7;
    a1->f0x0_64 = (uint64_t)sub_1448b4530;
    a1->f0x8_32 = 0;
    a1->f0xc_8 = v1;
    a1->f0xd_8 = 1;
    a1->f0x18_64 = a2;
    a1->f0x20_64 = a3;
    a1->f0x28_64 = a4;
    a1->f0x30_8 = v2;
    a1->f0x38_64 = 0;
    if (v3 != NULL) {
        v4 = atomic_add8((uint64_t)&a1->f0xa_8, 1);
        v5 = v4 + 1;
        *(ptr_u *)((void *)a1 + ((uint64_t)v5 << 3) + 8) = v3;
        v6 = atomic_add16((uint64_t)&v3->f0x8_16, 1);
    }
    sub_1450f6bb0(a1); return;
}
