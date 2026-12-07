#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141859190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/text/text_140341f90.h"
#include "americas/src/sub_story/game/renderer/renderer_140369730.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/camera/camera_140ddecd0.h"
#include "americas/src/sub_story/game/network/network_1419e4ba0.h"
#include "americas/src/sub_story/game/scene/scene_142123cf0.h"
#include "americas/src/sub_story/game/peds/peds_1424aebc0.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/script/script_1453d5d80.h"
#include "americas/src/sub_story/game/renderer/renderer_145b69bf0.h"

int32_t class_146685a80::vf47()
{
    struct class_146685a80 *self = this;
    uint32_t v1, v6, v8;
    uint64_t v2, v11, v13;
    uint8_t v3, v7;
    struct s_140369730_0 *v4;
    struct s_140661930_0 *v5;
    struct s_141859190_32 *v9;
    void *v10;
    struct s_141859190_34 *v12;
    uint32_t local_cc;
    uint32_t local_c8;
    uint8_t local_c4[12];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];

    v1 = (uint32_t)((struct class_1466851e0 *)((struct class_1466851e0 *)self))->vf47();
    if (((uint8_t (*)(FD_ANYARGS))self->vt->vf66)(self, 0)   != 0) {
        if ((uint8_t)sub_1418593b0(((struct s_14023e560_33 *)(self->f0x8_64))) != 0) {
            v2 = sub_140662aa0(((struct class_1466857a0 *)(self)));
            *(v256_u *)local_58 = v256(0, 0, 0, 0);
            *(v256_u *)local_78 = v256(0, 0, 0, 0);
            v3 = (uint8_t)v2 ^ 1;
            sub_1418593d0(((struct s_14023e560_33 *)(self->f0x8_64)), &local_c8);
            sub_142797850(((struct s_14001b020_1 *)(local_c4)), local_c8, 29, v3, ((uint64_t)(local_78)), ((uint64_t)(local_58)));
            self->f0x42c_32 = *(uint32_u *)&local_c4[8];
            self->f0x424_64 = *(uint64_u *)local_c4;
            if ((uint8_t)sub_140369730(((struct s_1401807d0_0 *)(((char *)((void *)self)) + 1060))) == 0) {
                return 5;
            }
            v4 = ((struct s_1401807d0_0 *)(((char *)((void *)self)) + 1060));
        } else {
            if ((uint8_t)sub_1406618f0(((struct s_14023e560_33 *)(self->f0x8_64))) == 0) {
                return v1;
            }
            v5 = (struct s_140661930_0 *)self->f0x8_64;
            sub_141859400(v5, ((struct class_1463cd830 *)(self->f0x48_64)), &local_cc, *(uint64_u *)(self->f0x118_64 == 0 ? (uint64_t)v5 + 56 : (uint64_t)&self->f0x118_64));
            v6 = local_cc;
            if (v6 == 0) {
                return v1;
            }
            v7 = (uint8_t)sub_140662aa0(((struct class_1466857a0 *)(self))) ^ 1;
            *(v256_u *)local_98 = v256(0, 0, 0, 0);
            *(v256_u *)local_b8 = v256(0, 0, 0, 0);
            sub_142797850(((struct s_14001b020_1 *)(local_c4)), v6, 29, v7, ((uint64_t)(local_b8)), ((uint64_t)(local_98)));
            self->f0x42c_32 = *(uint32_u *)&local_c4[8];
            self->f0x424_64 = *(uint64_u *)local_c4;
            if ((uint8_t)sub_140369730(((struct s_1401807d0_0 *)(((char *)((void *)self)) + 1060))) == 0) {
                return 5;
            }
            v4 = ((struct s_1401807d0_0 *)(((char *)((void *)self)) + 1060));
        }
        v8 = (uint8_t)sub_1419e4dd0(v4) != 0 ? v1 : 2;
    } else {
        if (self->f0x39f_8 != 1) {
            return v1;
        }
        v9 = (struct s_141859190_32 *)sub_1453d5d80(self->f0x110_32);
        if (v9 != NULL) {
            v10 = ((char *)((void *)self)) + 1104;
            v11 = sub_140341f90(*(uint32_u *)(self->f0x48_64 + 120), 0);
            v12 = (struct s_141859190_34 *)v9->f0x20_64;
            if (v12 == NULL) {
                v13 = 0;
            } else {
                v13 = v12->f0x60_64;
            }
            sub_140c528f0(((struct s_140324ed0_0 *)(v10)), v13, (uint16_t)v11, 1);
            v8 = v1;
        } else {
            v8 = v1;
        }
    }
    return v8;
}

int8_t sub_1418593b0(struct s_142123cf0_0 *a1)
{
    uint32_t local_c;

    sub_1418593d0(a1, &local_c);
    return local_c != 0;
}

void sub_1418593d0(struct s_142123cf0_0 *a1, void *a2)
{
    struct s_1418593d0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1418593d0_32 *)sub_142123cf0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x8_32;
    }
    *(uint32_u *)a2 = v2;
    return;
}

void sub_141859400(struct s_145b69bf0_0 *a1, struct s_140240750_0 *a2, void *a3, uint64_t a4)
{
    uint32_t v1;
    struct s_141859400_33 *v2;
    struct s_1424b1a90_0 *v3;
    uint8_t local_30[12];

    v1 = *(uint32_u *)(((char *)(sub_145b69bf0(a1))) + 16);
    if (v1 == 0) {
        *(uint32_u *)a3 = 0;
        return;
    }
    sub_140240750(a2, local_30, v1, 1, 0);
    v2 = ((struct s_14023f840_35 *)(*(ptr_u *)local_30));
    if (v2 == NULL) {
        *(uint32_u *)a3 = 0;
        return;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 2) {
        v3 = (struct s_1424b1a90_0 *)sub_144eae890(v2->f0x110_32);
        if (v3 != NULL) {
            *(uint32_u *)&local_30[8] = 0;
            if ((uint8_t)sub_1424b1a90(v3, a4, ((struct s_14001b020_1 *)(local_30))) != 0) {
                *(uint32_u *)a3 = *(uint32_u *)&local_30[8];
                return;
            }
        }
    }
    *(uint32_u *)a3 = 0;
    return;
}
