#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1406550e0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/physics/physics_140654c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1422832c0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/script/script_1456cf1d0.h"

void sub_1406550e0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v6;
    uint32_t v5, v7, v9, v11, v12, v13, v14, v15, v16, v17, v18;
    void *v8, *v10;
    uint32_t local_20;
    uint8_t local_1c[4];

    v1 = a1;
    v2 = v1 * 24;
    v3 = v2 + (uint64_t)g_1476d5870;
    v4 = v2 + (uint64_t)g_1476d5874;
    v5 = *(uint32_u *)v4;
    if ((~v5 & 0x3fffff) == 0) {
        if ((~*(uint32_u *)v3 & 0x3fffff) != 0) {
            return;
        }
        v6 = *(uint64_u *)(g_146206920 + (v1 << 3));
        v7 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((v6 % *(uint32_u *)&g_14ab42f20) << 2));
        v8 = *(ptr_u *)&g_14ab42f08;
        v9 = v7;
        while (v9 != -1) {
            v10 = v8 + ((uint64_t)v9 << 4);
            if (*(uint64_u *)v10 != v6) goto continue_140655199;
            v11 = *(uint32_u *)(v10 + 8);
            if (v11 == -1) break;
            v12 = v11 & 0x3fffff;
            if (v12 == 0x3fffff) break;
            v13 = *(uint32_u *)&g_14ab42e94;
            v14 = ((v13 & 0x3f) << 22) | v12;
            if ((uint8_t)a2 != 0) {
                sub_1422832c0(v14, v13, ((uint64_t)a2 & 0xffffffffffff0000) | 38);
                v15 = v14;
                goto L_b13;
            }
            sub_1456cf1d0(v14, v13);
            v16 = v14;
            *(uint32_u *)v4 = v16;
            return;
        continue_140655199:
            v17 = *(uint32_u *)(v10 + 12);
            v9 = v17;
        }
        *(uint64_u *)(g_1476d5878 + v2) = *(uint64_u *)&g_14a958670;
        *(uint32_u *)v3 = 0x3fffff;
        v16 = 0x3fffff;
        *(uint32_u *)v4 = v16;
        return;
    }
    v15 = v5;
L_b13:
    sub_144d9edb0(*(uint32_u *)&g_14ab42e90, &local_20, v15);
    v18 = local_20 & 0xfffffff;
    sub_144da2320(((uint64_t)(v18 != 0xfffffff ? v18 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, local_1c);
    if ((uint8_t)sub_144da2360(local_1c) == 0) {
        return;
    }
    *(uint64_u *)(g_1476d5878 + v2) = *(uint64_u *)*(uint64_u *)(*(uint64_u *)sub_14003b530(&g_14ab42e88, v15) + 48);
    *(uint32_u *)v3 = v15;
    v16 = 0x3fffff;
    *(uint32_u *)v4 = v16;
    return;
}
