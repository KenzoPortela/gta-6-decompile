#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144879600.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/animation/animation_142298940.h"
#include "americas/src/sub_story/game/script/script_144879390.h"
#include "americas/src/sub_story/game/script/script_144879860.h"

int32_t class_14668a040::vf47()
{
    struct s_144879600_32 *v1, *v5, *v6;
    int8_t v2, v8;
    uint64_t v3, v7;
    uint32_t v4;
    uint8_t v9;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[40];
    uint8_t local_40[16];

    v1 = (struct s_144879600_32 *)this->f0x8_64;
    if ((int8_t)v1->f0x47_8 < 0) {
        *(uint128_t *)local_68 = *(uint128_u *)&v1->f0x38_64;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_68)), ((void *)(v1->f0x38_64)), v1->f0x40_16);
    }
    sub_144879860(((struct s_140008d40_0 *)(local_78)), ((struct s_140008d40_0 *)(local_68)));
    v2 = *(uint8_t *)&local_78[15];
    v3 = *(uint64_u *)local_78;
    if (((v3 == 0) | (v2 == -128)) != 0) {
        v4 = 5;
        sub_1403c9020(((struct s_140008d40_0 *)(local_78)));
        return v4;
    }
    v5 = (struct s_144879600_32 *)this->f0x8_64;
    if ((int8_t)v5->f0x67_8 < 0) {
        local_88 = *(uint128_u *)&v5->f0x58_64;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(&local_88)), ((void *)(v5->f0x58_64)), v5->f0x60_16);
    }
    sub_144879860(((struct s_140008d40_0 *)(local_40)), ((struct s_140008d40_0 *)(&local_88)));
    *(uint64_u *)local_68 = v2 < 0 ? (uint64_t)local_78 : v3;
    v6 = (struct s_144879600_32 *)this->f0x8_64;
    *(uint8_t *)&local_68[8] = v6->f0x48_8;
    *(uint8_t *)&local_68[21] = v6->f0x55_8;
    *(uint8_t *)&local_68[22] = v6->f0x56_8;
    *(uint32_u *)&local_68[16] = v6->f0x50_32;
    *(uint8_t *)&local_68[20] = v6->f0x54_8;
    v7 = *(uint64_u *)local_40;
    v8 = *(uint8_t *)&local_40[15];
    *(uint32_u *)&local_68[12] = v6->f0x4c_32;
    *(uint64_u *)&local_68[24] = v8 < 0 ? (uint64_t)local_40 : (v7 != 0 ? v7 : (uint64_t)&g_14678d1bb);
    *(uint8_t *)&local_68[32] = v6->f0x68_8;
    v9 = v6->f0x6c_8;
    *(uint8_t *)&local_68[33] = v9;
    *(uint32_u *)&local_68[36] = v6->f0x70_32;
    v4 = (uint64_t)((uint8_t)((int32_t (*)(FD_ANYARGS))sub_142298940)(local_68, v9)   ^ 1) * 3 + 2;
    sub_1403c9020(((struct s_140008d40_0 *)(local_40)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_78)));
    return v4;
}
