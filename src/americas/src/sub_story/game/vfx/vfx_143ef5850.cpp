#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143ef5850.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7b6b0.h"
#include "americas/src/sub_story/game/network/network_143ed4740.h"
#include "americas/src/sub_story/game/task/ai_144f03250.h"
#include "americas/src/sub_story/game/task/ai_144f048d0.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

void sub_143ef5850(struct s_143ef5850_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v3, v4, v5, v6, v7;
    void *v2;
    uint64_t local_120;
    uint32_t local_118;
    uint8_t local_110[24];
    uint8_t local_f8[16];
    uint8_t local_e0[158];

    if (a3 == 0) {
        return;
    }
    *(uint64_u *)local_e0 = a1->f0x28_64;
    *(uint64_u *)&local_e0[16] = 8;
    *(uint32_u *)&local_e0[112] = 0;
    *(uint16_u *)&local_e0[116] = 0;
    *(uint64_u *)&local_e0[120] = 0;
    *(uint128_u *)&local_e0[88] = 0;
    *(uint32_u *)&local_e0[104] = 0;
    *(uint32_u *)&local_e0[128] = 0xffffffff;
    *(uint64_u *)&local_e0[136] = 0;
    sub_144f03b10(((struct s_144f03b10_0 *)(local_e0)), 1, 0xffffffff, 26, a2);
    if (*(uint8_t *)&local_e0[157] != 0) {
        return;
    }
    do {
        v1 = ((uint64_t)(sub_144f048d0(((void *)(*(uint64_u *)*(uint64_u *)&local_e0[96])), *(uint32_u *)&local_e0[104])));
        sub_1402a5ca0(local_110, ((struct s_1400bd5f0_0 *)(&g_1498fa828)));
        v2 = *(ptr_u *)local_110;
        if (v2 == NULL) {
            ((struct class_146546510 *)((struct class_146546510 *)8))->ctor(v1);
        } else {
            v3 = sub_145171ec0(((uint64_t)(v2)));
            ((struct class_146546510 *)((struct class_146546510 *)((uint64_t)v2 + 8)))->ctor(v1);
            sub_145171ef0((uint32_t)v3);
        }
        v4 = *(uint64_u *)&g_14abce178;
        local_120 = a3;
        if (((v4 + 0x1fffff >= a3) & (v4 <= a3)) != 1) {
            v5 = a3;
        } else {
            v6 = *(uint64_u *)&g_14abce1e8;
            v7 = (uint64_t)&local_120 - v6;
            if (((v7 > 0xffffff) | ((uint64_t)&local_120 < v6)) != 0) {
                v5 = a3;
            } else {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
                v5 = local_120;
            }
        }
        *(uint64_u *)local_f8 = v5;
        *(ptr_u *)&local_f8[8] = v2;
        *(ptr_u *)local_110 = local_f8;
        *(uint64_u *)&local_110[16] = 0x100000002;
        *(ptr_u *)&local_110[8] = &local_118;
        sub_140b7b6b0(((struct s_1400634d0_0 *)(local_110)));
        if (local_118 == 0) break;
        sub_144f034f0(((struct s_144f034f0_0 *)(local_e0)));
    } while (*(uint8_t *)&local_e0[157] != 1);
    return;
}

void sub_143ef5a00(void *a1)
{
    struct s_143ef5a00_32 *v1;
    uint64_t v2, v4, v5, v6, v7, v8;
    struct s_143ef5a00_33 *v3;
    uint64_t local_10;
    uint64_t local_8;

    v1 = ((struct s_143ef5a00_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143ef5a00_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143ef5a00_32 *)(*(ptr_u *)a1));
            v2 = *(uint64_u *)&g_14abce178;
            v3 = (struct s_143ef5a00_33 *)local_8;
        }
    }
    v6 = v1->f0x10_64;
    local_10 = v6;
    if (((v2 + 0x1fffff >= v6) & (v2 <= v6)) == 1) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_10 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)&local_10 < v7)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v1 = ((struct s_143ef5a00_32 *)(*(ptr_u *)a1));
            v6 = local_10;
        }
    }
    sub_143ef5850(((struct s_14002eb40_36 *)(v3->f0x10_64)), v1->f0x8_32, v6);
    return;
}
