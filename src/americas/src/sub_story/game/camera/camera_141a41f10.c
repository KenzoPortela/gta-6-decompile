#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141a41f10.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/frontend/frontend_14078ae40.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f5660.h"
#include "americas/src/sub_story/game/camera/camera_141a42080.h"
#include "americas/src/sub_story/game/camera/camera_141a420b0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/streaming/streaming_1454164a0.h"

uint64_t sub_141a41f10(struct s_141a41f10_0 *a1, struct s_141a41f10_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v5;
    void *v2;
    struct s_141a41f10_33 *v3;
    uint32_t v4;

    v1 = a3;
    v2 = (void *)a1 + v1 * 24;
    *(uint128_u *)(v2 + 184) = *(uint128_u *)a2;
    *(uint32_u *)(v2 + 200) = a4;
    if (a3 != 0) {
        v3 = (struct s_141a41f10_33 *)(v1 * 3);
    } else {
        v3 = (struct s_141a41f10_33 *)sub_141a41fd0(a1, a2);
    }
    if (a2->f0x0_64 == 0 || a2->f0x8_64 == 0) {
        return (uint64_t)v3;
    }
    v4 = *(uint32_u *)(a1->f0x10_64 + 156);
    v3 = (struct s_141a41f10_33 *)sub_144da28f0(v4);
    if ((uint8_t)(uint64_t)v3 != 0) {
        v3 = (struct s_141a41f10_33 *)sub_144da6540(v4);
        if (v3 != NULL) {
            v5 = v3->f0x10a8_64;
            if (v5 != 0) {
                return sub_141a41fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2000), v5);
            }
        }
    }
    return (uint64_t)v3;
}

int32_t sub_141a41fb0(struct s_140054d50_0 *a1, void *a2)
{
    struct s_141a41fb0_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499aaba8;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    return sub_144e7c6d0(a1, v3, v2);
}

uint64_t sub_141a41fd0(struct s_141a41fd0_0 *a1, struct s_1454164a0_2 *a2)
{
    void *v1, *v2;
    struct s_141a41fd0_33 *v3;
    struct s_141a41fd0_34 *v4;
    struct s_141a41fd0_35 *v5;
    struct s_141a41fd0_36 *v6;
    struct s_141a41fd0_37 *v7;
    uint8_t local_30[16];

    v1 = (void *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (void *)a1 + 352;
    sub_1414f56d0(v2);
    v3 = (struct s_141a41fd0_33 *)sub_1450ab0d0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = (struct s_141a41fd0_34 *)v3->f0x10_64;
    v5 = (struct s_141a41fd0_35 *)sub_140c59a70(v4->f0x60_32, v4->f0x68_64, a2);
    if (v5 == NULL) {
        v1 = (void *)v5;
    } else {
        v6 = (struct s_141a41fd0_36 *)v5->f0x78_64;
        if (v6 == NULL) {
            v1 = (void *)v6;
        } else {
            v7 = (struct s_141a41fd0_37 *)v6->f0x28_64;
            if (v7 == NULL) {
                v1 = (void *)v7;
            } else {
                sub_141a42080(v1 + 8144, local_30, *(uint32_u *)(v7->f0x10_64 + 48), v7->f0x20_32);
                v1 = (void *)sub_141a420b0(v2, local_30);
            }
        }
    }
    return (uint64_t)v1;
}
