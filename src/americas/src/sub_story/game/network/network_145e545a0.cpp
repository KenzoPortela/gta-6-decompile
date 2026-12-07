#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145e545a0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/system/system_141e6a030.h"
#include "americas/src/sub_story/game/audio/audio_1445211d0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/network/network_145ab6930.h"

int8_t class_1466283e0::vf8()
{
    uint32_t v1, v6, v8;
    uint64_t v2, v4, v5, v7;
    struct s_145e545a0_32 *v3;
    uint8_t local_98[32];
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[64];

    sub_144dd3330(((void *)(*(uint32_u *)(this->f0x18_64 + 40))), &local_74);
    v1 = local_74;
    v2 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v1, 110)));
    if (v2 == 0) {
        return v2 != 0;
    }
    *(uint64_u *)&local_70[16] = 0xbff0000000000000;
    *(uint64_u *)&local_70[32] = 2;
    *(uint32_u *)&local_70[60] = 0x3f800000;
    *(uint32_u *)local_70 = 0;
    *(uint64_u *)&local_70[8] = v2;
    v3 = (struct s_145e545a0_32 *)this->f0x18_64;
    *(double_u *)&local_70[24] = (double)v3->f0x14_f32;
    *(uint32_u *)&local_70[56] = v3->f0x18_8;
    if (v3->f0x1c_32 == 0) {
        sub_145ab6930(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), ((struct s_141d27200_1 *)(local_70)));
        return v2 != 0;
    }
    v4 = 0;
    v5 = 0;
    do {
        sub_144dd3330(((void *)(*(uint32_u *)(((char *)((void *)v3)) + (v4 << 2) + 32))), &local_78);
        v6 = local_78;
        v7 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v6, 121)));
        if (v7 != 0) {
            v8 = v5 + 1;
            *(uint32_u *)&local_70[36] = v8;
            *(uint64_u *)(local_98 + ((uint64_t)(uint32_t)v5 << 3) + 80) = v7;
            v5 = v8;
        }
        v3 = (struct s_145e545a0_32 *)this->f0x18_64;
        v4 = v4 + 1;
    } while (v4 < v3->f0x1c_32);
    sub_145ab6930(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), ((struct s_141d27200_1 *)(local_70)));
    return v2 != 0;
}
