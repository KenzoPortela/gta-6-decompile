#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14179b460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406127e0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109aba0.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/peds/peds_1424aebc0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14179b460(struct s_14179b460_0 *a1)
{
    uint32_t v1, v2, v4, v5;
    uint8_t v3, v6;
    struct s_14179b460_35 *v7;
    struct s_1452dfd90_0 *v8;
    uint64_t v9;

    if (*(int32_u *)&g_147613d60 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147613d60);
        if (*(uint32_u *)&g_147613d60 == -1) {
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147613cc0))->ctor(0x5e729116);
            *(ptr_u *)&g_147613cc0 = (void *)&g_146719cd0;
            *(uint16_u *)&g_147613cf0 = 1;
            v1 = *(uint32_u *)&g_147613ccc;
            if ((*(uint64_u *)&g_147613ce0 | *(uint64_u *)&g_147613cd0) == 0) {
                v2 = *(uint32_u *)&g_147613cc8;
            } else {
                v2 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_147613ce8))(&g_147613cd0);
            }
            v3 = (uint8_t)sub_1409d3e70(v2 + v1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            *(uint8_t *)&g_147613cf0 = v3;
            *(ptr_u *)&g_147613cc0 = (void *)&g_1465b5a10;
            *(ptr_u *)&g_147613d00 = (void *)sub_1424b1d00;
            *(ptr_u *)&g_147613d48 = (void *)sub_1406127e0;
            *(ptr_u *)&g_147613d50 = (void *)sub_145220e00;
            *(uint64_u *)&g_147613d58 = 0;
            if (v3 == 0) {
                ((fn_t)*(uint64_u *)&g_147613d00)(0, &g_147613d00, sub_145220e00, sub_1406127e0);
            }
            atexit(sub_1424b1d10);
            sub_1455db934(&g_147613d60);
        }
    }
    if (*(int32_u *)&g_147613e08 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147613e08);
        if (*(uint32_u *)&g_147613e08 == -1) {
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147613d68))->ctor(0x96f75729);
            *(ptr_u *)&g_147613d68 = (void *)&g_146719cd0;
            *(uint16_u *)&g_147613d98 = 1;
            v4 = *(uint32_u *)&g_147613d74;
            if ((*(uint64_u *)&g_147613d88 | *(uint64_u *)&g_147613d78) == 0) {
                v5 = *(uint32_u *)&g_147613d70;
            } else {
                v5 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_147613d90))(&g_147613d78);
            }
            v6 = (uint8_t)sub_1409d3e70(v5 + v4, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            *(uint8_t *)&g_147613d98 = v6;
            *(ptr_u *)&g_147613d68 = (void *)&g_1465b5a10;
            *(ptr_u *)&g_147613da0 = (void *)sub_1424b1d50;
            *(ptr_u *)&g_147613df0 = (void *)sub_1406127e0;
            *(ptr_u *)&g_147613df8 = (void *)sub_145220e00;
            *(uint64_u *)&g_147613e00 = 0;
            if (v6 == 0) {
                ((fn_t)*(uint64_u *)&g_147613da0)(0, &g_147613da0, sub_145220e00, sub_1406127e0);
            }
            atexit(sub_1424b1d60);
            sub_1455db934(&g_147613e08);
        }
    }
    if ((a1->f0x3a_8 & 0x10) != 0 && *(uint8_t *)&g_1468a15be == 1) {
        v7 = (struct s_14179b460_35 *)a1->f0x40_64;
        if (v7 != NULL) {
            if (sub_140d90cb0(a1) == 0 && v7->f0x5a4_16 == 0) {
                VCALL(v7, 0)(v7, 1);
                a1->f0x40_64 = 0;
            }
        }
    }
    if (a1->f0x28_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v8 = (struct s_1452dfd90_0 *)a1->f0x28_64;
        if (v8 != NULL) {
            sub_1452dfd90(v8, ((char *)((void *)a1)) + 40);
        }
        a1->f0x28_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    a1->f0x30_64 = 0xffffffffffffffff;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0x1ffff;
    a1->f0x54_64 = 0x1ffff0001ffff;
    a1->f0x78_64 = 0xffffffff00000000;
    *(uint128_t *)(((char *)((void *)a1)) + 96) = 0;
    a1->f0x8c_32 = 0;
    a1->f0x70_64 = 0;
    a1->f0x80_64 = 0;
    a1->f0x88_16 = 0;
    a1->f0x90_16 = 257;
    a1->f0x12d_16 = 0;
    a1->f0x4c_16 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 146) = 0;
    a1->f0xa2_16 = 256;
    a1->f0x50_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 164) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 172) = 0xbf800000bf800000;
    a1->f0xb4_32 = 0xbf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 184) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 192) = 0xffffffff00000000;
    a1->f0x110_32 = 0;
    sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 208)));
    a1->f0x130_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)a1)) + 276) = 0;
    a1->f0x124_64 = 0xffffffff00000001;
    a1->f0x12c_8 = 0;
    a1->f0x38_32 = 0;
    a1->f0x3c_16 = 0;
    v9 = sub_140e8d500(((struct s_14012eab0_0 *)(a1)));
    a1->f0x140_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)a1)) + 324) = 0;
    a1->f0x152_64 = 0;
    if (a1->f0x168_64 != 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 352) = 0;
    }
    return v9;
}
