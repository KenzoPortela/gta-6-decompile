#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14235a120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/frontend/frontend_141b15990.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142307a10.h"
#include "americas/src/sub_story/game/streaming/streaming_142309db0.h"
#include "americas/src/sub_story/game/streaming/streaming_14237a7f0.h"
#include "americas/src/sub_story/game/scene/scene_1423906c0.h"
#include "americas/src/sub_story/game/control/control_1423c16e0.h"
#include "americas/src/sub_story/game/control/control_1423c1930.h"
#include "americas/src/sub_story/game/control/control_1423c1990.h"
#include "americas/src/sub_story/game/control/control_1423c19e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145841b30.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6500.h"
#include "americas/src/sub_story/game/streaming/streaming_145bbaf40.h"

struct s_14235a3a0_0 *sub_14235a120(struct s_14235a3a0_0 *a1, uint32_t a2)
{
    sub_14235a3a0(a1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 72);
    }
    return a1;
}

uint64_t sub_14235a150(void *a1)
{
    sub_14235a170(a1);
    return sub_14235a1c0(a1);
}

void sub_14235a170(void *a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = (uint64_t)a1;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_14235a200;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1458430e0(((struct s_1400262f0_0 *)(((char *)(a1)) + 2304)), local_20);
    return;
}

uint64_t sub_14235a1c0(void *a1)
{
    struct s_142209460_0 *v1;
    void *v2;
    uint64_t v3;

    v1 = (struct s_142209460_0 *)sub_1458a6500();
    v2 = ((char *)(a1)) + 2328;
    v3 = sub_142209460(v1, 17, ((struct s_142209460_2 *)(v2)));
    *(uint128_u *)v2 = 0;
    return v3;
}

uint64_t sub_14235a200(void *a1, struct s_14235a200_1 *a2)
{
    struct s_142309540_0 *v1;
    uint32_t local_c;

    v1 = ((struct s_14131c200_0 *)(*(ptr_u *)a1));
    local_c = a2->f0x8_32;
    sub_142309540(v1, &local_c);
    return sub_142307ab0(a2);
}

void sub_14235a230(struct s_1422fda60_0 *a1, struct s_14235a230_1 *a2)
{
    struct s_14235a230_32 *v1;
    uint32_t v2;
    uint8_t v3;
    uint64_t v4, v5;
    uint128_t v6;
    uint8_t local_58;
    uint8_t local_48[28];

    sub_1423c1860(local_48);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_48)   == 0) {
        sub_1423c1930(local_48);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_48)   == 0) {
            sub_1423c1990(local_48);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_48)   == 0) {
                sub_1423c19e0(local_48);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_48)   == 0) {
                    sub_142390ca0(local_48);
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_48)   == 0) {
                        return;
                    }
                    v1 = (struct s_14235a230_32 *)a2->f0x18_64;
                    if (v1 == NULL) {
                        return;
                    }
                    sub_14237a7f0(local_48);
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, local_48)   == 0) {
                        return;
                    }
                    v2 = v1->f0x8_32;
                    if (v2 == 0) {
                        return;
                    }
                    v3 = v1->f0x14_8;
                    sub_142309db0(((struct s_14014ede0_33 *)(local_48)), v1->f0x10_32);
                    local_58 = v3;
                    v4 = v2;
                    v5 = v2;
                } else {
                    v6 = *(uint128_u *)&a2->f0x18_64;
                    v4 = a2->f0x10_32;
                    *(uint128_u *)&local_48[12] = *(uint128_u *)(((char *)((void *)a2)) + 36);
                    *(uint128_t *)local_48 = v6;
                    local_58 = a2->f0x34_8;
                    v5 = v4;
                }
                sub_1423098a0(a1, v4, v5, local_48, local_58);
            } else {
                sub_142308a30(a1, a2->f0x10_32, a2->f0x14_8, a2->f0x15_8);
            }
        } else {
            sub_142308cf0(a1, a2->f0x10_8, a2->f0x11_8);
        }
    } else {
        sub_1422fda60(a1, a2->f0x10_32, a2->f0x14_8, 0);
    }
    return;
}

void sub_14235a3a0(struct s_14235a3a0_0 *a1)
{
    struct s_14235a3a0_32 *v1, *v2;
    bool v3;
    void *v4;
    struct s_14235a3a0_33 *v5;
    struct s_14235a3a0_34 *v6;
    struct s_14235a3a0_35 *v7, *v11;
    struct s_14235a3a0_36 *v8, *v10;
    struct s_14235a3a0_37 *v9;

    sub_14235a4b0(((struct s_141b15990_0 *)(a1)));
    v1 = (struct s_14235a3a0_32 *)a1->f0x938_64;
    if (v1 == NULL) {
        sub_145bbaf40(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 2304)));
        ((struct class_1461a9670 *)((struct class_1461a9670 *)a1))->dtor(); return;
    }
    v2 = (struct s_14235a3a0_32 *)atomic_cas64((uint64_t)&a1->f0x938_64, (uint64_t)v1, 0);
    v3 = v1 == v2;
    if ((uint64_t)v1 != (v3 ? (uint64_t)v1 : (uint64_t)v2)) {
        sub_145bbaf40(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 2304)));
        ((struct class_1461a9670 *)((struct class_1461a9670 *)a1))->dtor(); return;
    }
    v4 = ((char *)((void *)a1)) + 2328;
    v5 = (struct s_14235a3a0_33 *)v1->f0x18_64;
    for (; v5 != NULL; v5 = ((struct s_14235a3a0_33 *)(v5->f0x0_64))) {
        v6 = (struct s_14235a3a0_34 *)v5->f0x8_64;
        if (v6 == v4 && (uint64_t)v6 != v5->f0x18_64) {
            v5->f0x8_64 = v6->f0x10_64;
            v5->f0x28_8 = v5->f0x28_8 & 0xfe;
        }
    }
    v7 = (struct s_14235a3a0_35 *)v1->f0x0_64;
    if (v7 != v4) {
        v8 = (struct s_14235a3a0_36 *)v1->f0x8_64;
        if (v8 != v4) {
            v9 = (struct s_14235a3a0_37 *)a1->f0x928_64;
            *(ptr_u *)(a1->f0x930_64 + 16) = v9;
            v9->f0x18_64 = a1->f0x930_64;
            *(uint128_u *)&a1->f0x928_64 = 0;
        } else {
            v1->f0x8_64 = v8->f0x18_64;
            a1->f0x930_64 = 0;
            v10 = (struct s_14235a3a0_36 *)v1->f0x8_64;
            if (v10 != NULL) {
                v10->f0x10_64 = 0;
            }
        }
    } else {
        v1->f0x0_64 = v7->f0x10_64;
        a1->f0x928_64 = 0;
        v11 = (struct s_14235a3a0_35 *)v1->f0x0_64;
        if (v11 != NULL) {
            v11->f0x18_64 = 0;
        } else {
            v1->f0x8_64 = 0;
        }
    }
    v1->f0x10_64 = v1->f0x10_64 - 1;
    sub_145bbaf40(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 2304)));
    ((struct class_1461a9670 *)((struct class_1461a9670 *)a1))->dtor(); return;
}

void sub_14235a4b0(struct s_14235a4b0_0 *a1)
{
    sub_145bbaf80(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 2304)));
    a1->f0x940_64 = 0;
    return;
}
