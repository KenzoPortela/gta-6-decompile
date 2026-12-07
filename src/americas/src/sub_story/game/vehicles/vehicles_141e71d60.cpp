#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e71d60.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b25210.h"
#include "americas/src/sub_story/game/system/system_145b34a40.h"
#include "americas/src/sub_story/game/animation/animation_145f062c0.h"

int32_t sub_141e71d60(void *a1)
{
    uint64_t v1, v10, v12, v19, v20, v26, v27;
    struct s_141e71d60_32 *v2, *v6;
    int32_t v3, v9;
    void *v4, *v13, *v17, *v23, *v29;
    int64_t v5, v28, v30;
    uint32_t v7, v8, v11, v16, v18, v24;
    struct s_141e71d60_33 *v14, *v15;
    struct s_141e71d60_34 *v21, *v22;
    struct s_141e71d60_35 *v25;
    uint8_t local_a1;
    uint8_t local_a0[20];
    uint8_t local_80[24];

    sub_145b25270(((struct s_140107cf0_0 *)(local_80)));
    ((struct class_1465c32c0 *)((struct class_1465c32c0 *)local_a0))->ctor();
    v1 = sub_145b25210(a1, ((struct class_1465c32c0 *)(local_a0)));
    v2 = (struct s_141e71d60_32 *)(uint64_t)(uint32_t)v1;
    if ((uint8_t)v1 == 0) {
        ((struct class_1465c32c0 *)((struct class_1465c32c0 *)local_a0))->dtor();
        return (uint64_t)v2;
    }
    local_a1 = v1;
    sub_140004b40(((struct s_140004b40_0 *)(&g_147be00a8)));
    v3 = *(uint32_u *)&local_a0[16];
    if (v3 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147be00a8)));
        v2 = (struct s_141e71d60_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | local_a1);
    } else {
        v4 = *(ptr_u *)&local_a0[8];
        v5 = 0;
        for (;;) {
            v6 = ((struct s_141e71d60_32 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
            if (v6 != NULL) break;
            v5 = v5 + 1;
            if (v3 == v5) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147be00a8)));
                v2 = (struct s_141e71d60_32 *)(((uint64_t)v6 & 0xffffffffffffff00) | local_a1);
                ((struct class_1465c32c0 *)((struct class_1465c32c0 *)local_a0))->dtor();
                return (uint64_t)v2;
            }
        }
        for (;;) {
            v7 = *(uint32_u *)&g_147be00d8;
            if (v7 != 0) {
                v8 = v7;
            } else {
                v9 = (uint32_t)sub_1400f6200(10);
                *(uint32_u *)&g_147be00d8 = v9;
                *(uint64_u *)&g_147be00d0 = sub_144f97130(v9 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v9 << 3);
                if (v9 != 0) {
                    v10 = 0;
                    do {
                        *(uint64_u *)(*(uint64_u *)&g_147be00d0 + (v10 << 3)) = 0;
                        v10 = v10 + 1;
                    } while ((uint32_t)v9 != v10);
                }
                *(uint8_t *)&g_147be00e7 = 1;
                v8 = v9;
            }
            v11 = v6->f0x0_32;
            v12 = v11 % v8;
            v13 = *(ptr_u *)&g_147be00d0;
            v14 = ((struct s_141e71d60_33 *)(*(ptr_u *)(((char *)(v13)) + (v12 << 3))));
            v15 = v14;
            while (v15 != NULL) {
                if (v11 == v15->f0x0_32) goto L_b30;
                v15 = (struct s_141e71d60_33 *)v15->f0xe8_64;
            }
            v16 = *(uint32_u *)&g_147be00e0 + 1;
            *(uint32_u *)&g_147be00e0 = v16;
            if (v16 != v8 || *(uint8_t *)&g_147be00e7 == 0) {
                v17 = v13;
            } else {
                v18 = (uint32_t)sub_1400f6200(v8);
                v19 = (uint64_t)v18 << 3;
                v17 = (void *)sub_144f97130((int32_t)v18 < 0 ? 0xffffffffffffffff : v19);
                memset(v17, 0, v19);
                v20 = 0;
                do {
                    v21 = ((struct s_141e71d60_34 *)(*(ptr_u *)(((char *)(v13)) + (v20 << 3))));
                    while (v21 != NULL) {
                        v22 = (struct s_141e71d60_34 *)v21->f0xe8_64;
                        v23 = ((char *)(v17)) + ((uint64_t)(v21->f0x0_32 % v18) << 3);
                        v21->f0xe8_64 = *(uint64_u *)v23;
                        *(ptr_u *)v23 = v21;
                        v21 = v22;
                    }
                    v20 = v20 + 1;
                } while (v20 != v8);
                *(uint32_u *)&g_147be00d8 = v18;
                if (v13 == NULL) {
                    v24 = v18;
                } else {
                    sub_144d9c130(((uint64_t)(v13)));
                    v24 = *(uint32_u *)&g_147be00d8;
                }
                *(ptr_u *)&g_147be00d0 = v17;
                v12 = v6->f0x0_32 % v24;
                v14 = ((struct s_141e71d60_33 *)(*(ptr_u *)(((char *)(v17)) + (v12 << 3))));
            }
            v25 = (struct s_141e71d60_35 *)sub_144f97130(240);
            if (v25 == NULL) {
                v26 = v12 << 3;
                *(ptr_u *)(((char *)(v17)) + v26) = v25;
                v15 = ((struct s_141e71d60_33 *)(*(ptr_u *)(*(uint64_u *)&g_147be00d0 + v26)));
            } else {
                v25->f0x0_32 = v6->f0x0_32;
                v25->f0x8_64 = (uint64_t)&g_1465c38b0;
                *(v256_u *)(((char *)((void *)v25)) + 16) = v256(0x3f800000, 0x3f800000, 0x3f800000, 0x3f800000);
                *(v256_u *)(((char *)((void *)v25)) + 48) = v256(0x3f800000, 0x3f800000, 0x3f800000, 0x3f800000);
                *(v256_u *)(((char *)((void *)v25)) + 80) = v256(0x3f800000, 0x3f800000, 0x3f800000, 0x3f800000);
                *(v256_u *)(((char *)((void *)v25)) + 112) = v256(0x3f800000, 0x3f800000, 0x3f800000, 0x3f800000);
                *(v256_u *)(((char *)((void *)v25)) + 144) = v256(0x3f800000, 0x3f800000, 0x3f800000, 0x3f800000);
                *(v256_u *)(((char *)((void *)v25)) + 176) = v256(0x3f800000, 0x3f800000, 0x3f800000, 0x3f800000);
                *(uint64_u *)(((char *)((void *)v25)) + 208) = 0x3f800000;
                *(uint64_u *)(((char *)((void *)v25)) + 216) = 0x3f8000003f800000;
                v25->f0xe0_64 = 0x3f800000;
                v25->f0xe8_64 = (uint64_t)v14;
                v27 = v12 << 3;
                *(ptr_u *)(((char *)(v17)) + v27) = v25;
                v15 = ((struct s_141e71d60_33 *)(*(ptr_u *)(*(uint64_u *)&g_147be00d0 + v27)));
            }
        L_b30:
            v15->f0x10_64 = v6->f0x10_64;
            v15->f0x18_64 = v6->f0x18_64;
            v15->f0x20_64 = v6->f0x20_64;
            v15->f0x28_64 = v6->f0x28_64;
            v15->f0x30_64 = v6->f0x30_64;
            v15->f0x38_64 = v6->f0x38_64;
            v15->f0x40_64 = v6->f0x40_64;
            v15->f0x48_64 = v6->f0x48_64;
            v15->f0x50_64 = v6->f0x50_64;
            v15->f0x58_64 = v6->f0x58_64;
            v15->f0x60_64 = v6->f0x60_64;
            v15->f0x68_64 = v6->f0x68_64;
            v15->f0x70_64 = v6->f0x70_64;
            v15->f0x78_64 = v6->f0x78_64;
            v15->f0x80_64 = v6->f0x80_64;
            v15->f0x88_64 = v6->f0x88_64;
            v15->f0x90_64 = v6->f0x90_64;
            v15->f0x98_64 = v6->f0x98_64;
            v15->f0xa0_64 = v6->f0xa0_64;
            v15->f0xa8_64 = v6->f0xa8_64;
            v15->f0xb0_64 = v6->f0xb0_64;
            v15->f0xb8_64 = v6->f0xb8_64;
            v15->f0xc0_64 = v6->f0xc0_64;
            v15->f0xc8_64 = v6->f0xc8_64;
            v15->f0xd0_64 = v6->f0xd0_64;
            v15->f0xd8_64 = v6->f0xd8_64;
            v15->f0xe0_64 = v6->f0xe0_64;
            v6 = (struct s_141e71d60_32 *)v6->f0xe8_64;
            if (v6 != NULL) continue;
            v28 = *(int32_u *)&local_a0[16];
            v29 = *(ptr_u *)&local_a0[8];
            v30 = (int32_t)v5;
            do {
                v5 = v30 + 1;
                if (v5 >= v28) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147be00a8)));
                    v2 = (struct s_141e71d60_32 *)(((uint64_t)v6 & 0xffffffffffffff00) | local_a1);
                    ((struct class_1465c32c0 *)((struct class_1465c32c0 *)local_a0))->dtor();
                    return (uint64_t)v2;
                }
                v6 = ((struct s_141e71d60_32 *)(*(ptr_u *)(((char *)(v29)) + (v30 << 3) + 8)));
                v30 = v5;
            } while (v6 == NULL);
        }
    }
    ((struct class_1465c32c0 *)((struct class_1465c32c0 *)local_a0))->dtor();
    return (uint64_t)v2;
}
