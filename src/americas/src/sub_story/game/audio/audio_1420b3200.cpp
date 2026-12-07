#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420b3200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/physics/physics_1414ede50.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145412a40.h"

struct s_1420b3200_16 *class_1465a9c60::vf29()
{
    struct s_1420b3200_32 *v1;
    struct s_1451e3ff0_1 *v2;
    int32_t v3;
    uint32_t v4, v7, v8;
    uint64_t v5, v6, v9;
    v256_t v10;
    struct s_1420b3200_16 *v11;
    uint32_t local_3c;

    v1 = ((struct s_1420b3200_32 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    sub_145412a40(((struct s_140b4ce50_0 *)(((char *)((void *)this)) + 952)), (uint64_t)v1->f0xc_32 | 0xffffffff00000000);
    sub_1453c08a0(((struct s_14132ad80_0 *)(((char *)((void *)this)) + 976)), v1->f0x14_64);
    this->f0x450_32 = 0;
    v2 = (struct s_1451e3ff0_1 *)this->f0x3b8_64;
    v3 = (uint32_t)sub_145352f90(v2);
    if (v3 < 1) {
        v4 = 0xffffffff;
    } else if (v2 == NULL) {
        v4 = 0xffffffff;
    } else {
        v5 = 0;
        v6 = (uint32_t)(v3 - 1);
        do {
            v7 = (uint32_t)(v5 + v6) >> 1;
            v8 = (uint32_t)sub_145352f70(v2, v7);
            if (v8 < 0x48a35826) {
                v5 = v7 + 1;
            } else {
                if (v8 == 0x48a35826) {
                    sub_1451e3fc0(&local_3c, v2, v7);
                    v4 = local_3c;
                    goto L_b10;
                }
                v6 = v7 - 1;
            }
        } while ((int32_t)v5 <= (int32_t)v6);
        v4 = 0xffffffff;
    }
L_b10:
    v9 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), v4, 214)));
    v10 = *(v256_t *)&g_14617ab00;
    this->f0x388_64 = v9;
    this->f0x4a9_8 = this->f0x4a9_8 & 0xf9;
    this->f0x4aa_8 = this->f0x4aa_8 & 0xfb;
    this->f0x47c_64 = 0;
    this->f0x460_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 332) = 0;
    *(v256_u *)(((char *)((void *)this)) + 348) = v256(0x0, 0x5dc0, 0x0, 0x5dc0);
    this->f0x17c_64 = 0x5dc0;
    *(v256_u *)(((char *)((void *)this)) + 388) = v10;
    this->f0x1a4_64 = 0x500000005;
    this->f0x1ac_32 = 5;
    this->f0x454_32 = 0xe38fcf16;
    this->f0x3e8_64 = 0;
    this->f0x3f0_64 = 0xffffffff00000000;
    this->f0x3f8_32 = 0;
    this->vf1();
    v11 = (struct s_1420b3200_16 *)this->f0x48_64;
    v11->f0x1e_16 = v11->f0x1e_16 | 0x200;
    this->f0x4a0_32 = 0;
    sub_14007b780(((struct s_14007b770_0 *)(((char *)((void *)this)) + 720)), 0.01f, 0.001f, 0.0f, 0x40000000);
    return v11;
}
