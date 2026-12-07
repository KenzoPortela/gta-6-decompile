#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1455835a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/network/network_143822890.h"
#include "americas/src/sub_story/game/audio/audio_143824eb0.h"
#include "americas/src/sub_story/game/vfx/vfx_144c80320.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/system/system_1454f50f0.h"

int8_t sub_1455835a0(void *a1)
{
    uint64_t v1, v3, v6, v8, v9, v11, v15, v16, v18, v19, v21, v22, v24, v25;
    uint8_t v2;
    void *v4, *v10, *v13;
    struct s_1455835a0_33 *v5;
    uint32_t v7, v12, v14;
    struct s_1455835a0_32 *v17;
    bool v20, v23;

    v1 = *(uint64_u *)&g_14908f0a0;
    for (;;) {
        if ((~(uint32_t)v1 & 0x1ffff) != 0) goto continue_1455835e0;
        v2 = 0;
        for (;;) {
            v3 = (uint64_t)v2 * 72;
            v4 = (void *)&g_14908f0e8 + v3;
            if ((uint8_t)sub_1454f50f0(v4) == 0) goto continue_b17;
            v5 = (void *)g_14908f0c0 + v3;
            v6 = v3 + (uint64_t)g_14908f0dc;
            v7 = *(uint32_u *)v6;
            sub_144d9dab0(v4);
            if (v7 == 0) {
                sub_140004b40(v4);
                if (*(uint32_u *)v6 == 0) {
                    v8 = v3 + (uint64_t)g_14908f0c8;
                    if (*(uint64_u *)v8 == 0) {
                        v9 = sub_144fac3c0(sub_144fc99c0(0, 0), 0x2a080, 4);
                        v5->f0x0_64 = v9;
                        *(v256_u *)v9 = v256(0, 0, 0, 0);
                        *(v256_u *)(v9 + 32) = v256(0, 0, 0, 0);
                        *(v256_u *)(v9 + 64) = v256(0, 0, 0, 0);
                        *(v256_u *)(v9 + 96) = v256(0, 0, 0, 0);
                        v10 = (void *)(v5->f0x0_64 + 128);
                        *(ptr_u *)v8 = v10;
                        v11 = v3 + (uint64_t)g_14908f0d8;
                        *(uint64_u *)v11 = 0x8000000540;
                        v12 = 1;
                        v13 = v10;
                        do {
                            *(uint32_u *)v13 = v12;
                            v14 = v12 + 1;
                            v13 = v10 + *(uint32_u *)v11 * v12;
                            v12 = v14;
                        } while (v12 < *(uint32_u *)v6);
                        *(uint32_u *)v13 = 0x1ffff;
                        *(uint64_u *)(g_14908f0d0 + v3) = 0;
                    }
                }
                sub_144d9dab0(v4);
            } else {
                v15 = v3 + (uint64_t)g_14908f0d0;
                v16 = *(uint64_u *)v15;
                for (;;) {
                    if ((~(uint32_t)v16 & 0x1ffff) == 0) break;
                    v17 = (struct s_1455835a0_32 *)(*(uint64_u *)(g_14908f0c8 + v3) + ((uint32_t)v16 & 0x1ffff) * *(uint32_u *)(g_14908f0d8 + v3));
                    v18 = (*(uint32_u *)v17 & 0x1ffff) | (((v16 + 0x20000) & 0x3fffe0000) | (v16 & 0xfffffffc00000000));
                    v19 = atomic_cas64(v15, v16, v18);
                    v20 = v16 == v19;
                    if (v16 == v19) goto break_b4;
                    v16 = v20 ? v16 : v19;
                }
                if (v2 == 19) break;
                v2 = v2 + 1;
            }
        continue_b17:
            if (v2 >= 20) break;
        }
        return 0;
    continue_1455835e0:
        v17 = (struct s_1455835a0_32 *)(*(uint64_u *)&g_14908f098 + ((uint32_t)v1 & 0x1ffff) * *(uint32_u *)&g_14908f0a8);
        v21 = (*(uint32_u *)v17 & 0x1ffff) | (((v1 + 0x20000) & 0x3fffe0000) | (v1 & 0xfffffffc00000000));
        v22 = atomic_cas64((uint64_t)&g_14908f0a0, v1, v21);
        v23 = v1 == v22;
        if (v1 == v22) {
            v5 = (struct s_1455835a0_33 *)&g_14908f090;
            v2 = 255;
            break;
        }
        v1 = v23 ? v1 : v22;
    }
break_b4:
    v24 = v5->f0x0_64 + (uint32_t)((int64_t)((uint64_t)v17 - v5->f0x8_64) / v5->f0x18_32);
    *(uint8_t *)v24 = *(uint8_t *)v24 | 1;
    v17->f0x0_64 = (uint64_t)v17 + 64;
    v17->f0x8_64 = 0;
    v17->f0x10_8 = v2;
    v25 = *(uint64_u *)a1;
    v17->f0x18_64 = v25;
    *(ptr_u *)a1 = v17;
    return 1;
}
