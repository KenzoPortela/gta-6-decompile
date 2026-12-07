#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a75df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1407df690.h"
#include "americas/src/sub_story/game/scene/scene_1429688a0.h"
#include "americas/src/sub_story/game/audio/audio_1433a8200.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/network/network_14522cf70.h"

int8_t class_146607310::vf4(struct s_14004dc20_0 *a2)
{
    uint32_t v1;

    v1 = this->f0x14_32;
    return sub_140a75e20(((struct s_1401af390_1 *)(sub_144e6ea00(a2, this->f0x10_32))), v1);
}

int8_t sub_140a75e20(struct s_140a75e20_0 *a1, uint32_t a2)
{
    struct s_140a75e20_32 *v1;
    uint32_t v2, v9, v10, v14, v15;
    struct s_14522cf70_0 *v3;
    uint128_t v4;
    float v5;
    struct s_140a75e20_33 *v6;
    uint8_t v7;
    bool v8, v13, v18;
    struct s_140a75e20_36 *v11;
    struct s_140a75e20_37 *v12;
    struct s_140a75e20_38 *v16;
    struct s_140a75e20_35 *v17;
    struct s_140a75e20_34 *v19;
    uint32_t local_2c;

    if (a1 == NULL) {
        return 0;
    }
    sub_1407df9b0(&local_2c, ((struct class_1463e5de0 *)(a1->f0x20_64)));
    v1 = (struct s_140a75e20_32 *)sub_1407df9d0(local_2c);
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_14522cf70_0 *)sub_144e726b0(v2);
    if (v3 == NULL) {
        return 0;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_14522cf70)(v3,   &v4);
    v5 = as_f32((uint32_t)v4) * v1->f0x10_f32;
    v6 = (struct s_140a75e20_33 *)sub_144e59150(v2);
    if (v6 == NULL) {
        v7 = 1;
    } else {
        v7 = (v6->f0x2b_8 & 8) >> 3;
    }
    if (a2 > 4) {
        return 0;
    }
    switch ((uint64_t)a2) {
    case 0:
        v8 = v7 == 0;
        v9 = 0xe655bfe3;
        v10 = 0x7c2b331d;
        goto L_b9;
    case 1:
        v8 = v7 == 0;
        v9 = 0xf92d55cd;
        v10 = 0xbf5dbce6;
        goto L_b9;
    case 2:
        v11 = (struct s_140a75e20_36 *)((void * (*)(FD_ANYARGS))sub_140a75f90)(v7 != 0 ? (uint32_t)0x1933bccf : 0x13c8d1f6, 108);
        if (v11 == NULL) {
            return 0;
        }
        v12 = (struct s_140a75e20_37 *)v11->f0x8_64;
        if (!(*(float_u *)(((char *)((void *)v12)) + ((uint64_t)(v11->f0x4_32 - 1) << 4) + 8) >= v5)) {
            return 0;
        }
        if (v5 >= v12->f0x4_f32) {
            return 1;
        }
        return 0;
    case 3:
        v13 = v7 == 0;
        v14 = 0xd384a6bd;
        v15 = 0x7b116dee;
        break;
    case 4:
        v13 = v7 == 0;
        v14 = 0x34dd2523;
        v15 = 0xa18bf91e;
        break;
    default:
        __unreachable();
    }
    v16 = (struct s_140a75e20_38 *)((void * (*)(FD_ANYARGS))sub_140a75f90)(v13 ? v14 : v15, 108);
    if (v16 != NULL) {
        v17 = (struct s_140a75e20_35 *)v16->f0x8_64;
        v18 = !(v5 >= v17->f0x4_f32);
        return !v18;
    }
    return 0;
L_b9:
    v19 = (struct s_140a75e20_34 *)((void * (*)(FD_ANYARGS))sub_140a75f90)(v8 ? v9 : v10, 108);
    if (v19 == NULL) {
        return 0;
    }
    v17 = (struct s_140a75e20_35 *)v19->f0x8_64;
    v18 = !(*(float_u *)(((char *)((void *)v17)) + ((uint64_t)(v19->f0x4_32 - 1) << 4) + 8) >= v5);
    return !v18;
}

void *sub_140a75f90(uint32_t a1)
{
    struct s_140a75f90_32 *v1;

    if (a1 != 0) {
        v1 = (struct s_140a75f90_32 *)sub_1433ac2c0(a1);
        if (v1 != NULL) {
            return v1->f0x4_32 != 0 ? (void *)v1 : NULL;
        }
    }
    return NULL;
}
