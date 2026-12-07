#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/TAA2U.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140428180.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69420.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f44a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c1b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_14575a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14575a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14575a640.h"

void class_146300bf0::vf2()
{
    uint32_t v1;
    float v2, v17;
    struct s_140715f40_0 *v3;
    uint64_t v4, v5, v6, v9, v12, v14, v15;
    void *v7, *v16;
    struct s_1413f3f60_32 *v8, *v13;
    uint16_t v10, v11;
    bool v18;
    uint8_t local_138[208];
    uint8_t local_68[37];
    uint8_t local_38[8];

    this->sub_14575a0c0();
    if (this->f0x1b0_32 == 1) {
        v1 = 8;
    } else {
        v2 = (float)(int32_t)this->f0x4c_32 / (float)(int32_t)this->f0x44_32;
        v1 = f32_to_i64_trunc(v2 * v2 * 8.0f);
    }
    this->f0x1c0_32 = v1;
    v3 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)local_68 = 0xa2bca2aabfaba5b8;
    *(uint64_u *)&local_68[8] = 0xa5b3b1b5bba1feea;
    *(uint64_u *)&local_68[13] = 0xdce9acf6aba5b3b1;
    *(uint8_t *)&local_68[21] = 1;
    v4 = 0;
    do {
        v5 = (uint64_t)local_38 + v4;
        *(uint8_t *)(v5 - 26) = (uint8_t)(v4 - 56) ^ *(uint8_t *)(v5 - 48);
        v4 = v4 + 1;
    } while (v4 != 21);
    sub_140715f40(v3, &local_68[22]);
    if (*(uint8_t *)&local_68[21] == 1) {
        v6 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_38 + v6 - 5) = 0;
            v6 = v6 + 1;
        } while (v6 != 0);
    }
    if (this->f0x44_32 != this->f0x4c_32 || this->f0x48_32 != this->f0x50_32) {
        v7 = (void *)"TAA2U";
    } else {
        v7 = (void *)"TAA2";
    }
    this->f0x1d8_64 = ((uint64_t)(sub_141adcc20(v7, 0)));
    sub_140704900(((struct s_1403667f0_0 *)(sub_140643cd0())));
    v8 = (struct s_1413f3f60_32 *)this->f0x1d8_64;
    this->f0x1e0_8 = (uint8_t)sub_144f28cd0(((void *)(v8->f0xc80_64)), v8->f0xcf8_16, 0x688111f6);
    this->f0x120_32 = this->f0x9c_32 == 2;
    this->f0x34a_16 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x19ba74bf, 0, 246);
    this->f0x350_16 = (uint16_t)sub_1408e8930(0x5dd25185, 0);
    this->f0x348_16 = (uint16_t)sub_1408e8930(0xfe319e4d, 0);
    this->f0x352_16 = (uint16_t)sub_1408e8930(0x61a824a0, 0);
    this->f0x356_16 = (uint16_t)sub_1408e8930(0x49cbcc0a, 1);
    this->f0x354_16 = (uint16_t)sub_1408e8930(0x8151bd71, 1);
    this->f0x358_16 = (uint16_t)sub_1408e8930(0x3ae52223, 0);
    this->f0x35c_16 = (uint16_t)sub_1408e8930(0x65ac3df4, 0);
    this->f0x35a_16 = (uint16_t)sub_1408e8930(0x974e3738, 1);
    this->f0x35e_16 = (uint16_t)sub_1408e8930(0xfb653826, 0);
    this->f0x360_16 = (uint16_t)sub_1408e8930(0x942230f4, 1);
    this->f0x362_16 = (uint16_t)sub_1408e8930(0xb42b10ef, 0);
    this->f0x364_16 = (uint16_t)sub_1408e8930(0xec22e09, 1);
    this->f0x366_16 = (uint16_t)sub_1408e8930(0x84723d23, 0);
    this->f0x36a_16 = (uint16_t)sub_1408e8930(0xe4ebdc92, 3);
    this->f0x368_16 = (uint16_t)sub_1408e8930(0xad6537cb, 0);
    if (this->f0x15c_32 != 0) {
        this->f0x34c_16 = (uint16_t)sub_1408e8930(0x6fa9ba2b, 0);
        v9 = sub_1408e8930(0x893e3d2, 1);
    } else {
        this->f0x34c_16 = 0;
        v9 = 0;
    }
    this->f0x34e_16 = v9;
    this->sub_14575a640(((struct s_14575a640_1 *)(((char *)((void *)this)) + 552)), (uint16_t)this->f0x44_32, this->f0x48_32, this->f0x4c_32, this->f0x50_32);
    sub_14140f340(((struct s_14140f340_0 *)(local_68)));
    v10 = *(uint16_u *)&g_149c3d7e8;
    v11 = *(uint16_u *)&g_149c3d7e6;
    *(uint8_t *)&local_68[20] = *(uint8_t *)&g_149c3d7e4;
    *(uint16_u *)&local_68[16] = v10;
    *(uint16_u *)&local_68[18] = v11;
    *(uint8_t *)&local_68[22] = 4;
    v12 = 0;
    do {
        v13 = (struct s_1413f3f60_32 *)this->f0x1d8_64;
        v14 = *(uint64_u *)(v12 + (((uint64_t)((*(uint32_u *)(v13->f0xc68_64 + ((uint64_t)this->f0x1e0_8 << 2)) >> 15) & 0x1ff) << 3) + v13->f0xc78_64));
        if (v14 != 0) {
            *(uint64_u *)local_68 = v14;
            *(uint8_t *)&local_68[23] = 28;
            *(uint64_u *)&local_68[24] = 0;
            v15 = ((uint64_t)(sub_140b5a5d0(((struct s_140b5a5d0_0 *)(local_68)), 1)));
            v16 = ((char *)((void *)this)) + (v12 << 1);
            *(uint64_u *)(((char *)(v16)) + 680) = v15;
            *(uint8_t *)&local_68[23] = 26;
            *(uint64_u *)&local_68[24] = 0;
            *(uint64_u *)(((char *)(v16)) + 688) = ((uint64_u)(sub_140b5a5d0(((struct s_140b5a5d0_0 *)(local_68)), 1)));
        }
        v12 = v12 + 8;
    } while (v12 != 80);
    sub_14575a260(this->f0x44_32, this->f0x48_32, this->f0x4c_32, this->f0x50_32);
    *(uint128_u *)&local_68[16] = 0;
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[8] = 208;
    __chkstk();
    *(ptr_u *)local_68 = local_138;
    sub_140b69420(((struct class_1461e0350 *)(((char *)((void *)this)) + 488)), 13, 16, 1, ((uint64_t)(local_68)), 260, 0);
    this->f0x1d0_16 = 256;
    v17 = *(float_u *)(sub_14504c1b0() + 464);
    v18 = f32_unordered(v17, 0.0f);
    this->f0xb0_f32 = v17;
    if (f32_lessgreater(v17, 0.0f) || v18) {
        this->f0xa8_32 = 2;
    }
    sub_1413f44a0(((struct s_140133020_3 *)(((char *)((void *)this)) + 168)), this->f0x44_32, this->f0x4c_32);
    this->f0xa0_32 = 0;
    return;
}
