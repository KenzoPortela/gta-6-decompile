#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436b53b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/peds/peds_1407f0910.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/camera/camera_1436957a0.h"
#include "americas/src/sub_story/game/scene/scene_1436b5d00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1446956c0.h"
#include "americas/src/sub_story/game/control/control_14469d1f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"

uint64_t class_1464af460::vf71(struct s_1401af510_1 *a2, void *a3)
{
    struct s_1436b53b0_32 *v1;
    uint64_t v2, v3, v4;
    struct s_1436b53b0_35 *v5;
    struct s_1413c4a40_0 *v6;
    struct s_14469d1f0_0 *v7;
    float v8, v9;
    uint32_t local_24;

    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    v1 = (struct s_1436b53b0_32 *)sub_144f200a0(this->f0x58_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = sub_144ef6280(v1->f0x9c_32);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 131) & 0x10) != 0 || (*(uint8_t *)(v2 + 271) & 0x10) != 0) {
            a2->f0x178_8 = 1;
        }
    }
    v3 = *(uint64_u *)a3 + 156;
    v4 = sub_144ef6280(*(uint32_u *)v3);
    if (v4 != 0) {
        if ((*(uint8_t *)(v4 + 131) & 0x20) != 0 || (*(uint8_t *)(v4 + 271) & 0x20) != 0) {
            a2->f0x178_8 = 1;
        }
    }
    v1 = (struct s_1436b53b0_32 *)sub_144da10f0(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v5 = (struct s_1436b53b0_35 *)sub_144da10f0(*(uint32_u *)v3);
    if (v5 == NULL) {
        return (uint64_t)v5;
    }
    v6 = (struct s_1413c4a40_0 *)sub_144f3ea40(((struct class_146628a10 *)(v5->f0x650_64)), 133);
    if (v6 == NULL) {
        return (uint64_t)v6;
    }
    v1 = (struct s_1436b53b0_32 *)sub_1407f0910(((struct class_146628a10 *)(*(uint64_u *)(((char *)((void *)v1)) + 1616))));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    local_24 = 0xbf800000;
    v7 = (struct s_14469d1f0_0 *)sub_1446956c0(((struct s_1436b5120_34 *)(v1)), &local_24);
    if ((uint8_t)(uint64_t)v7 == 0) {
        v7 = (struct s_14469d1f0_0 *)sub_1413c4a40(v6);
        if (v7 != NULL) {
            v7 = (struct s_14469d1f0_0 *)sub_14469d1f0(v7);
            if ((uint8_t)(uint64_t)v7 != 0) {
                a2->f0x1c0_32 = 12;
                a2->f0x1b1_8 = a2->f0x1b1_8 | 4;
            }
        }
    } else {
        a2->f0x1c0_32 = 16;
        a2->f0x168_8 = 1;
        v8 = as_f32(local_24);
        v9 = *(float_u *)(((char *)((void *)v1)) + 2340);
        a2->f0x114_f32 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == *(float_u *)(((char *)((void *)v1)) + 884)), insert128(0x40000000, as_u32(f32_fma(v8, 2.0f, -1.0f)), 0, 32), (uint128_t)as_u32(v8))), *(float_u *)(((char *)((void *)v1)) + 2344) - v9, v9);
    }
    a2->f0x17d_8 = 1;
    return (uint64_t)v7;
}
