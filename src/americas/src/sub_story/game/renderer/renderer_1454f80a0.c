#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f80a0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2d3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141117b00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145274e70.h"
#include "americas/src/sub_story/game/physics/physics_145290560.h"
#include "americas/src/sub_story/game/peds/peds_1453b1570.h"
#include "americas/src/sub_story/game/peds/peds_1453b1680.h"
#include "americas/src/sub_story/game/streaming/streaming_145508370.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1454f80a0(struct s_141117b00_1 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint128_t v1, v3, v4;
    uint64_t v2, v9, v10, v13, v14, v15, v16, v18, v19, v21;
    struct s_140740520_0 *v5;
    struct s_1454f80a0_33 *v6;
    struct s_1454f80a0_34 *v7;
    struct s_1454f80a0_35 *v8;
    uint32_t v11, v17;
    void *v12, *v20;
    uint64_t local_2160;
    uint64_t local_2158;
    uint64_t local_2150;
    uint128_t local_2148;
    uint8_t local_2130[16];
    uint8_t local_2118[208];
    uint8_t local_2048[8200];

    __chkstk();
    v1 = *(uint128_t *)a2;
    local_2160 = (uint64_t)a2;
    v2 = *(uint64_u *)&g_14abbf348;
    local_2158 = a3;
    local_2150 = a4;
    *(uint128_t *)&g_1497df8a0 = v1;
    v3 = *(uint128_t *)a1;
    v4 = *(uint128_t *)((void *)a1 + 16);
    *(uint32_u *)&local_2118[128] = 6;
    *(uint128_t *)local_2118 = v_fmul32x4(v_fadd32x4(v4, v3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)&local_2118[16] = v_fmul32x4(v_fsub32x4(v4, v3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint64_u *)&local_2118[144] = 4;
    *(uint64_u *)&local_2118[152] = 0;
    *(uint64_u *)&local_2118[160] = 0xffffffffffffffff;
    *(uint8_t *)&local_2118[168] = 8;
    *(uint32_u *)&local_2118[172] = 0;
    *(uint16_u *)&local_2118[176] = 1;
    *(ptr_u *)&local_2118[200] = local_2048;
    *(uint64_u *)&local_2118[192] = 1024;
    sub_1453b1680(local_2130, v2, local_2118);
    v5 = *(ptr_u *)&local_2130[8];
    v6 = (struct s_1454f80a0_33 *)sub_1453b1570(*(uint64_u *)(*(uint64_u *)local_2130 + 0x141a8), v5);
    while (v6 != NULL) {
        v7 = (struct s_1454f80a0_34 *)v6->f0x8_64;
        if (((uint32_t)sub_145275f20(v7) & 0x80000004) != 4) goto continue_b17;
        v8 = (struct s_1454f80a0_35 *)v7->f0x20_64;
        if (v8->f0x10_8 != 5) goto continue_b17;
        v9 = *(uint64_u *)(v8->f0x0_64 + 88);
        if (v9 != (uint64_t)class_14667b510__vf11) {
            v10 = ((fn_t)v9)(v8);
        } else {
            v10 = v8->f0x120_8;
        }
        if ((uint32_t)v10 != 0) {
            v11 = 0;
            do {
                v12 = (void *)v8->f0x0_64;
                v13 = *(uint64_u *)(v12 + 80);
                if (v13 != (uint64_t)class_14667b510__vf10) {
                    v14 = ((fn_t)v13)(v8, v11);
                    v12 = (void *)v8->f0x0_64;
                } else {
                    v14 = *(uint64_u *)(v8->f0xf0_64 + ((int64_t)(int32_t)v11 << 3));
                }
                v15 = *(uint64_u *)(v12 + 88);
                if (v15 != (uint64_t)class_14667b510__vf11) {
                    v16 = ((fn_t)v15)(v8);
                } else {
                    v16 = v8->f0x120_8;
                }
                if ((v14 >> 52) & 1) break;
                v17 = v11 + 1;
                v11 = v17;
            } while (v11 < (uint32_t)v16);
            if ((v14 >> 52) & 1) goto continue_b17;
        }
        v18 = (int32_t)v8->f0xd0_32;
        if ((v18 << 1) + (v18 << 2) <= *(uint32_u *)&g_14a9439a0) {
            v19 = local_2150;
            v20 = (void *)local_2158;
            local_2148 = *(uint128_t *)local_2160;
            sub_141117b00(*(uint64_u *)(v6->f0x8_64 + 32), a1, &local_2148, v20, v19);
        }
    continue_b17:
        v6 = (struct s_1454f80a0_33 *)sub_140740520(v5);
    }
    sub_140740bc0(local_2130);
    *(uint32_u *)&local_2118[196] = 0;
    v21 = *(uint64_u *)&local_2118[200];
    if ((uint64_t)local_2048 != v21 && v21 != 0) {
        sub_144d9c130(v21);
    }
    return;
}
