#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144831c50.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/animation/animation_1403dfe10.h"
#include "americas/src/sub_story/game/audio/audio_14061ae30.h"
#include "americas/src/sub_story/game/control/control_140bda890.h"
#include "americas/src/sub_story/game/renderer/renderer_1417869e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/task/ai_145250f70.h"
#include "americas/src/sub_story/game/system/system_1453fe5d0.h"

struct s_1403c2660_1 *class_1466806f0::vf4(struct s_1403c2660_1 *a2, uint32_t a3, uint128_t a4)
{
    void *v1;
    uint128_t v2;
    uint8_t local_f9[1];
    uint8_t local_f8[32];
    uint8_t local_d8[40];
    uint8_t local_b0[40];
    uint8_t local_88[88];

    v1 = ((char *)((void *)this)) + 64;
    sub_1417869e0(((struct class_14667eea0 *)(v1)), a4, 1);
    *(uint64_u *)local_88 = 0;
    *(uint64_u *)&local_88[16] = 0;
    *(uint64_u *)&local_88[32] = 0;
    *(uint64_u *)&local_88[48] = 0;
    *(uint64_u *)&local_88[64] = 0;
    *(uint64_u *)&local_88[80] = 0;
    sub_14061ae30(((struct class_14667eea0 *)(v1)), 0.0, local_88, local_f9);
    ((struct class_14655f6c0 *)((struct class_14655f6c0 *)local_b0))->ctor(((void *)(this->f0x220_64)), 1);
    sub_145250f70(((struct class_14667eea0 *)(v1)), ((struct class_14668b450 *)(local_b0)), ((void *)(this->f0x248_64)), this->f0x250_32);
    sub_144e2ab00(((struct s_1405668f0_0 *)(local_d8)), ((struct class_146699e40 *)(this->f0x20_64)), ((struct s_140034e90_1 *)(this->f0x220_64)));
    sub_1453fe5d0(((struct s_1405668f0_0 *)(local_d8)), a3, local_f8);
    v2 = *(uint128_t *)&local_f8[16];
    *(uint128_u *)a2 = *(uint128_t *)local_f8;
    a2->f0x10_64 = v2;
    a2->f0x18_32 = (uint32_t)(v2 >> 64);
    *(uint64_u *)(((char *)((void *)a2)) + 28) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a2)) + 36) = 0x3f8000003f800000;
    a2->f0x2c_32 = 0;
    sub_144e2aa90(local_d8);
    ((struct class_14655f6c0 *)((struct class_14655f6c0 *)local_b0))->dtor();
    return a2;
}
