#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413a8440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c9390.h"
#include "americas/src/sub_story/game/peds/peds_1407c9260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e94a0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"
#include "americas/src/sub_story/game/scene/scene_1450467d0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"

int8_t class_14662e450::vf29()
{
    uint64_t v1;
    uint128_t v2;
    void *v3;
    uint32_t local_14;

    v1 = this->f0x48_64 + 30;
    *(uint16_u *)v1 = *(uint16_u *)v1 | 0x200;
    ((void (*)(FD_ANYARGS))sub_1413a84b0)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))),   &v2);
    sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0xb6732856, v2);
    v3 = ((char *)((void *)this)) + 432;
    sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 132))), &local_14);
    return sub_144f86e10(((struct s_140004c80_0 *)(v3)), local_14);
}

void sub_1413a84b0(struct s_1413a84b0_0 *a1)
{
    uint128_t v1;
    uint8_t local_48[40];

    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_48))->ctor_22();
    if (__builtin_expect(!!((uint8_t)sub_144e681a0(a1->f0x9c_32, ((struct s_144e68240_1 *)(local_48))) != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1432e94f0)(*(uint64_u *)&local_48[32],   &v1);
        if (as_f32((uint32_t)v1) >= 0.0f) {
            return;
        }
    }
    if (sub_1413a8520(((void *)(sub_14506c3d0(a1->f0x9c_32)))) == 0) {
        return;
    }
    return;
}

void *sub_1413a8520(void *a1)
{
    struct s_1413a8520_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1413a8520_32 *)sub_144dd9c90(((struct class_146629d10 *)(VCALL(a1, 44)(a1))), 0xe6de018f);
        if (v1 != NULL) {
            return (void *)v1->f0x10_64;
        }
    }
    return NULL;
}
