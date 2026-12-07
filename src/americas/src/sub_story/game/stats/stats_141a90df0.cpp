#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141a90df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e27b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14144ee00.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/task/ai_142ddd060.h"
#include "americas/src/sub_story/game/streaming/streaming_142df0760.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/camera/camera_144fd5150.h"

void sub_141a90df0(void)
{
    uint32_t v1, v4, v6, v7, v12, v14;
    uint64_t v2, v3;
    struct s_141a90df0_32 *v5;
    void *v8, *v9, *v11, *v13;
    struct s_141a90df0_33 *v10;

    if (*(uint32_u *)&g_14ab769bc == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = v1;
        v3 = v2 << 2;
        v4 = *(uint32_u *)(*(uint64_u *)&g_14ab769c0 + v3);
        if (v4 != 0x1ffff) {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) == 0) {
                if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 != NULL) {
                        v9 = ((char *)(v8)) + v6 * v5->f0x8_32;
                        sub_141a910b0(((struct s_1400016d0_33 *)(v9)));
                        if ((uint8_t)sub_141a91050(((struct s_1400016d0_33 *)(v9))) != 0) {
                            v2 = *(uint32_u *)&g_14ab769bc;
                            goto continue_b13;
                        }
                        v10 = (struct s_141a90df0_33 *)sub_1401b01d0(*(uint32_u *)(((char *)(v9)) + 156));
                        if (v10 != NULL) {
                            v11 = (void *)v10->f0x10_64;
                            if (v11 != NULL) {
                                VCALL(v11, 41)(v11, v9);
                            }
                        }
                    }
                }
            }
        }
        v12 = *(uint32_u *)&g_14ab769bc - 1;
        if (v12 != v1) {
            v13 = *(ptr_u *)&g_14ab769c0;
            *(uint32_u *)(((char *)(v13)) + v3) = *(uint32_u *)(((char *)(v13)) + ((uint64_t)v12 << 2));
            v2 = *(uint32_u *)&g_14ab769bc - 1;
        }
        *(uint32_u *)&g_14ab769bc = v2;
        v1 = v1 - 1;
    continue_b13:
        v14 = v1 + 1;
        v1 = v14;
    } while (v1 < (uint32_t)v2);
    return;
}

void class_14637e0e0::vf41(struct s_1400016d0_33 *a2)
{
    sub_14144ee00(this);
    sub_141a90f20(this, 1, 0);
    if (this->f0x228_32 == 1) {
        sub_142df1870(this, a2); return;
    }
    return;
}

uint64_t sub_141a90f20(struct s_141a90f20_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1, v3, v4, v8;
    void *v2, *v5;
    uint32_t v6;
    struct s_141a90fb0_1 *v7;

    v1 = VCALL(a1, 34)(a1);
    v2 = (void *)a1->f0x18_64;
    if (v2 == NULL) {
        return v1;
    }
    v1 = VCALL(v2, 3)(v2, (uint32_t)v1);
    if (v1 == 0) {
        return v1;
    }
    v3 = VCALL(a1, 14)(a1);
    if (v3 == 0 || a3 != 0) {
        v1 = v3;
    } else {
        v4 = (uint32_t)(a2 ^ 1) << 4;
        v5 = (void *)(v1 + v4);
        v6 = *(uint32_u *)(((char *)(v5)) + 36);
        if (v6 == 0) {
            v1 = v4;
        } else {
            v7 = ((struct s_140214c90_1 *)(*(ptr_u *)(((char *)(v5)) + 40)));
            v8 = ((uint64_t)v6 << 2) + ((uint64_t)v6 << 3);
            do {
                v1 = sub_141a90fb0(a1, v7);
                v7 = ((struct s_140214c90_1 *)(((char *)((void *)v7)) + 12));
                v8 = v8 - 12;
            } while (v8 != 0);
        }
    }
    return v1;
}

uint64_t sub_141a90fb0(void *a1, struct s_141a90fb0_1 *a2)
{
    struct s_141a90fb0_32 *v1;
    struct s_140047dc0_0 *v2;
    uint64_t v3;
    uint32_t v4, v5;
    uint32_t local_4c;
    uint8_t local_48[24];
    uint8_t local_30[32];

    v1 = (struct s_141a90fb0_32 *)VCALL(a1, 71)(a1);
    if (v1 != NULL && v1->f0x30_8 == 4) {
        v2 = (struct s_140047dc0_0 *)class_1462e6510__vf82((struct class_1462e6510 *)v1);
        if (v2 == NULL) {
            v1 = (struct s_141a90fb0_32 *)v2;
        } else {
            local_4c = 0;
            v3 = sub_140047dc0(v2, a2->f0x0_32, &local_4c);
            if ((uint8_t)v3 == 0) {
                v1 = (struct s_141a90fb0_32 *)v3;
            } else {
                v4 = local_4c;
                *(ptr_u *)local_48 = v1;
                *(uint32_u *)&local_48[8] = v4;
                *(uint64_u *)&local_48[12] = a2->f0x0_64;
                v5 = a2->f0x8_32;
                *(ptr_u *)local_30 = local_48;
                *(ptr_u *)&local_30[8] = (void *)sub_142ddd060;
                *(ptr_u *)&local_30[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                *(uint32_u *)&local_48[20] = v5;
                v1 = (struct s_141a90fb0_32 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
            }
        }
    }
    return (uint64_t)v1;
}

int32_t sub_141a91050(struct s_141a91050_0 *a1)
{
    uint32_t v1;
    uint8_t v2, v5;
    uint64_t v3, v4, v6;

    v1 = a1->f0x30_32;
    v2 = (uint32_t)1 << ((uint8_t)v1 & 0x1f);
    if (((uint32_t)28 >> (v1 & 0x1f)) & 1) {
        v3 = ((uint64_t (*)(FD_ANYARGS))sub_144e258f0)(a1, 28);
        if (v3 == 0 && (a1->f0xb0_8 & 0x10) != 0) {
            v4 = __clobbered_rcx;
            v5 = 1;
        } else {
            v6 = VCALL(a1, 81)(a1);
            v4 = __clobbered_rcx;
            v5 = (uint8_t)v6 ^ 1;
        }
    } else {
        v4 = 1;
        v5 = v1;
    }
    return (v4 & 0xffffffffffffff00) | (((v2 & 0x1c) != 0) & v5);
}

void sub_141a910b0(struct s_141a910b0_0 *a1)
{
    struct s_141a910b0_32 *v1;

    if (((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1) {
        sub_1406e2d90(a1, 0);
        v1 = (struct s_141a910b0_32 *)sub_144e258f0(a1);
        if (v1 != NULL && v1->f0x170_64 == 0) {
            VCALL(v1, 138)(v1, 0, 0, 0, 0, 0);
        }
    }
    return;
}
