#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cb2140.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/control/control_140bb5230.h"
#include "americas/src/sub_story/game/audio/audio_14180e110.h"
#include "americas/src/sub_story/game/audio/audio_14180e2b0.h"
#include "americas/src/sub_story/game/audio/audio_14180e380.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"
#include "americas/src/sub_story/game/renderer/renderer_145272990.h"
#include "americas/src/sub_story/game/audio/audio_1458b61c0.h"
#include "americas/src/sub_story/game/audio/audio_140279eb0.h"

void sub_145cb2140(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_145cb2140_32 *v1;
    uint8_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint8_t local_98[64];
    uint8_t local_58[64];

    v1 = (struct s_145cb2140_32 *)((struct class_1465f4800 *)(*(uint64_u *)&g_14a924088))->sub_14180e380(((void *)("Delay_Reflection")), 4, (a4 & 0xffffffffffffff00) | 1, 0, 0xffffffff);
    sub_14083fcd0(v1->f0x7d4_32, 1, 1);
    *(uint16_u *)&g_14aa36928 = (uint16_t)sub_144eef150(*(uint64_u *)(*(uint64_u *)&g_14a924088 + 24), v1);
    sub_14180e2b0(v1, (uint32_t)*(int16_u *)&g_14aa36932, 1, 1, 0xffff, 0xffff);
    v2 = *(uint8_t *)&g_14aa3694a;
    *(v256_u *)&local_58[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_14aa3694a = v2 + 1;
    sub_145272990(v1, v2, local_58);
    sub_14180e2b0(v1, (uint32_t)*(int16_u *)&g_14aa3468c, 1, 1, 0xffff, 0xffff);
    v3 = *(uint8_t *)&g_14aa3694a;
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_14aa3694a = v3 + 1;
    sub_145272990(v1, v3, local_98);
    sub_14180e2b0(v1, (uint32_t)*(int16_u *)&g_14aa3468e, 1, 1, 0xffff, 0xffff);
    v4 = *(uint8_t *)&g_14aa3694a;
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_14aa3694a = v4 + 1;
    sub_145272990(v1, v4, local_98);
    sub_14180e2b0(v1, (uint32_t)*(int16_u *)&g_14aa34690, 1, 1, 0xffff, 0xffff);
    v5 = *(uint8_t *)&g_14aa3694a;
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_14aa3694a = v5 + 1;
    sub_145272990(v1, v5, local_98);
    sub_14180e2b0(v1, (uint32_t)*(int16_u *)&g_14aa36924, 1, 1, 0xffff, 1);
    v6 = *(uint8_t *)&g_14aa3694a;
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_14aa3694a = v6 + 1;
    sub_145272990(v1, v6, local_98);
    sub_14180e2b0(v1, (uint32_t)*(int16_u *)&g_14aa36924, 1, 1, 0xffff, 2);
    v7 = *(uint8_t *)&g_14aa3694a;
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_14aa3694a = v7 + 1;
    sub_145272990(v1, v7, local_98);
    sub_14180e2b0(v1, (uint32_t)*(int16_u *)&g_14aa36924, 1, 1, 0xffff, 4);
    v8 = *(uint8_t *)&g_14aa3694a;
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_14aa3694a = v8 + 1;
    sub_145272990(v1, v8, local_98);
    sub_14180e2b0(v1, (uint32_t)*(int16_u *)&g_14aa36924, 1, 1, 0xffff, 8);
    v9 = *(uint8_t *)&g_14aa3694a;
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_14aa3694a = v9 + 1;
    sub_145272990(v1, v9, local_98);
    sub_14180e2b0(v1, (uint32_t)*(int16_u *)&g_14aa36924, 1, 1, 0xffff, 16);
    v10 = *(uint8_t *)&g_14aa3694a;
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_14aa3694a = v10 + 1;
    sub_145272990(v1, v10, local_98);
    sub_14180e2b0(v1, (uint32_t)*(int16_u *)&g_14aa36924, 1, 1, 0xffff, 32);
    v11 = *(uint8_t *)&g_14aa3694a;
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_14aa3694a = v11 + 1;
    sub_145272990(v1, v11, local_98);
    sub_14180e2b0(v1, (uint32_t)*(int16_u *)&g_14aa36924, 1, 1, 0xffff, 64);
    v12 = *(uint8_t *)&g_14aa3694a;
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_14aa3694a = v12 + 1;
    sub_145272990(v1, v12, local_98);
    sub_14180e2b0(v1, (uint32_t)*(int16_u *)&g_14aa36924, 1, 1, 0xffff, 128);
    v13 = *(uint8_t *)&g_14aa3694a;
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_14aa3694a = v13 + 1;
    sub_145272990(v1, v13, local_98);
    sub_14180e2b0(v1, (uint32_t)*(int16_u *)&g_14aa36924, 1, 1, 0xffff, 256);
    v14 = *(uint8_t *)&g_14aa3694a;
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_14aa3694a = v14 + 1;
    sub_145272990(v1, v14, local_98);
    sub_14180e2b0(v1, (uint32_t)*(int16_u *)&g_14aa36924, 1, 1, 0xffff, 512);
    v15 = *(uint8_t *)&g_14aa3694a;
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_14aa3694a = v15 + 1;
    sub_145272990(v1, v15, local_98);
    return;
}
