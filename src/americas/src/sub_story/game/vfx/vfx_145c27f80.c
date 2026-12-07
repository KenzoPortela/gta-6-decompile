#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c27f80.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/renderer/renderer_141621ae0.h"
#include "americas/src/sub_story/game/network/network_141b83c60.h"
#include "americas/src/sub_story/game/system/system_141e13200.h"
#include "americas/src/sub_story/game/system/system_141e14780.h"
#include "americas/src/sub_story/game/system/system_141e14ce0.h"
#include "americas/src/sub_story/game/system/system_141e15240.h"
#include "americas/src/sub_story/game/system/system_141e15d00.h"
#include "americas/src/sub_story/game/system/system_141e16260.h"
#include "americas/src/sub_story/game/system/system_141e167c0.h"
#include "americas/src/sub_story/game/system/system_141e177e0.h"
#include "americas/src/sub_story/game/physics/physics_14405b600.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/script/script_1459b1c20.h"
#include "americas/src/sub_story/game/vfx/vfx_145c28270.h"

int32_t sub_145c27f80(void *a1)
{
    uint64_t v1, v2;
    uint64_t local_1c0;
    uint8_t local_1b8[20];
    uint8_t local_1a0[20];
    uint8_t local_188[20];
    uint8_t local_170[20];
    uint8_t local_158[20];
    uint8_t local_140[20];
    uint8_t local_128[20];
    uint8_t local_110[20];
    uint8_t local_f8[20];
    uint8_t local_e0[20];
    uint8_t local_c8[20];
    uint8_t local_b0[20];
    uint8_t local_98[20];
    uint8_t local_80[20];
    uint8_t local_68[36];

    *(uint64_u *)&local_1b8[8] = 0;
    *(uint32_u *)&local_1b8[16] = 0;
    *(uint8_t *)local_1b8 = 1;
    *(uint64_u *)&local_1a0[8] = 0;
    *(uint32_u *)&local_1a0[16] = 0;
    *(uint8_t *)local_1a0 = 1;
    *(uint64_u *)&local_188[8] = 0;
    *(uint32_u *)&local_188[16] = 0;
    *(uint8_t *)local_188 = 1;
    *(uint64_u *)&local_170[8] = 0;
    *(uint32_u *)&local_170[16] = 0;
    *(uint8_t *)local_170 = 1;
    *(uint64_u *)&local_158[8] = 0;
    *(uint32_u *)&local_158[16] = 0;
    *(uint8_t *)local_158 = 1;
    *(uint64_u *)&local_140[8] = 0;
    *(uint32_u *)&local_140[16] = 0;
    *(uint8_t *)local_140 = 1;
    *(uint64_u *)&local_128[8] = 0;
    *(uint32_u *)&local_128[16] = 0;
    *(uint8_t *)local_128 = 1;
    *(uint64_u *)&local_110[8] = 0;
    *(uint32_u *)&local_110[16] = 0;
    *(uint8_t *)local_110 = 1;
    *(uint64_u *)&local_f8[8] = 0;
    *(uint32_u *)&local_f8[16] = 0;
    *(uint8_t *)local_f8 = 1;
    *(uint64_u *)&local_e0[8] = 0;
    *(uint32_u *)&local_e0[16] = 0;
    *(uint8_t *)local_e0 = 1;
    *(uint64_u *)&local_c8[8] = 0;
    *(uint32_u *)&local_c8[16] = 0;
    *(uint8_t *)local_c8 = 1;
    *(uint64_u *)&local_b0[8] = 0;
    *(uint32_u *)&local_b0[16] = 0;
    *(uint8_t *)local_b0 = 1;
    *(uint64_u *)&local_98[8] = 0;
    *(uint32_u *)&local_98[16] = 0;
    *(uint8_t *)local_98 = 1;
    *(uint64_u *)&local_80[8] = 0;
    *(uint32_u *)&local_80[16] = 0;
    *(uint8_t *)local_80 = 1;
    *(uint64_u *)&local_68[8] = 0;
    *(uint32_u *)&local_68[16] = 0;
    *(uint8_t *)local_68 = 1;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[32] = 0;
    v1 = sub_145c281c0(a1, local_1b8);
    if ((uint8_t)v1 != 0) {
        sub_141e13200(local_e0);
        sub_141e13760(local_b0);
        sub_141e13cc0(local_c8);
        sub_141e14220(local_98);
        sub_141e14780(local_1a0);
        sub_141e14ce0(local_110);
        sub_141e15240(local_188);
        sub_141e157a0(local_170);
        sub_141e15d00(local_1b8);
        sub_141e16260(local_f8);
        sub_141e167c0(local_158);
        sub_141e16d20(local_140);
        sub_141e17280(local_128);
        sub_141e177e0(local_80);
        sub_141e17d40(local_68);
        v2 = sub_144fb5bf0(a1, 0xffffffff);
        local_1c0 = v2;
        sub_141b83c60(&g_149e49670, &local_1c0);
        sub_144fb0750(v2);
    }
    sub_145c28270(local_1b8);
    return v1;
}

int8_t sub_145c281c0(void *a1, uint64_t a2)
{
    uint8_t local_1c8[8];
    uint8_t local_1c0[9];
    uint8_t local_1a8[127];
    uint8_t local_128;

    sub_145c28250(local_1c0);
    *(uint8_t *)&local_1c0[8] = *(uint8_t *)&local_1c0[8] | 1;
    *(uint64_u *)local_1a8 = a2;
    *(uint64_u *)&local_1a8[8] = 0;
    *(uint32_u *)&local_1a8[120] = 0;
    *(uint32_u *)&local_1a8[123] = 0;
    local_128 = 0;
    sub_140643cd0();
    sub_14128bb70(&local_128, 256, a1, "zmt");
    sub_141621ae0(local_1c0, local_1c8, &local_128, local_1a8);
    return *(uint8_t *)&local_1a8[120] != 0;
}

void sub_145c28250(struct s_145c28250_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146ca6068;
    return;
}
