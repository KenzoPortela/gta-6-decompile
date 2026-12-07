#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e6f00.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"

void sub_1402e6f00(struct s_1402e6f00_0 *a1)
{
    uint32_t v1, v4, v7, v10, v14, v15, v17, v18, v20, v23, v24;
    int32_t v2;
    int64_t v3;
    uint64_t v5, v8, v16, v19, v21;
    struct s_1402e6f00_32 *v6;
    struct s_145213ee0_0 *v9;
    int16_t v11;
    float v12;
    struct s_1402e6f00_33 *v13;
    bool v22;
    uint8_t local_80[8];
    uint8_t local_78[16];
    uint32_t local_68;
    uint32_t local_60;

    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return;
    }
    v1 = a1->f0xc_32;
    v2 = v1 - 1;
    if (v2 < 0) {
        return;
    }
    v3 = (uint32_t)v2;
    v4 = v1;
    for (;;) {
        v5 = (uint64_t)a1 + (v3 << 3) + 16;
        v6 = *(ptr_u *)v5;
        if (v6 == NULL) goto continue_b28;
        v7 = v6->f0x48_32;
        if (v7 != 2) {
            if (v7 != 1) {
                if (v7 != 0) goto continue_b28;
                v8 = *(uint32_u *)&g_14ab4344c;
                *(ptr_u *)&local_78[8] = (void *)v6 + 76;
                *(uint64_u *)local_80 = v8;
                sub_145213ee0((void *)v6 + 76, local_78);
                if (*(uint32_u *)local_78 - 1 > 0xfffffffc) goto continue_b28;
                *(uint64_u *)local_78 = *(uint64_u *)local_80 | 0xffffffff00000000;
                sub_145213ee0(local_78, &local_60);
                v9 = *(ptr_u *)&local_78[8];
                *(uint32_u *)local_80 = local_60;
                sub_145213ee0(v9, &local_68);
                if (*(uint32_u *)local_80 == local_68) goto continue_b28;
            } else {
                v10 = v6->f0x4c_32;
                if (v10 + 2 < 3) goto continue_b28;
                if (v10 == *(uint32_u *)&g_14ab4344c) goto continue_b28;
            }
        } else if (v6->f0x4c_32 == 0) goto continue_b28;
        v11 = v6->f0xb4_16;
        if (v11 == 0) {
            v12 = v6->f0x5c_f32;
            if (v12 == 0.0f) {
                if (sub_144da31b0((void *)v6 + 140) != 0) goto continue_b28;
            }
            sub_14099f420(a1, v6);
            v6->f0x0_64 = 8;
            v13 = *(ptr_u *)&g_147bc1410;
            v14 = ((uint64_t)v6 - v13->f0x0_64) / v13->f0x8_32;
            v15 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
            v16 = v13->f0x20_64;
            v17 = v15 < 0xfffe0000 ? v15 + 0x20000 : (v14 & 0x1ffff) | 0x20000;
            v18 = atomic_add32((uint64_t)&v13->f0x10_32, 0xffffffff);
            v19 = v17 & 0x1ffff;
            v20 = v17 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v13->f0x28_64 + (v19 << 2)) = ((uint32_t)v16 & 0x1ffff) | v20;
                v21 = atomic_cas64((uint64_t)&v13->f0x20_64, v16, (v16 & 0xffffffff00000000) + v19 + 0x100000000);
                v22 = v16 == v21;
                if (v16 != v21) {
                    v16 = v22 ? v16 : v21;
                } else {
                    break;
                }
            }
            if (v13->f0x18_64 != 0) {
                sub_140189080(v13, v6);
            }
            v23 = a1->f0xc_32;
            v24 = v23 - 1;
            if (v23 != v4) {
                *(uint64_u *)v5 = *(uint64_u *)((void *)a1 + ((uint64_t)v24 << 3) + 16);
            }
            a1->f0xc_32 = v24;
        } else {
            if (v11 < 1) goto continue_b28;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 10))(a1, v6)   != 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 12))(a1, v6)   == 0) {
                    VCALL(a1, 9)(a1, v6);
                }
            }
            v6->f0xb4_16 = v6->f0xb4_16 - 1;
        }
    continue_b28:
        if (v3 > 0) {
            v4 = v3;
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    return;
}
