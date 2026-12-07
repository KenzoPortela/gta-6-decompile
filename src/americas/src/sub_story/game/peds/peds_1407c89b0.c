#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407c89b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_14012a9a0.h"
#include "americas/src/sub_story/game/camera/camera_14012ac40.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/task/ai_140769570.h"
#include "americas/src/sub_story/game/renderer/renderer_1407c8cc0.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"

void sub_1407c89b0(struct s_1407c89b0_0 *a1, uint8_t a2)
{
    struct s_1407c89b0_32 *v1;
    struct s_1407c89b0_33 *v2;
    void *v3, *v4;
    struct s_1407c89b0_36 *v5;
    int8_t v6;
    uint64_t v7;
    struct s_1407c89b0_35 *v8;
    struct s_14103fa80_0 *v9;

    v1 = (struct s_1407c89b0_32 *)a1->f0x8_64;
    v2 = (struct s_1407c89b0_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (void *)v2->f0x10c0_64;
    }
    if (*(uint8_t *)(v3 + 4736) != 1 || *(uint8_t *)(v3 + 4737) == 1) {
        v4 = (void *)a1 + 3936;
        if ((uint8_t)sub_14501bbd0(a1->f0xfc0_32, a1->f0x1010_8) != 0) {
            if ((uint8_t)sub_140769570(v1) != 0 && a1->f0x16bc_8 >= 192) {
                return;
            }
            v5 = (struct s_1407c89b0_36 *)sub_144de7c70(a1->f0xfc0_32);
            v6 = a1->f0x16b0_8;
            if (v6 < 0) {
                a1->f0x16b0_8 = v6 & 0x7f;
                if (v5 != NULL) {
                    v7 = sub_144fa0d70(v5->f0x9c_32);
                    if (v7 != 0) {
                        *(uint128_t *)(v7 + 96) = 0;
                    }
                }
            }
            sub_14012ae30((void *)a1 + 4512, v4);
            a1->f0x1700_64 = *(uint64_u *)&g_14abbef40;
            a1->f0x16bc_8 = a1->f0x16bc_8 | 2;
            a1->f0x1708_8 = 0;
            if ((uint8_t)sub_14351a020(a1, 1) != 0) {
                sub_14351a0c0(a1);
            }
        }
        if ((uint8_t)sub_141039b80(v1) != 0) {
            sub_1407c8cc0(a1, a2);
            if (a2 != 0) {
                v8 = (struct s_1407c89b0_35 *)sub_144da6540(v1->f0x9c_32);
                if (v8 == NULL) {
                    v9 = NULL;
                } else {
                    v9 = (struct s_14103fa80_0 *)v8->f0x10b0_64;
                }
                sub_141041590(v9, 1);
                sub_14103fa80(v9);
            }
        }
        if (a1->f0x13d1_8 == 1) {
            sub_14351a0d0(a1, 0, 0, 0);
            a1->f0x13d4_32 = 0;
        }
        sub_144fdb460(v4);
        *(uint128_t *)((void *)a1 + 5152) = 0;
        *(v256_u *)((void *)a1 + 5088) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 5104) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 5568) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 5584) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 5632) = v256(0, 0, 0, 0);
        *(uint64_u *)((void *)a1 + 4848) = 0x4880000048800000;
        *(uint64_u *)((void *)a1 + 4856) = 0x4880000046a8c000;
        *(uint64_u *)((void *)a1 + 4896) = 0x4880000048800000;
        *(uint64_u *)((void *)a1 + 4904) = 0x4880000046a8c000;
        a1->f0x1310_32 = 0;
        a1->f0x1340_32 = 0;
        a1->f0x15f0_32 = 0;
        a1->f0x16b3_8 = a1->f0x16b3_8 & 0xfd;
        a1->f0x16e0_64 = 0;
        a1->f0xf52_8 = 0;
        sub_1407c8ca0(*(uint64_u *)(sub_144da6540(v1->f0x9c_32) + 4280));
        a1->f0x1744_8 = 0;
        a1->f0x1658_32 = 0;
        a1->f0x16e8_32 = 0;
        a1->f0x16b0_8 = a1->f0x16b0_8 & 0x9f;
        a1->f0x15b8_8 = 0;
        a1->f0x15bc_8 = 0;
        a1->f0x1434_8 = 0;
        a1->f0x16b1_8 = a1->f0x16b1_8 & 0xfe;
        a1->f0x16b2_8 = 0;
        a1->f0x13d0_8 = 0;
        a1->f0x13d2_8 = 0;
        a1->f0x1678_32 = 0;
        sub_1407c8c80(a1);
        sub_1407c8c60(a1); return;
    }
    return;
}

void sub_1407c8c60(struct s_1407c8c60_0 *a1)
{
    a1->f0x1344_8 = 0;
    *(uint128_t *)((void *)a1 + 4944) = 0;
    return;
}

void sub_1407c8c80(struct s_1407c8c80_0 *a1)
{
    a1->f0x12e0_16 = 0;
    *(uint128_t *)((void *)a1 + 4816) = 0;
    return;
}

void sub_1407c8ca0(struct s_1407c8ca0_0 *a1)
{
    a1->f0xe33_16 = 0;
    a1->f0xe35_8 = 0;
    a1->f0xe37_8 = 0;
    return;
}
