#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144521ed0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/control/control_140dccb30.h"
#include "americas/src/sub_story/game/system/system_141e6a030.h"
#include "americas/src/sub_story/game/animation/animation_14451e3d0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

int32_t class_1466282f0::vf8()
{
    uint128_t xmm0;
    struct s_144521ed0_32 *v1;
    uint64_t v2, v4, v7;
    uint32_t v3;
    struct s_1405dbe70_0 *v5;
    uint128_t v6;
    uint8_t local_78[36];
    uint32_t local_44;
    uint64_t local_40;
    uint8_t local_38[8];

    *(uint32_u *)local_38 = 2;
    v1 = (struct s_144521ed0_32 *)this->f0x18_64;
    if (v1->f0x1c_32 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        do {
            sub_144dd3330(((void *)(*(uint32_u *)(((char *)((void *)v1)) + (v2 << 2) + 32))), &local_44);
            v3 = local_44;
            v4 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144dd3550)(sub_144ddb100(2), v3, 121,   &xmm0)));
            *(uint64_u *)(local_78 + (v2 << 3) + 72) = v4;
            v2 = v2 + 1;
            v1 = (struct s_144521ed0_32 *)this->f0x18_64;
        } while (v2 < v1->f0x1c_32);
    }
    v5 = ((struct class_146627820 *)(*(ptr_u *)&g_14ab73228));
    *(uint32_u *)&local_38[4] = v2;
    local_40 = 0;
    v6 = insert128(xmm0, as_u64((double)v1->f0x14_f32), 0, 64);
    *(uint32_u *)&local_78[32] = v1->f0x18_8;
    ((void (*)(FD_ANYARGS))sub_14451e3d0)(v5, &local_40, local_38, v6,   &v7);
    if ((uint8_t)v7 != 0) {
        sub_144521fa0(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), this->f0x18_64);
    }
    return v7;
}

void sub_144521fa0(struct class_146627820 *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_140dcd1d0(a1, 1);
    if (((v1 == NULL) | (a2 == 0)) != 0) {
        return;
    }
    v2 = *(uint64_u *)(*(uint64_u *)v1 + 160);
    ((fn_t)v2)(v1, a2, v2); return;
}
