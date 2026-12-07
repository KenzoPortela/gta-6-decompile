#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141979f80.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/animation/animation_1407cd470.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2f4d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138bf00.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"

struct s_140aeb590_16 *sub_141979f80(struct s_141979f80_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    struct s_140aeb590_16 *v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = (struct s_140aeb590_16 *)sub_14197a000(v1 + 8);
    *(ptr_u *)a1->f0x8_64 = v5;
    return v5;
}

struct s_140aeb590_16 *sub_14197a000(struct s_14197a000_0 *a1)
{
    struct s_14197a000_32 *v1, *v8;
    uint32_t v2, v5, v6, v7, v22;
    struct s_140aeb590_16 *v3;
    bool v4;
    struct s_14197a000_0 *v9, *v13;
    uint64_t v10, v11, v12, v14, v17, v18, v19, v20, v21;
    uint128_t v15;
    struct s_14197a000_33 *v16;
    uint64_t local_70;

    v1 = (struct s_14197a000_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
    } else {
        v2 = 1;
    }
    v3 = (struct s_140aeb590_16 *)sub_140aeb590(v2, v2, *(uint64_u *)&g_1498c6f20);
    v4 = v3 == NULL;
    if (v4) {
        v5 = 0xffffffff;
    } else {
        v5 = (uint32_t)sub_145171ec0(v3);
    }
    v6 = 0;
    while (v2 != v6) {
        v7 = a1->f0x28_32;
        v8 = (struct s_14197a000_32 *)a1->f0x8_64;
        if (v8 != NULL) {
            v9 = *(ptr_u *)((void *)v8 + v8->f0x10_32 * v6 + 40);
            v10 = *(uint64_u *)&g_14abce178;
            local_70 = (uint64_t)v9;
            if (((v10 + 0x1fffff >= (uint64_t)v9) & (v10 <= (uint64_t)v9)) == 1) {
                v11 = *(uint64_u *)&g_14abce1e8;
                v12 = (uint64_t)&local_70 - v11;
                if (((v12 > 0xffffff) | ((uint64_t)&local_70 < v11)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v12 >> 9)) = 1;
                    v9 = (struct s_14197a000_0 *)local_70;
                }
            }
            v13 = v9 == NULL ? v9 : (void *)v9 + 8;
        } else {
            v13 = a1;
        }
        v14 = v13->f0x10_64;
        v15 = *(uint128_u *)((void *)v13 + 24);
        sub_1407cd470(&local_70, *(uint64_u *)&g_1498c6f20);
        v16 = (struct s_14197a000_33 *)local_70;
        if (v16 == NULL) {
            v17 = 0xffffffff;
        } else {
            v17 = sub_145171ec0(v16);
        }
        v16->f0x8_64 = (uint64_t)&g_146551260;
        v16->f0x10_64 = 0;
        v16->f0x18_64 = v14;
        *(uint128_u *)((void *)v16 + 32) = v15;
        v18 = *(uint64_u *)&g_14abce178;
        if (((v18 + 0x1fffff >= (uint64_t)(v15 >> 64)) & (v18 <= (uint64_t)(v15 >> 64))) != 1) goto continue_b12;
        v19 = (uint64_t)v16 + 40;
        v20 = *(uint64_u *)&g_14abce1e8;
        v21 = v19 - v20;
        if (v19 >= v20 && v21 <= 0xffffff) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v21 >> 9)) = 1;
        }
    continue_b12:
        v16->f0x30_32 = v7 | 0xfffffffe;
        sub_145171ef0((uint32_t)v17);
        local_70 = (uint64_t)v16;
        sub_1453c7f30(v3, v6, &local_70);
        v22 = v6 + 1;
        v6 = v22;
    }
    if (!v4) {
        sub_145171ef0(v5);
    }
    return v3;
}
