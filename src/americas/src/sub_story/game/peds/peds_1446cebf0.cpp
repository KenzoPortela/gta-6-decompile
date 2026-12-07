#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446cebf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/scene/scene_14031a940.h"
#include "americas/src/sub_story/game/streaming/streaming_1405eb640.h"
#include "americas/src/sub_story/game/peds/peds_140ea58b0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/task/ai_141549f90.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/frontend/frontend_1419b9d50.h"
#include "americas/src/sub_story/game/peds/peds_1446cdc70.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t class_14666bba0::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (a2 == 3) {
            if (a3 == 1) {
                return 1;
            }
        } else {
            if (a2 == 2) {
                if (a3 == 2) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (a3 == 1) {
                    sub_1446ced30(this);
                } else {
                    if (a3 != 0) {
                        return 0;
                    }
                    sub_1446ced10(*(uint32_u *)(this->f0x10_64 + 156));
                }
                return 0;
            }
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 1) {
                return sub_1446cec70(this);
            }
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t sub_1446cec70(struct class_14666bba0 *a1)
{
    struct s_1446cec70_32 *v1;
    struct s_1446cec70_33 *v2;
    uint32_t v3;
    uint64_t v4, v5;

    v1 = (struct s_1446cec70_32 *)a1->f0x10_64;
    v2 = (struct s_1446cec70_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL || v2->f0x898_64 == 0) {
        return 1;
    }
    if ((uint8_t)sub_1446cedb0(v1, ((char *)((void *)a1)) + 260) == 0) {
        v3 = 1;
    } else {
        if ((uint8_t)sub_144e238f0(v1->f0x9c_32) == 0) {
            v4 = *(uint64_u *)&g_146df5b88;
            v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
            *(uint64_u *)&g_146df5b88 = v5;
            a1->f0x108_f32 = (float)(int32_t)((uint32_t)v5 & 0x7fff) * 6.103702e-5f;
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
        v3 = 0;
    }
    return v3;
}

void sub_1446ced10(uint32_t a1)
{
    sub_14158ea70(((struct s_1403c4850_0 *)(sub_144dd7540(a1) + 1232)), 0xaf37b3b4); return;
}

void sub_1446ced30(struct class_14666bba0 *a1)
{
    if ((uint8_t)sub_1446ced80(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        if (5.0f > a1->f0xd8_f32) {
            return;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
}

int8_t sub_1446ced80(uint32_t a1)
{
    struct s_1446ced80_32 *v1;
    uint8_t v2;

    v1 = (struct s_1446ced80_32 *)sub_144dd7540(a1);
    if (v1->f0x4dc_32 == 3) {
        v2 = 1;
    } else {
        v2 = v1->f0x4e0_32 == 0x8451f94f;
    }
    return v2;
}

int32_t sub_1446cedb0(struct s_1446cedb0_0 *a1, void *a2)
{
    struct s_1446cedb0_32 *v1;
    struct s_1446cedb0_33 *v2;
    struct s_1446cedb0_34 *v3;
    uint64_t v4, v10, v12, v13;
    struct s_1446cedb0_36 *v5;
    uint8_t v6;
    uint32_t v7, v9, v14;
    struct s_1446cedb0_37 *v8;
    int16_t v11;

    v1 = (struct s_1446cedb0_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1446cedb0_33 *)v1->f0x898_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1446cedb0_34 *)sub_144eb3780(v2->f0x9c_32);
    v4 = sub_1450e1d80(((struct s_1404e0980_0 *)(((char *)((void *)v3)) + 64)), a1);
    v5 = ((struct s_14031a940_35 *)(*(ptr_u *)(v2->f0x20_64 + 248)));
    v6 = v5->f0x844_8;
    if (v6 == 0) {
        return 0;
    }
    v7 = 0;
    do {
        v8 = (struct s_1446cedb0_37 *)sub_1450e1790(v2, v7);
        if (v8->f0x2c_32 != 0) goto continue_b5;
        if ((uint32_t)v4 != (uint32_t)sub_1450e1760(v8, 0, 0xffffffff)) goto continue_b5;
        v9 = *(uint32_u *)(((char *)(sub_140ea58b0(v3->f0x8_64, v3->f0xf40_32, v7))) + 32);
        v10 = sub_141549f90(v9);
        *(uint32_u *)a2 = v10;
        if ((uint32_t)v10 == -1) break;
        if (*(int16_u *)(v5->f0x0_64 + ((int64_t)(int32_t)v10 << 1)) < 0) break;
        if ((uint8_t)sub_144ec0400(((struct class_1462e6510 *)(v2)), (uint32_t)v10, 0, 0) == 0) {
            return 0;
        }
        v11 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(v2->f0x20_64 + 248) + ((int64_t)*(int32_u *)a2 << 1));
        if (v11 == -1) break;
        v12 = sub_144e25cf0(((struct class_146208640 *)(*(uint64_u *)(((char *)(sub_144e25990(v2->f0x9c_32))) + 24))), (uint32_t)v11);
        if ((uint16_t)v12 == 0xffff) break;
        v13 = sub_140f82610(v2->f0x9c_32, (uint16_t)v12);
        return ((uint64_t)(uint32_t)v13 & 0xffffffffffffff00) | ((uint8_t)v13 ^ 1);
    continue_b5:
        v14 = v7 + 1;
        v7 = v14;
    } while (v6 != v7);
    return 0;
}
