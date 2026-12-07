#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141160440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/network/network_140d51ec0.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/audio/audio_141160740.h"
#include "americas/src/sub_story/game/audio/audio_1413b63b0.h"
#include "americas/src/sub_story/game/audio/audio_14238f400.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/audio/audio_14522cfa0.h"
#include "americas/src/sub_story/game/network/network_14522cfc0.h"

uint64_t class_14632f570::vf31()
{
    uint128_t v1;
    struct s_141160440_32 *v2;
    uint32_t v3, v5;
    struct s_141160440_33 *v4;
    struct s_141160440_34 *v6;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    ((void (*)(FD_ANYARGS))sub_141160740)(this->f0x10_64, this->f0x35c_32,   &v1);
    sub_14042fa70(((struct class_14633aab0 *)(this->f0x2a0_64)), 0xc2728836, v1);
    sub_14025cea0(((struct class_14633aab0 *)(this->f0x2a0_64)), 0x1ed87bbf, 0);
    sub_141160560(this);
    sub_140d525f0(((struct s_140d525f0_0 *)(((char *)((void *)this)) + 728)));
    v2 = (struct s_141160440_32 *)this->f0x10_64;
    if (v2 != NULL) {
        v3 = v2->f0x9c_32;
        v4 = (struct s_141160440_33 *)sub_144d9f7c0(v3);
        if (v4 == NULL) {
            v5 = v3;
        } else {
            sub_141160540(v2);
            v4->f0x174_8 = v4->f0x174_8 | 1;
            v5 = v2->f0x9c_32;
        }
        v6 = (struct s_141160440_34 *)sub_1451cada0(v5);
        if (v6 != NULL) {
            v6->f0x1626_8 = v6->f0x1626_8 & 0x5f;
        }
    }
    sub_140ceb220(this);
    if ((this->f0x248_8 & 0x20) != 0) {
        sub_14238f400(((struct s_14238f400_0 *)(sub_14103b9f0())), 3);
        sub_14238f400(((struct s_14238f400_0 *)(sub_14103b9f0())), 6);
        this->f0x248_8 = this->f0x248_8 & 0xdf;
    }
    sub_140c30d20(this);
    return ((uint64_t)(sub_144ecf9b0()));
}

void sub_141160540(struct s_14522cfc0_0 *a1)
{
    uint8_t local_38[56];

    if (a1 != NULL) {
        sub_14522cfa0(a1, local_38, 6);
    }
    return;
}

void sub_141160560(struct class_14632f570 *a1)
{
    uint128_t v1, v3, v5, v7;
    struct s_1413b63b0_0 *v2;
    struct s_1413b63b0_0 *v4;
    struct s_1413b63b0_0 *v6;
    struct s_1413b63b0_0 *v8;

    ((void (*)(FD_ANYARGS))sub_141160740)(a1->f0x10_64, a1->f0x35c_32,   &v1);
    v2 = (struct s_1413b63b0_0 *)sub_140ceba60(a1, 0);
    if (v2 != NULL) {
        v1 = ((uint128_t (*)(FD_ANYARGS))sub_1413b63b0)(v2, 0);
        a1->f0xca_8 = a1->f0xca_8 | 4;
    }
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2a0_64)), 0x7c6fa654, v1);
    sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2a0_64)), 0x3075d4d7, 0);
    ((void (*)(FD_ANYARGS))sub_141160740)(a1->f0x10_64, a1->f0x35c_32,   &v3);
    v4 = (struct s_1413b63b0_0 *)sub_140ceba60(a1, 1);
    if (v4 != NULL) {
        v3 = ((uint128_t (*)(FD_ANYARGS))sub_1413b63b0)(v4, 1);
        a1->f0xca_8 = a1->f0xca_8 | 0x20;
    }
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2a0_64)), 0xd0e460bd, v3);
    sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2a0_64)), 0xbcdc487e, 0);
    ((void (*)(FD_ANYARGS))sub_141160740)(a1->f0x10_64, a1->f0x35c_32,   &v5);
    v6 = (struct s_1413b63b0_0 *)sub_140ceba60(a1, 2);
    if (v6 != NULL) {
        v5 = ((uint128_t (*)(FD_ANYARGS))sub_1413b63b0)(v6, 2);
        a1->f0xcb_8 = a1->f0xcb_8 | 1;
    }
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2a0_64)), 0x2383e86e, v5);
    sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2a0_64)), 0x68960dd1, 0);
    ((void (*)(FD_ANYARGS))sub_141160740)(a1->f0x10_64, a1->f0x35c_32,   &v7);
    v8 = (struct s_1413b63b0_0 *)sub_140ceba60(a1, 3);
    if (v8 != NULL) {
        v7 = ((uint128_t (*)(FD_ANYARGS))sub_1413b63b0)(v8, 3);
        a1->f0xcb_8 = a1->f0xcb_8 | 8;
    }
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2a0_64)), 0x4be491d1, v7);
    sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2a0_64)), 0x9431ab48, 0);
    VCALL(&a1->f0x380_64, 2)(((char *)((void *)a1)) + 896); return;
}
