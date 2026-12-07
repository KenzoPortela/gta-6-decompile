#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14398eee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/peds/peds_1406c1660.h"
#include "americas/src/sub_story/game/peds/peds_140bb2ad0.h"
#include "americas/src/sub_story/game/peds/peds_140bb2b60.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"
#include "americas/src/sub_story/game/peds/peds_140bb3750.h"
#include "americas/src/sub_story/game/audio/audio_140d85c60.h"
#include "americas/src/sub_story/game/vfx/vfx_142bc3520.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_14398eee0(struct s_14398eee0_0 *a1, float a2, float a3, float a4, uint32_t a5)
{
    struct s_142bc3520_0 *v1;
    struct s_14398eee0_33 *v2;
    uint32_t v3, v5, v7;
    uint64_t v4, v6, v8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint32_t local_e0;
    uint8_t local_dc[112];

    local_e8 = 0;
    v1 = (struct s_142bc3520_0 *)sub_140bb2b60(a1->f0x8_64, a1->f0xe0_32, &local_e8, local_f0);
    v2 = (struct s_14398eee0_33 *)local_e8;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142bc3520_0 *)sub_140bb2ad0((void *)a1 + 216);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    if (!(a1->f0x994_f32 - a1->f0x950_f32 > a3) || (a1->f0xa18_8 & 1) != 0) {
        return (uint64_t)v1;
    }
    sub_140d85c60(a1, __noarg, (__clobbered_r8 & 0xffffffffffffff00) | 6, 0);
    v3 = v2->f0x180_32;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = sub_1402a23d0(v3, 0x6f0783f5);
    }
    v5 = a5;
    v6 = ((uint64_t)as_u32(a2) << 32) | as_u32(a2);
    *(uint32_u *)&local_dc[8] = 0;
    *(uint64_u *)local_dc = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(v256_u *)&local_dc[16] = *(v256_t *)&g_146175660;
    *(uint32_u *)&local_dc[108] = 0;
    v7 = v2->f0x168_32;
    local_e0 = v7;
    sub_140bb3750(v7, v2->f0x16c_32, local_dc, v5);
    *(uint32_u *)&local_dc[36] = 0x7f7fffff;
    *(uint32_u *)&local_dc[12] = 1;
    *(uint64_u *)&local_dc[16] = v2->f0x178_64;
    *(uint64_u *)&local_dc[40] = v6;
    *(uint64_u *)&local_dc[48] = v2->f0x18c_64;
    *(uint64_u *)&local_dc[56] = 0;
    *(uint64_u *)&local_dc[100] = v4;
    *(ptr_u *)&local_dc[84] = (void *)v2 + 432;
    *(ptr_u *)&local_dc[76] = (void *)v2 + 408;
    v8 = v2->f0x1d8_64;
    *(uint32_u *)&local_dc[64] = (uint32_t)(v8 >> 32);
    *(uint32_u *)&local_dc[68] = v8;
    *(ptr_u *)&local_dc[92] = (void *)v2 + 456;
    *(float_u *)&local_dc[32] = a4;
    v1 = (struct s_142bc3520_0 *)sub_140bb2c30((void *)a1 + 2368, &local_e0);
    return (uint64_t)v1;
}
