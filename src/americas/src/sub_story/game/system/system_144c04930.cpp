#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c04930.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/script/script_140aec2a0.h"
#include "americas/src/sub_story/game/task/ai_1421461e0.h"
#include "americas/src/sub_story/game/script/script_142f71d50.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"

uint64_t class_1466e5670::vf1(uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    struct s_1454bfed0_16 *v2;
    uint32_t v3, v6;
    uint8_t v4;
    struct s_1421461e0_0 *v5;
    uint32_t local_94;
    uint8_t local_90[8];
    uint8_t local_88[104];

    v1 = a2;
    v2 = (struct s_1454bfed0_16 *)sub_1454bfed0(&local_94, this->f0x1c_32);
    v3 = local_94;
    if (v3 == 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_1454bfed0_16 *)sub_144f61f30(v3);
    if (v2 != NULL) {
        v4 = *(uint8_t *)(((char *)((void *)v2)) + 836);
        v2 = (struct s_1454bfed0_16 *)(((uint64_t)v2 & 0xffffffffffffff00) | v4);
        if (v4 != 7) {
            if (this->f0x10_32 != 0) {
                sub_140644b10(((struct s_140005030_32 *)(local_90)), this->f0x14_32);
                v5 = (struct s_1421461e0_0 *)sub_144f61f30(this->f0x18_32);
                v6 = this->f0x10_32;
                *(uint128_u *)&local_88[80] = 0;
                *(uint64_u *)&local_88[96] = 0;
                sub_1421461e0(v5, v6, ((struct s_14006be10_32 *)(local_88)), v1, (uint8_t)a3);
                v2 = (struct s_1454bfed0_16 *)sub_140644920(((struct s_140005030_32 *)(local_90)));
            }
        }
    }
    return (uint64_t)v2;
}
