#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140747520.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1407478c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"

int8_t sub_140747520(struct s_140747520_0 *a1, struct s_140747520_1 *a2)
{
    struct class_1466cc990 *v1;
    uint32_t v2, v3, v4, v7, v9, v11, v12, v13;
    struct s_140747520_32 *v5, *v6;
    struct s_140747520_33 *v8, *v10;
    uint8_t v14, v17;
    uint128_t v15;
    v256_t v16;

    v1 = (struct class_1466cc990 *)sub_144f97130(512);
    ((struct class_1466cc990 *)(v1))->ctor();
    v2 = a2->f0x70_32;
    if (v2 == v1->f0x70_32) {
        v3 = a2->f0x74_32;
        if (v3 == v1->f0x74_32) goto L_14074755b;
        v4 = v3;
    } else {
        v4 = a2->f0x74_32;
    }
    v1->f0x70_32 = v2;
    v1->f0x74_32 = v4;
L_14074755b:
    v1->f0x78_64 = a2->f0x78_64;
    v1->f0x94_32 = a2->f0x94_32;
    v1->f0xa0_32 = a2->f0xa0_32;
    v5 = (struct s_140747520_32 *)a2->f0xa8_64;
    v6 = (struct s_140747520_32 *)v1->f0xa8_64;
    if (v6 != v5) {
        if (v5 != NULL) {
            v7 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v8 = (struct s_140747520_33 *)v5->f0x18_64;
            if (v8 != NULL) {
                v9 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
            }
            v6 = (struct s_140747520_32 *)v1->f0xa8_64;
        }
        if (v6 != NULL) {
            v10 = (struct s_140747520_33 *)v6->f0x18_64;
            v11 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v6, 0)(v6, 1);
            }
            if (v10 != NULL) {
                v12 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
                if (v12 == 1) {
                    VCALL(v10, 0)(v10, 1);
                }
            }
        }
        v1->f0xa8_64 = (uint64_t)v5;
    }
    v13 = a2->f0xc0_32;
    if (v13 != v1->f0xc0_32) {
        v1->f0xc0_32 = v13;
    }
    v1->f0xdc_32 = a2->f0xdc_32;
    v1->f0xfc_32 = a2->f0xfc_32;
    v1->f0x11c_32 = a2->f0x11c_32;
    v1->f0x138_64 = a2->f0x138_64;
    v1->f0x150_64 = a2->f0x150_64;
    v1->f0x168_64 = a2->f0x168_64;
    v14 = a2->f0x180_8;
    if (v14 != v1->f0x180_8) {
        v1->f0x180_8 = v14;
    }
    v15 = *(uint128_u *)(((char *)((void *)a2)) + 392);
    *(uint128_u *)(((char *)((void *)v1)) + 404) = *(uint128_u *)(((char *)((void *)a2)) + 404);
    *(uint128_u *)(((char *)((void *)v1)) + 392) = v15;
    *(v256_u *)(((char *)((void *)v1)) + 420) = *(v256_u *)&a2->f0x1a4_64;
    v16 = *(v256_u *)(((char *)((void *)a2)) + 452);
    *(v256_u *)(((char *)((void *)v1)) + 468) = *(v256_u *)(((char *)((void *)a2)) + 468);
    *(v256_u *)(((char *)((void *)v1)) + 452) = v16;
    sub_140747740(a1, v1);
    a1->f0x40_64 = a2->f0x1a4_64;
    a1->f0x50_64 = a2->f0x1ac_64;
    a1->f0x58_64 = a2->f0x1b4_64;
    a1->f0x48_64 = a2->f0x1bc_64;
    v17 = a2->f0x180_8;
    a1->f0xae_8 = v17;
    return v17;
}

void sub_140747740(struct s_140747740_0 *a1, struct class_1466cc990 *a2)
{
    bool v1;
    uint32_t v2, v3, v5, v7, v8, v9, v10, v13, v14, v16, v18;
    void *v4, *v6, *v11, *v15, *v17;
    struct class_1466cc990 *v12, *v19;
    uint64_t v20;
    uint32_t local_24;

    v1 = a2 == NULL;
    if (!v1) {
        v2 = a2->f0x70_32;
        v3 = *(uint32_u *)(*(uint64_u *)&g_14ab3ce88 + ((uint64_t)(v2 % *(uint32_u *)&g_14ab3ce90) << 2));
        if (v3 != -1) {
            v4 = *(ptr_u *)&g_14ab3ce78;
            v5 = v3;
            for (;;) {
                v6 = ((char *)(v4)) + (uint64_t)v5 * 12;
                if (*(uint32_u *)v6 == v2) break;
                v7 = *(uint32_u *)(((char *)(v6)) + 8);
                if (v7 == -1) goto L_b9;
                v5 = v7;
            }
            v8 = *(uint32_u *)(((char *)(v6)) + 4);
            if (v8 != -1) {
                v9 = v8 & 0x3fffff;
                if (v9 != 0x3fffff) {
                    v10 = *(uint32_u *)&g_14ab3ce04;
                    v11 = ((char *)((void *)a1)) + 220;
                    sub_1451d0a60(&local_24, ((v10 & 0x3f) << 22) | v9, v10);
                    sub_144fefc40(v11, local_24, (__clobbered_r8 & 0xffffffffffff0000) | 17);
                }
            }
        }
    }
L_b9:
    v12 = (struct class_1466cc990 *)a1->f0xc8_64;
    if (v12 != NULL) {
        v13 = v12->f0x70_32;
        v14 = *(uint32_u *)(*(uint64_u *)&g_14ab3ce88 + ((uint64_t)(v13 % *(uint32_u *)&g_14ab3ce90) << 2));
        if (v14 != -1) {
            v15 = *(ptr_u *)&g_14ab3ce78;
            v16 = v14;
            for (;;) {
                v17 = ((char *)(v15)) + (uint64_t)v16 * 12;
                if (*(uint32_u *)v17 != v13) goto continue_14074781f;
                if ((~*(uint32_u *)(((char *)(v17)) + 4) & 0x3fffff) == 0) break;
                sub_144fefc30(((char *)((void *)a1)) + 220);
                v12 = (struct class_1466cc990 *)a1->f0xc8_64;
                break;
            continue_14074781f:
                v18 = *(uint32_u *)(((char *)(v17)) + 8);
                if (v18 == -1) break;
                v16 = v18;
            }
            if (v12 == NULL) goto L_b19;
        }
        v12->vt->vf0_deleting_dtor(v12, 1);
        a1->f0xc8_64 = 0;
    }
L_b19:
    if (v1) {
        v19 = NULL;
    } else {
        v20 = a2->f0x1ac_64;
        a2->f0x138_64 = a2->f0x1a4_64;
        a2->f0x150_64 = v20;
        a2->f0x168_64 = a2->f0x1b4_64;
        v19 = (struct class_1466cc990 *)a1->f0xc8_64;
    }
    if (v19 != a2) {
        a1->f0xc8_64 = (uint64_t)a2;
        a1->f0xd0_8 = 0;
    }
    return;
}
