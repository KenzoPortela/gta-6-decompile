#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a7020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_1402eccc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140764d10.h"
#include "americas/src/sub_story/game/peds/peds_14082b7f0.h"
#include "americas/src/sub_story/game/script/script_141c9fe10.h"
#include "americas/src/sub_story/game/script/script_141c9fea0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14515d830.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451c04d0.h"
#include "americas/src/sub_story/game/peds/peds_1451c08a0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"

int32_t class_1463cd450::vf22(struct s_140001440_32 *a2)
{
    sub_141c9fe10(this);
    this->vf16();
    if (a2 != NULL) {
        this->vf17(a2);
        ((struct class_1463cd210 *)(this))->sub_14082b840(a2);
    }
    ((struct class_1463cd210 *)(this))->sub_1451c04d0();
    return ((struct class_1463cd210 *)(this))->sub_1451c08a0();
}

uint64_t class_1463cd450::vf17(struct s_140001440_32 *a2)
{
    struct s_1451b12d0_0 *v1;
    struct s_1459a7070_33 *v2, *v5;
    uint128_t v3, v7;
    struct s_1459a7070_32 *v4;
    int32_t v6;
    uint8_t v8;

    this->f0x1619_8 = 0;
    this->f0x1610_32 = *(uint32_u *)&g_14abbef44;
    v1 = (struct s_1451b12d0_0 *)sub_144fe37f0(a2->f0x9c_32);
    if (this->f0x1640_32 != 0) {
        v2 = (struct s_1459a7070_33 *)sub_1451b12d0(v1);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v3 = sub_14515d830(v2->f0xc_32, v2->f0x10_32, 0);
    } else {
        v4 = (struct s_1459a7070_32 *)sub_1451b1310(((struct s_1451b1310_0 *)(v1)));
        v5 = (struct s_1459a7070_33 *)sub_1402eccc0(v4->f0x0_32, ((void *)(v4->f0x8_64)), this->f0xa8_32);
        if (v5 == NULL) {
            v3 = 0x41f00000;
        } else {
            v3 = sub_14515d830(v5->f0xc_32, v5->f0x10_32, 0);
        }
    }
    v6 = this->f0x15f0_32;
    if (v6 >= 3 || v6 < 1 || this->f0x1615_8 == 0) {
        return v6;
    }
    v7 = (uint64_t)((int64_t)v6 - 1);
    this->f0x6c_32 = v3;
    v8 = (uint8_t)(~v_slt64x2(v_shuffle64x2(v7, v7, 0, 0) ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000000001, 0x8000000000000001)) >> 64);
    if ((v8 & 1) == 0) {
        return v8;
    }
    this->f0x10c_32 = v3;
    return v8;
}
