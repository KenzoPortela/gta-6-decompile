#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429dd970.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7b6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c02f00.h"
#include "americas/src/sub_story/game/script/script_1429dc550.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

struct s_1429dd970_0 *sub_1429dd970(struct s_1429dd970_0 *a1, struct s_1429dd970_1 *a2, struct s_1429dd970_2 *a3)
{
    void *v1;
    struct s_140aeb590_16 *v2;
    uint32_t v3;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18;
    struct s_1429dd970_32 *v17;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[24];
    uint8_t local_48[16];
    uint64_t local_30;

    v1 = (void *)a3->f0x0_64;
    v2 = (struct s_140aeb590_16 *)sub_140aeb590(a3->f0x8_16, 0, a2->f0x0_64);
    if (v2 == NULL) {
        v3 = 0xffffffff;
    } else {
        v3 = (uint32_t)sub_145171ec0(v2);
    }
    sub_141c03350(v2, v1);
    v4 = *(uint64_u *)&g_14abce178;
    local_70 = (uint64_t)v2;
    if (((v4 + 0x1fffff >= (uint64_t)v2) & (v4 <= (uint64_t)v2)) == 1) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_70 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)&local_70 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            v4 = *(uint64_u *)&g_14abce178;
            v2 = (struct s_140aeb590_16 *)local_70;
        }
    }
    local_78 = (uint64_t)v2;
    if (((v4 + 0x1fffff >= (uint64_t)v2) & (v4 <= (uint64_t)v2)) == 1) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_78 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)&local_78 < v7)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v4 = *(uint64_u *)&g_14abce178;
        }
    }
    v9 = a2->f0x8_64;
    local_80 = v9;
    if (((v4 + 0x1fffff >= v9) & (v4 <= v9)) == 1) {
        v10 = *(uint64_u *)&g_14abce1e8;
        v11 = (uint64_t)&local_80 - v10;
        if (((v11 > 0xffffff) | ((uint64_t)&local_80 < v10)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v11 >> 9)) = 1;
            v9 = local_80;
            v4 = *(uint64_u *)&g_14abce178;
        }
    }
    *(uint64_u *)local_48 = v9;
    v12 = local_78;
    local_68 = v12;
    if (((v4 + 0x1fffff >= v12) & (v4 <= v12)) == 1) {
        v13 = *(uint64_u *)&g_14abce1e8;
        v14 = (uint64_t)&local_68 - v13;
        if (((v14 > 0xffffff) | ((uint64_t)&local_68 < v13)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v14 >> 9)) = 1;
            v4 = *(uint64_u *)&g_14abce178;
            v12 = local_68;
        }
    }
    *(uint64_u *)local_60 = v12;
    if (((v4 + 0x1fffff >= v12) & (v4 <= v12)) == 1) {
        v15 = *(uint64_u *)&g_14abce1e8;
        v16 = (uint64_t)local_60 - v15;
        if (((v16 > 0xffffff) | ((uint64_t)local_60 < v15)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v16 >> 9)) = 1;
            v12 = *(uint64_u *)local_60;
        }
    }
    *(uint64_u *)&local_48[8] = v12;
    *(ptr_u *)local_60 = local_48;
    *(uint64_u *)&local_60[16] = 0x100000002;
    *(ptr_u *)&local_60[8] = &local_30;
    sub_140b7b6b0(local_60);
    v17 = (struct s_1429dd970_32 *)local_30;
    if (v17 == NULL) {
        v18 = 0xffffffff;
    } else {
        v18 = (uint32_t)sub_145171ec0(v17);
    }
    a1->f0x0_64 = (uint64_t)v17 + 40;
    a1->f0x8_16 = v17->f0x8_16;
    sub_145171ef0(v18);
    sub_145171ef0(v3);
    return a1;
}
