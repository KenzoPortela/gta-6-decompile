#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bdb190.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/audio/audio_141cc32f0.h"
#include "americas/src/sub_story/game/system/system_141e6a030.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/animation/animation_145a04f00.h"
#include "americas/src/sub_story/game/scene/scene_145bdb320.h"

int8_t class_146628660::vf8()
{
    struct s_145bdb190_32 *v1, *v5;
    uint32_t v2, v3, v4, v6, v8, v10;
    uint64_t v7, v9;
    struct s_145bdb320_0 *v11;
    uint8_t local_a8[32];
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[87];

    sub_145a04f00(((struct s_145a04f00_0 *)(local_78)));
    v1 = (struct s_145bdb190_32 *)this->f0x18_64;
    *(uint32_u *)&local_78[72] = v1->f0x28_32;
    sub_144dd3330(((void *)(v1->f0x2c_32)), &local_7c);
    v2 = local_7c;
    *(uint64_u *)local_78 = ((uint64_u)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v2, 91)));
    sub_144dd3330(((void *)(*(uint32_u *)(this->f0x18_64 + 48))), &local_80);
    v3 = local_80;
    *(uint64_u *)&local_78[8] = ((uint64_u)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v3, 92)));
    sub_144dd3330(((void *)(*(uint32_u *)(this->f0x18_64 + 52))), &local_84);
    v4 = local_84;
    *(uint64_u *)&local_78[16] = ((uint64_u)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v4, 67)));
    v5 = (struct s_145bdb190_32 *)this->f0x18_64;
    v6 = v5->f0x1_32;
    *(uint8_t *)&local_78[84] = (v6 & 0xc) == 4;
    *(uint8_t *)&local_78[85] = (v6 & 3) == 1;
    *(double_u *)&local_78[64] = (double)v5->f0x14_f32;
    *(uint32_u *)&local_78[76] = (uint32_t)sub_141cc32f0(v5->f0x3c_8);
    *(uint32_u *)&local_78[80] = v5->f0x38_32;
    if (v5->f0x1c_32 != 0) {
        v7 = 0;
        for (;;) {
            sub_144dd3330(((void *)(*(uint32_u *)(((char *)((void *)v5)) + (v7 << 2) + 32))), &local_88);
            v8 = local_88;
            v9 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v8, 121)));
            v10 = *(uint32_u *)&local_78[28];
            v7 = v7 + 1;
            *(uint32_u *)&local_78[28] = v10 + 1;
            *(uint64_u *)(local_a8 + ((uint64_t)v10 << 3) + 80) = v9;
            v5 = (struct s_145bdb190_32 *)this->f0x18_64;
            if (v7 >= v5->f0x1c_32) break;
        }
    }
    v11 = ((struct class_146627820 *)(*(ptr_u *)&g_14ab73228));
    *(uint64_u *)&local_78[48] = v_zext8to32x4(v5->f0x18_32);
    *(uint8_t *)&local_78[86] = (v5->f0x1_32 & 0x30) == 16;
    sub_145bdb320(v11, ((struct s_1401d85a0_41 *)(local_78)));
    return 1;
}
