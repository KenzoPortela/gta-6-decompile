#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438bbed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_1419a5950.h"
#include "americas/src/sub_story/game/audio/audio_1419a78b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141bca850.h"
#include "americas/src/sub_story/game/task/ai_1438bbd90.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_145238e40.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_1438bbed0(struct class_146516e30 *a1)
{
    struct s_1438bbed0_32 *v1;
    int32_t v2;
    struct s_14529f360_0 *v3;
    struct s_1438bbed0_33 *v4;
    uint64_t v5, v6;
    struct s_1438bc1a0_0 *v7, *v10;
    void *v8;
    uint32_t v9;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1438bbed0_32 *)a1->f0x10_64;
    v2 = a1->f0x128_32;
    if (v2 < 0) {
        v3 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    } else {
        v4 = (struct s_1438bbed0_33 *)sub_144f02e60((uint32_t)v2);
        if (v4 == NULL) {
            v3 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
        } else {
            v5 = ((uint64_t)(sub_144e23ca0(v4->f0xe80_32, v1)));
            v3 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
            if ((uint8_t)v5 != 0) {
                if (a1->f0x120_64 == 0) {
                    v6 = 0;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
                    sub_144ecf9b0(); return;
                }
                ((void * (*)(FD_ANYARGS))sub_140004b40)(&g_14abbf350, 0);
                v7 = (struct s_1438bc1a0_0 *)a1->f0x120_64;
                v8 = ((char *)((void *)a1)) + 288;
                v9 = 0;
                goto L_b14;
            }
        }
    }
    if (v3 != NULL) {
        if ((uint8_t)sub_1407fb410(v3, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 304))) != 0) {
            v10 = (struct s_1438bc1a0_0 *)a1->f0x120_64;
            goto L_b10;
        }
    }
    v10 = (struct s_1438bc1a0_0 *)a1->f0x120_64;
    if ((uint8_t)sub_1438bc1a0(v10) == 0) {
        sub_144ecf9b0(); return;
    }
L_b10:
    if (v10 == NULL) {
        v6 = 3;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
        sub_144ecf9b0(); return;
    }
    ((void * (*)(FD_ANYARGS))sub_140004b40)(&g_14abbf350, 3);
    v7 = (struct s_1438bc1a0_0 *)a1->f0x120_64;
    v8 = ((char *)((void *)a1)) + 288;
    v9 = 3;
L_b14:
    if (v7 != NULL) {
        sub_1452dfd90(v7, v8);
    }
    *(uint64_u *)v8 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    v6 = v9;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
    sub_144ecf9b0(); return;
}

void sub_1438bbfe0(struct class_146516e30 *a1)
{
    int32_t v1;
    struct s_1438bbfe0_32 *v2;
    struct s_1438bbfe0_33 *v3;
    uint32_t v4;
    struct s_1438bbfe0_34 *v5;
    struct s_1438bbfe0_35 *v6;
    uint8_t v7;
    uint8_t local_58[12];
    uint8_t local_48[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x128_32;
    if (v1 >= 0) {
        v2 = (struct s_1438bbfe0_32 *)a1->f0x10_64;
        v3 = (struct s_1438bbfe0_33 *)sub_144f02e60((uint32_t)v1);
        if (v3 != NULL) {
            if ((uint8_t)sub_144e23ca0(v3->f0xe80_32, v2) != 0) goto L_b9;
        }
        v4 = v2->f0x9c_32;
        v5 = (struct s_1438bbfe0_34 *)sub_144e59150(v4);
        v6 = (struct s_1438bbfe0_35 *)sub_145238e40(v4);
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v7 = v6->f0x14_32 == 6;
        }
        if (v7 == 0 && (v5->f0x10_32 & 4) == 0) {
            *(ptr_u *)local_48 = local_58;
            *(ptr_u *)&local_48[8] = (void *)sub_1438bbd90;
            *(ptr_u *)local_58 = v2;
            *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
            *(uint32_u *)&local_58[8] = v1;
            *(ptr_u *)&local_48[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
        }
    L_b9:
        a1->f0x128_32 = 0xffffffff;
    }
    a1->f0x12d_8 = 0;
    sub_144ecf9b0();
    return;
}

void sub_1438bc0c0(struct class_1463fa7c0 *a1)
{
    struct s_1438bc0c0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465169f0 *)((struct class_1465169f0 *)v10))->ctor();
            *(uint8_t *)(((char *)(v10)) + 320) = 0;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1438bc160(struct class_146516e30 *a1)
{
    struct s_1438bc160_33 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1438bc160_33 *)sub_144f02de0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL || v1->f0x18_32 == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
    }
    sub_144ecf9b0(); return;
}

int8_t sub_1438bc1a0(struct s_1438bc1a0_0 *a1)
{
    if (a1 == NULL) {
        return 1;
    }
    return sub_144e23920(a1->f0x9c_32);
}
