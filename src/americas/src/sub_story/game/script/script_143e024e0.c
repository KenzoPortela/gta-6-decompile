#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143e024e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/animation/animation_1407cd470.h"
#include "americas/src/sub_story/game/script/script_14088a550.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_1412dcbb0.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"

uint64_t sub_143e024e0(uint64_t a1)
{
    uint64_t v1, v8, v11;
    void *v2, *v3;
    uint16_t v4;
    struct s_140aeb590_16 *v5;
    bool v6;
    uint32_t v7, v9, v12;
    struct s_143e024e0_32 *v10;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = ((uint32_t)a1 & 3) != 1 ? a1 & 0xfffffffffffffff8 : (uint64_t)&g_14abc4750;
    if ((*(uint8_t *)(v1 + 108) & 0x20) == 0) {
        return sub_140aeb590(0, 0, *(uint64_u *)&g_149e24c90);
    }
    v2 = (void *)(v1 + 80);
    if (*(uint64_u *)v2 == 0) {
        return sub_140aeb590(0, 0, *(uint64_u *)&g_149e24c90);
    }
    v3 = (void *)(v1 + 104);
    if (*(uint32_u *)v3 == 0) {
        return 0;
    }
    v4 = *(uint16_u *)(v1 + 116);
    v5 = (struct s_140aeb590_16 *)sub_140aeb590(v4, v4, *(uint64_u *)&g_149e24c90);
    v6 = v5 == NULL;
    if (v6) {
        local_50 = 0xffffffff;
    } else {
        local_50 = (uint32_t)sub_145171ec0(v5);
    }
    if (v4 != 0) {
        v7 = 0;
        do {
            v8 = sub_143de01b0(*(uint64_u *)v2, *(uint32_u *)v3, v7, &local_4c);
            v9 = local_4c;
            sub_1407cd470(&local_48, *(uint64_u *)&g_149e24c90);
            v10 = (struct s_143e024e0_32 *)local_48;
            if (v10 == NULL) {
                v11 = 0xffffffff;
            } else {
                v11 = (uint32_t)sub_145171ec0(v10);
            }
            v10->f0x8_64 = (uint64_t)&g_146554990;
            v10->f0x10_64 = (v9 != 0) | v8;
            sub_145171ef0(v11);
            local_48 = (uint64_t)v10;
            sub_1453c7f30(v5, v7, &local_48);
            v12 = v7 + 1;
            v7 = v12;
        } while (v4 != v7);
    }
    if (!v6) {
        sub_145171ef0(local_50);
        return (uint64_t)v5;
    }
    return 0;
}

uint64_t sub_143e02630(struct s_143e02630_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_143e02630_32 *v2;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_10 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143e02630_32 *)local_10;
        }
    }
    v5 = sub_143e024e0(v2->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = v5;
    return v5;
}
