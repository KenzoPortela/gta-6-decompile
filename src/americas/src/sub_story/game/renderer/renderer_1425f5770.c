#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f5770.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/system/system_1401f00b0.h"
#include "americas/src/sub_story/game/peds/peds_140225a70.h"
#include "americas/src/sub_story/game/frontend/frontend_140550ba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c92a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c9e90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/system/system_144e3ad10.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/peds/peds_144f67f50.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"

uint64_t sub_1425f5770(void)
{
    uint64_t v1, v2, v3, v9, v13;
    void *v4, *v10;
    struct s_1425f5770_32 *v5;
    struct s_1425f5770_33 *v6;
    v256_t v7;
    uint32_t v8, v11, v12;
    uint8_t local_458[32];
    uint8_t local_438[208];
    uint8_t local_368[492];
    uint8_t local_178[180];

    sub_144fab4b0(0x8000);
    *(uint32_u *)&g_14957f1ac = 0;
    if (*(uint32_u *)&g_14957f18c == 0) {
        return sub_144da28d0(0x8000);
    }
    *(v256_u *)local_458 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(uint64_u *)&g_14957f1a0 + v1;
        v4 = (void *)(v3 + 8);
        if ((*(uint8_t *)v4 & 4) == 0) goto continue_b14;
        v5 = *(ptr_u *)(*(uint64_u *)&g_14957f190 + (v1 << 1));
        v6 = (struct s_1425f5770_33 *)v5->f0xe0_64;
        if (v6 == NULL) goto continue_b14;
        if ((int8_t)v6->f0x99_8 < 0) {
            memset(local_368, 0, 336);
            v7 = *(v256_u *)local_458;
            *(v256_u *)&local_368[336] = v7;
            *(v256_u *)&local_368[368] = v7;
            *(v256_u *)&local_368[400] = v7;
            *(uint64_u *)&local_368[432] = 0x1ffff00000000;
            *(uint32_u *)&local_368[488] = 0;
            *(uint32_u *)local_178 = 0x80000000;
            *(uint128_u *)&local_178[12] = 0;
            *(uint32_u *)&local_178[72] = 0xffffffff;
            *(uint32_u *)&local_178[136] = 0xfffcffff;
            sub_144e3ad10(local_438);
            sub_1401f00b0(local_438, v5);
            sub_140225a70(local_438, v5->f0xe8_64);
            *(float_u *)&local_178[176] = (float)(int32_t)(uint32_t)v5->f0x90_8 * 0.003921569f;
            sub_144f680a0(v5);
            sub_14005feb0(v5, local_438, *(uint32_u *)v3, ((uint32_t)*(uint8_t *)v4 & 1) << 26, v6);
            sub_1435cbbd0(v5, local_438, v6);
            sub_144e3af50(local_178);
        } else {
            v8 = *(uint32_u *)&g_14957f1ac;
            if (v8 != *(uint32_u *)&g_14957f1a8) {
                v9 = v8;
                v10 = *(ptr_u *)&g_14957f1b0;
            } else {
                v11 = (v8 < 2 ? 1 : v8 >> 1) + v8;
                v10 = (void *)sub_144d9c140(4, (uint64_t)v11 << 2);
                v12 = *(uint32_u *)&g_14957f1ac;
                if (v12 != 0) {
                    memcpy(v10, *(uint64_u *)&g_14957f1b0, (uint64_t)v12 << 2);
                }
                v13 = *(uint64_u *)&g_14957f1b0;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
                *(ptr_u *)&g_14957f1b0 = v10;
                *(uint32_u *)&g_14957f1a8 = v11;
                v9 = *(uint32_u *)&g_14957f1ac;
            }
            *(uint32_u *)&g_14957f1ac = v9 + 1;
            *(uint32_u *)(v10 + ((uint64_t)(uint32_t)v9 << 2)) = v2;
        }
    continue_b14:
        v2 = v2 + 1;
        v1 = v1 + 12;
    } while (v2 < *(uint32_u *)&g_14957f18c);
    return sub_144da28d0(0x8000);
}
