#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a0fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/task/ai_1424d46d0.h"
#include "americas/src/sub_story/game/streaming/streaming_143699b90.h"
#include "americas/src/sub_story/game/streaming/streaming_143699eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_143699ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_14369a090.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

struct class_1464e4170 *class_1464e4170::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    this->ctor_2(0x32511354, a2, a3);
    this->vt = ((struct class_1464e4170_vtbl *)((void *)&g_1464e4170));
    return this;
}

struct class_1464e4170 *class_1464e4170::ctor_2(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4)
{
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(a2, a3, a4);
    this->vt = ((struct class_1464e4170_vtbl *)((void *)&g_1464e4170));
    return this;
}

int32_t sub_1436a1020(struct class_1464e3c50 *a1)
{
    struct s_1436a1020_32 *v1;
    uint32_t v2;

    v1 = (struct s_1436a1020_32 *)sub_144f200a0(a1->f0x58_32);
    if ((uint64_t)v1 != *(uint64_u *)&g_14ab56e38) {
        v2 = 457;
    } else if ((uint8_t)sub_144e52860(v1->f0x9c_32) == 0) {
        v2 = 77;
    } else {
        v2 = sub_1450718b0(v1, 1) == 0 ? (uint32_t)19 : 1;
    }
    return v2;
}

uint64_t class_1464e4170::vf71(struct s_1401af510_1 *a2, void *a3)
{
    uint64_t v1;
    void *v2;

    v1 = class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    v2 = ((char *)((void *)a2)) + 432;
    *(uint128_t *)v2 = *(uint128_t *)v2 | u128(0x400, 0x4c00);
    return v1;
}

void sub_1436a10b0(struct s_1436a10b0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x1f0_64;
    if (v1 == NULL) {
        return;
    }
    sub_140508870(v1, 13, 0); return;
}

struct class_1464e4690 *class_1464e4690::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_1464e4170 *)((struct class_1464e4170 *)this))->ctor_2(0x27b72dd8, a2, a3);
    this->vt = ((struct class_1464e4690_vtbl *)((void *)&g_1464e4690));
    return this;
}

int32_t class_1464e4690::vf74()
{
    uint32_t v1, v6;
    struct s_1436a1100_33 *v2;
    struct s_1436a1100_34 *v3;
    struct s_1436a1100_35 *v4;
    int32_t v5, v7, v9;
    struct s_1436a1100_36 *v8;

    v1 = *(uint32_u *)(((char *)(sub_144f200a0(this->f0x58_32))) + 156);
    v2 = (struct s_1436a1100_33 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        return 231;
    }
    if ((uint8_t)sub_14501bf10(v2) == 0) {
        return 231;
    }
    v3 = (struct s_1436a1100_34 *)v2->f0x898_64;
    if (v3 == NULL) {
        return 77;
    }
    v4 = (struct s_1436a1100_35 *)sub_14518cf60(v3->f0x9c_32);
    if (v4 == NULL) {
        return 77;
    }
    v5 = v4->f0x24_32;
    if (v5 < 1) {
        return 464;
    }
    v6 = 0;
    v7 = v5;
    do {
        v8 = (struct s_1436a1100_36 *)sub_1407abda0(((void *)(v4->f0x28_64)), v6);
        if (v8 == NULL) goto continue_b9;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v8, 8))(v8)   == 0) {
            if (v8->f0xa8_8 != 0) {
                return 465;
            }
            if (v8->f0x90_8 == 0) {
                if (v8->f0x91_8 != 1) {
                    return 466;
                }
            }
            return v8->f0x97_8 != 0 ? (uint32_t)31 : 1;
        }
        v7 = v4->f0x24_32;
    continue_b9:
        v9 = v6 + 1;
        v6 = v9;
    } while ((int32_t)v6 < v7);
    return 464;
}

struct class_1464da570 *class_1464da570::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    this->ctor_2(0x1346c61f, a2, a3);
    this->vt = ((struct class_1464da570_vtbl *)((void *)&g_1464da570));
    return this;
}

struct class_1464da570 *class_1464da570::ctor_2(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4)
{
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(a2, a3, a4);
    this->vt = ((struct class_1464da570_vtbl *)((void *)&g_1464da570));
    return this;
}

uint64_t sub_1436a1240(struct class_1464da570 *a1, struct s_1436a1240_1 *a2, void *a3)
{
    uint64_t v1;

    v1 = class_146488ca0__vf71((struct class_146488ca0 *)a1, a2, a3);
    a2->f0x1b1_8 = a2->f0x1b1_8 | 0x4c;
    return v1;
}

struct class_1464e3c50 *class_1464e3c50::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_1464da570 *)((struct class_1464da570 *)this))->ctor_2(0xd94d2591, a2, a3);
    this->vt = ((struct class_1464e3c50_vtbl *)((void *)&g_1464e3c50));
    return this;
}

int32_t class_1464e3c50::vf50(void *a2)
{
    uint64_t v1;
    struct s_1436a1290_33 *v2;
    struct s_1436a1290_34 *v3;

    v1 = sub_1436a1020(this);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = (struct s_1436a1290_33 *)sub_144dd7540(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v2 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_14501bf10(v2) == 0) {
        return 231;
    }
    v3 = (struct s_1436a1290_34 *)v2->f0x898_64;
    if (((v3 == NULL) | ((v2->f0x10_8 & 0x20) == 0)) == 0) {
        if (sub_144dc40b0(v3->f0x9c_32) == 0) {
            return 499;
        }
    }
    return 1;
}
