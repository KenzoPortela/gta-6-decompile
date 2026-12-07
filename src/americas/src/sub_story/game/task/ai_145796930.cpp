#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145796930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/system/system_140af4ee0.h"
#include "americas/src/sub_story/game/task/ai_140af4f40.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/camera/camera_140bbff80.h"
#include "americas/src/sub_story/game/task/ai_1416792d0.h"
#include "americas/src/sub_story/game/task/ai_14167a6c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_14513c970.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/network/network_1456f4c80.h"
#include "americas/src/sub_story/game/renderer/renderer_145796710.h"

void sub_145796930(struct class_1465b4690 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v5, v9, v16, v18, v20;
    struct s_145796930_32 *v2;
    struct class_1465b46d0 *v3;
    struct s_1450caf90_0 *v4;
    void *v6, *v10;
    uint32_t v7, v11, v12, v14, v15, v17, v19;
    struct s_145796930_33 *v8;
    struct s_1453b7790_0 *v13;
    uint8_t local_48[16];
    uint8_t local_38[26];

    if (a1->f0x238_8 != 1) {
        sub_140af4ee0(a1, __noarg, __noarg, ((void *)(a4)));
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
    }
    v1 = a1->f0x28_64;
    if (v1 == 0) {
        sub_140af4ee0(a1, __noarg, __noarg, ((void *)(a4)));
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
    }
    if (a1->f0x23b_8 == 1) {
        v2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_149ab14a8));
        if (sub_14513c970(v2->f0x0_32, ((void *)(v2->f0x8_64)), v1) == 0) {
            a4 = __clobbered_r9;
            sub_140af4ee0(a1, __noarg, __noarg, ((void *)(a4)));
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
        }
        a1->f0x23b_8 = 0;
        sub_140004b40(((struct s_140004b40_0 *)(&g_1499ff400)));
        v3 = (struct class_1465b46d0 *)sub_14167a6c0();
        if (v3 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499ff400)));
            a4 = __clobbered_r9;
            sub_140af4ee0(a1, __noarg, __noarg, ((void *)(a4)));
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
        }
        v4 = (struct s_1450caf90_0 *)a1->f0x30_64;
        v5 = a1->f0x28_64;
        v3->vt = ((struct class_1465b46d0_vtbl *)((void *)&g_1465b46c0));
        v3->f0x8_32 = 2;
        v3->f0x18_64 = (uint64_t)v4;
        v3->f0x10_16 = (uint16_t)sub_1450caf90(v4, ((char *)((void *)v3)) + 24);
        sub_14057a230(((struct s_14057a230_0 *)(((char *)((void *)v3)) + 32)));
        v3->f0x200_64 = 0;
        v3->vt = ((struct class_1465b46d0_vtbl *)((void *)&g_1465b46d0));
        v3->f0x210_64 = v5;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499ff400)));
        sub_145796bd0(v3, ((struct s_1408fbca0_2 *)(((char *)((void *)a1)) + 80)));
        v6 = ((char *)((void *)a1)) + 576;
        v3->f0x200_64 = a1->f0x40_64;
        if (a1->f0x23c_8 == 1) {
            sub_145796710(v6, v3);
        } else {
            sub_1416799f0(v6, v3);
        }
    }
    *(uint64_u *)&local_38[8] = 0x1ffff00000002;
    *(uint32_u *)local_48 = 0;
    *(uint8_t *)&local_38[16] = 0;
    *(uint64_u *)&local_48[8] = 0;
    *(ptr_u *)local_38 = (void *)&g_1465b46d8;
    *(uint16_u *)&local_38[24] = 0;
    if ((uint8_t)sub_141679900(((char *)((void *)a1)) + 576, ((struct s_140014c20_0 *)(local_38)), ((uint64_t)(local_48)))   != 0) {
        v7 = *(uint32_u *)&local_38[12];
        if (v7 != 0x1ffff) {
            v8 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
            v9 = v7 & 0x1ffff;
            v10 = (void *)v8->f0x28_64;
            v11 = v8->f0x30_32;
            v12 = *(uint32_u *)(((char *)(v10)) + (v9 << 2));
            if ((((v12 ^ v7) > 0x1ffff) | ((~v12 & v11) != 0)) == 0 && v8->f0x0_64 != 0) {
                v13 = (struct s_1453b7790_0 *)a1->f0x38_64;
                if (v13 == NULL) {
                    v14 = v7;
                    v15 = v11;
                    v16 = *(uint16_u *)&local_38[24];
                } else {
                    sub_1453b7790(v13);
                    v16 = *(uint16_u *)&local_38[24];
                    v17 = *(uint32_u *)&local_38[12];
                    if (v17 == 0x1ffff) {
                        v8 = (struct s_145796930_33 *)__clobbered_r9;
                        v18 = 0;
                        goto L_b28;
                    }
                    v8 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                    v10 = (void *)v8->f0x28_64;
                    v9 = v17 & 0x1ffff;
                    v14 = v17;
                    v15 = v8->f0x30_32;
                }
                v19 = *(uint32_u *)(((char *)(v10)) + (v9 << 2));
                if ((v14 ^ v19) > 0x1ffff || (v19 & v15) != v15) {
                    v18 = 0;
                } else {
                    v18 = (uint32_t)v9 * v8->f0x8_32 + v8->f0x0_64;
                }
            L_b28:
                sub_140af4f70(a1, ((void *)(v18)), v16, ((uint64_t)v8 & 0xffffffffffffff00) | 1);
                sub_140bbff80(((char *)((void *)a1)) + 562);
                v20 = 2;
                goto L_b12;
            }
        } else {
            v8 = (struct s_145796930_33 *)__clobbered_r9;
        }
        sub_140af4ee0(a1, __noarg, __noarg, v8);
        v20 = 0;
    L_b12:
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v20);
    }
    ((struct class_146400d48 *)((struct class_146400d48 *)local_38))->ctor();
    if (*(uint32_u *)local_48 != 0) {
        for (;;) {
            sub_1453b77c0(((struct s_14075cca0_32 *)(local_48)));
            if (*(uint32_u *)local_48 == 0) break;
        }
    }
    return;
}

