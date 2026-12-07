#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c35b10.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/physics/physics_14133c410.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a16d0.h"

int32_t sub_143c35b10(void *a1, void *a2, float a3, float a4, uint8_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint8_t a9, uint64_t a10, uint32_t a11, uint32_t a12, uint32_t a13, uint32_t a14)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7;
    struct s_143c35b10_32 *v8;
    uint8_t v9, v10;
    uint64_t v11, v12;
    struct s_1435a16d0_1 *v13;
    uint8_t local_148[132];

    v1 = a14;
    v2 = a13;
    v3 = a12;
    v4 = a11;
    v5 = a8;
    v6 = a7;
    v7 = a6;
    v8 = (struct s_143c35b10_32 *)a10;
    v9 = a9;
    v10 = a5;
    v11 = v8->f0x0_64;
    v12 = v8->f0x8_64;
    *(uint64_u *)local_148 = v11;
    *(uint64_u *)&local_148[8] = v12;
    if (v11 == 0) {
        v13 = NULL;
    } else {
        v13 = (struct s_1435a16d0_1 *)sub_140350170(local_148);
    }
    *(ptr_u *)local_148 = (void *)&g_14637adc8;
    *(uint8_t *)&local_148[72] = 1;
    *(uint64_u *)&local_148[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_148[40] = 0x3f8000003f800000;
    *(uint128_t *)&local_148[80] = 0;
    *(uint8_t *)&local_148[105] = 0;
    *(uint64_u *)&local_148[108] = 0x1ffff;
    *(uint128_t *)&local_148[16] = *(uint128_t *)a1;
    *(uint128_t *)&local_148[48] = *(uint128_t *)a2;
    *(float_u *)&local_148[68] = a3;
    *(float_u *)&local_148[64] = a4;
    *(uint8_t *)&local_148[73] = v10;
    *(uint32_u *)&local_148[76] = v7;
    *(uint32_u *)&local_148[96] = v6;
    *(uint32_u *)&local_148[100] = v5;
    *(uint8_t *)&local_148[104] = 1;
    *(uint32_u *)&local_148[116] = v4;
    *(uint32_u *)&local_148[120] = v3;
    *(uint32_u *)&local_148[124] = v2;
    *(uint32_u *)&local_148[128] = v1;
    return sub_1435a16d0(local_148, v13, v9);
}
