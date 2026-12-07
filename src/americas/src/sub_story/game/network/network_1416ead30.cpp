#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416ead30.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1402ba4e0.h"
#include "americas/src/sub_story/game/task/ai_1402bae50.h"
#include "americas/src/sub_story/game/physics/physics_140bf86e0.h"
#include "americas/src/sub_story/game/camera/camera_1424378e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

int8_t class_1466839d0::vf13(void *a2, uint32_t a3)
{
    uint8_t v1, v2;
    uint128_t local_38;
    uint128_t local_28;

    v1 = this->f0xe1_8;
    v2 = v1;
    if (v1 == 1 && this->f0xe0_8 != a3) {
        return v2 & 1;
    }
    local_38 = *(uint128_t *)a2;
    if ((uint8_t)sub_1402baa20(((struct class_146683b30 *)(this)), &local_38) != 0) {
        if ((uint8_t)this->sub_1416eade0() != 0) {
            this->f0xe2_8 = 0;
            if (this->f0xe1_8 == 0) {
                this->f0xe0_8 = a3;
                this->f0xe1_16 = 257;
            }
            local_28 = *(uint128_t *)a2;
            sub_140bf8940(&local_28, this);
            return this->f0xe1_8 & 1;
        }
    }
    sub_140bf87c0(((struct s_140150d50_32 *)(((char *)((void *)this)) + 32)));
    this->f0xe1_16 = 0;
    return 0 & 1;
}

uint64_t class_1466839d0::sub_1416eade0()
{
    uint64_t rbp;
    uint64_t rax;
    struct s_1416eade0_32 *v1;
    uint64_t v2, v3, v4, v5, v9;
    uint32_t v6;
    struct s_144dd3550_0 *v7;
    struct s_1416eade0_33 *v8;
    uint32_t local_34;

    v1 = (struct s_1416eade0_32 *)this->f0x8_64;
    if (v1->f0xa4_8 == 0) {
        v2 = (rax & 0xffffffffffffff00) | 1;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = 0;
    v4 = (rbp & 0xffffffffffffff00) | 1;
    do {
        v5 = v3 << 3;
        v6 = *(uint32_u *)(((char *)((void *)v1)) + v5 + 168);
        v7 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(((void *)(v6)), &local_34);
        v8 = (struct s_1416eade0_33 *)sub_144dd3550(v7, local_34, 321);
        if (v8 == NULL) {
            v1 = (struct s_1416eade0_32 *)this->f0x8_64;
        } else {
            v9 = sub_14243cb70(v8->f0x8_64);
            v1 = (struct s_1416eade0_32 *)this->f0x8_64;
            v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & ((*(uint8_t *)(((char *)((void *)v1)) + v5 + 172) == 0) ^ (uint8_t)v9));
        }
        v3 = v3 + 1;
    } while (v3 < v1->f0xa4_8);
    v2 = (uint32_t)v4;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