void sub_145796bd0(struct class_1465b46d0 *a1, struct s_145796bd0_1 *a2)
{
    void *v1;
    uint128_t v2;
    v256_t v3;

    v1 = ((char *)((void *)a1)) + 32;
    *(v256_u *)v1 = *(v256_u *)a2;
    *(uint128_u *)(((char *)((void *)a1)) + 76) = *(uint128_u *)(((char *)((void *)a2)) + 44);
    *(uint128_t *)(((char *)((void *)a1)) + 64) = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v2 = *(uint128_u *)(((char *)((void *)a2)) + 60);
    *(uint128_u *)(((char *)((void *)a1)) + 104) = *(uint128_u *)(((char *)((void *)a2)) + 72);
    *(uint128_u *)(((char *)((void *)a1)) + 92) = v2;
    *(v256_u *)(((char *)((void *)a1)) + 120) = *(v256_u *)(((char *)((void *)a2)) + 88);
    v3 = *(v256_u *)(((char *)((void *)a2)) + 152);
    *(v256_u *)(((char *)((void *)a1)) + 152) = *(v256_u *)(((char *)((void *)a2)) + 120);
    *(v256_u *)(((char *)((void *)a1)) + 184) = v3;
    a1->f0xe0_32 = a2->f0xc0_32;
    a1->f0xf4_32 = a2->f0xd4_32;
    *(uint128_u *)(((char *)((void *)a1)) + 228) = *(uint128_u *)(((char *)((void *)a2)) + 196);
    *(uint128_u *)(((char *)((void *)a1)) + 248) = *(uint128_u *)(((char *)((void *)a2)) + 216);
    a1->f0x108_32 = a2->f0xe8_32;
    a1->f0x10c_32 = a2->f0xec_32;
    a1->f0x120_64 = a2->f0x100_64;
    *(uint128_t *)(((char *)((void *)a1)) + 272) = *(uint128_t *)(((char *)((void *)a2)) + 240);
    a1->f0x130_64 = a2->f0x110_64;
    a1->f0x138_16 = a2->f0x118_16;
    if (v1 != a2) {
        sub_145302dc0(((char *)((void *)a1)) + 320, ((struct s_1400016d0_33 *)(a2->f0x120_64)));
        sub_140872980(((char *)((void *)a1)) + 328, ((struct s_1400016d0_33 *)(a2->f0x128_64)));
    }
    memcpy(((char *)((void *)a1)) + 336, ((char *)((void *)a2)) + 304, 147);
    a1->f0x1e4_32 = a2->f0x1c4_32;
    a1->f0x1e8_32 = a2->f0x1c8_32;
    a1->f0x1f4_32 = a2->f0x1d4_32;
    a1->f0x1ec_64 = a2->f0x1cc_64;
    return;
}
