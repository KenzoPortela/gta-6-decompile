#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145a04450.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/physics/physics_140340810.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/audio/audio_140d2abc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acb760.h"
#include "americas/src/sub_story/game/audio/audio_141cc32f0.h"
#include "americas/src/sub_story/game/system/system_141e6a030.h"
#include "americas/src/sub_story/game/script/script_14371f550.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

int8_t class_146628160::vf8()
{
    uint32_t v1, v3, v4, v7, v9, v10, v12;
    uint64_t v2, v6, v8;
    struct s_145a04450_32 *v5, *v11;
    struct s_145a04450_33 *v13;
    uint8_t local_128[36];
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint8_t local_f0[176];

    sub_140d2abc0(((struct s_140d2abc0_0 *)(local_f0)));
    sub_144dd3330(((void *)(*(uint32_u *)(this->f0x18_64 + 40))), &local_f4);
    v1 = local_f4;
    v2 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v1, 96)));
    if (v2 == 0) {
        return v2 != 0;
    }
    *(uint64_u *)local_f0 = v2;
    sub_144dd3330(((void *)(*(uint32_u *)(this->f0x18_64 + 84))), &local_f8);
    v3 = local_f8;
    *(uint64_u *)&local_f0[160] = ((uint64_u)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v3, 91)));
    sub_144dd3330(((void *)(*(uint32_u *)(this->f0x18_64 + 88))), &local_fc);
    v4 = local_fc;
    *(uint64_u *)&local_f0[168] = ((uint64_u)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v4, 91)));
    v5 = (struct s_145a04450_32 *)this->f0x18_64;
    *(uint32_u *)&local_f0[12] = v5->f0x2c_32;
    *(uint32_u *)&local_f0[16] = (uint32_t)sub_141cc32f0(v5->f0x34_8);
    *(uint32_u *)&local_f0[20] = v5->f0x30_32;
    *(uint32_u *)&local_f0[24] = v5->f0x38_32;
    *(uint32_u *)&local_f0[28] = (uint32_t)sub_141cc32f0(v5->f0x40_8);
    *(uint32_u *)&local_f0[32] = v5->f0x3c_32;
    *(double_u *)&local_f0[80] = (double)v5->f0x14_f32;
    *(uint64_u *)&local_f0[72] = v_zext8to32x4(v5->f0x18_32);
    if (v5->f0x1c_32 != 0) {
        v6 = 0;
        for (;;) {
            sub_144dd3330(((void *)(*(uint32_u *)(((char *)((void *)v5)) + (v6 << 2) + 32))), &local_104);
            v7 = local_104;
            v8 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v7, 121)));
            v9 = *(uint32_u *)&local_f0[52];
            v6 = v6 + 1;
            *(uint32_u *)&local_f0[52] = v9 + 1;
            *(uint64_u *)(local_128 + ((uint64_t)v9 << 3) + 112) = v8;
            v5 = (struct s_145a04450_32 *)this->f0x18_64;
            if (v6 >= v5->f0x1c_32) break;
        }
    }
    if ((v5->f0x1_32 & 3) == 1 || this->f0x20_8 == 1) {
        *(uint32_u *)&local_f0[36] = 1;
    }
    *(double_u *)&local_f0[112] = (double)v5->f0x44_f32;
    *(uint32_u *)&local_f0[120] = v5->f0x48_32;
    sub_144dd3330(((void *)(v5->f0x4c_32)), &local_100);
    v10 = local_100;
    *(uint64_u *)&local_f0[128] = ((uint64_u)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v10, 128)));
    v11 = (struct s_145a04450_32 *)this->f0x18_64;
    *(uint32_u *)&local_f0[140] = v11->f0x50_8;
    v12 = v11->f0x1_32;
    *(uint8_t *)&local_f0[152] = (v12 & 0xc) == 4;
    v13 = ((struct s_140340810_0 *)(*(ptr_u *)&g_14ab73228));
    *(uint8_t *)&local_f0[153] = (v12 & 0x30) == 16;
    *(uint32_u *)&local_f0[148] = v11->f0x5c_32;
    *(uint32_u *)&local_f0[136] = v13->f0x210_32;
    sub_145a046c0(((struct class_146627820 *)(v13)), local_f0);
    return v2 != 0;
}

void sub_145a046c0(struct class_146627820 *a1, void *a2)
{
    void *v1;
    uint64_t v2, v4;
    uint32_t v3, v5;
    struct s_145a046c0_32 *v6;

    v1 = ((char *)((void *)a1)) + 0x30d8;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = sub_141acb760(((struct s_141acb760_0 *)(*(uint64_u *)a2)));
    v3 = a1->f0x274c_32;
    if (v3 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v4 = 0;
    v5 = v3;
    do {
        v6 = ((struct s_14371f550_32 *)(*(ptr_u *)(a1->f0x2750_64 + (v4 << 3))));
        if (v6->f0x140_32 == (uint32_t)v2) {
            VCALL(v6, 17)(v6, a2);
            v5 = a1->f0x274c_32;
        }
        v4 = v4 + 1;
    } while (v4 < v5);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}
