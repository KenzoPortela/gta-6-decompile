#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144b04600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_141098690.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144edcbf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/task/ai_145430d40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144b04600(struct class_1466d3810 *a1)
{
    struct s_144b04600_33 *v1;
    struct s_144b04600_34 *v2;
    void *v3, *v4, *v15, *v16;
    uint64_t v5, v6, v8, v9, v10, v11, v14;
    struct s_144b04600_35 *v7;
    bool v12;
    uint32_t v13;
    struct s_144b04600_38 *v17;
    uint64_t local_90;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[64];

    v1 = (struct s_144b04600_33 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144edcbf0(v1) == 0) {
        return;
    }
    if ((uint8_t)sub_1410976a0(v1) == 0) {
        if ((uint8_t)sub_140d15e70(v1->f0x9c_32) == 0) {
            return;
        }
    }
    local_68 = 0x4120000000000000;
    sub_145430d40(((struct s_1400ff690_0 *)(local_58)), v1, &local_68, 1);
    v2 = (struct s_144b04600_34 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (void *)v2->f0x1e68_64;
        if (v3 == NULL) {
            v4 = (void *)v2->f0x1f30_64;
            if (v4 != NULL) {
                VCALL(v4, 8)(v4, local_88, 0, 1);
                v5 = (uint64_t)local_88;
                sub_145338810(((struct s_1401013c0_1 *)(local_58)), ((void *)(v5)));
            }
        } else {
            local_78 = *(uint128_t *)(((char *)(v3)) + 80);
            v6 = (uint64_t)&local_78;
            sub_145338810(((struct s_1401013c0_1 *)(local_58)), ((void *)(v6)));
        }
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v8 = v7->f0x20_64;
    for (;;) {
        if ((uint32_t)v8 == 0x1fffe) break;
        v9 = (uint64_t)(uint32_t)v8 << 2;
        v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
        v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
        v12 = v8 == v11;
        if (v8 == v11) {
            v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
            v14 = v7->f0x28_64 + v9;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
            v15 = (void *)v7->f0x0_64;
            if (v15 == NULL) break;
            v16 = ((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8;
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v16);
            }
            local_90 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                local_90 = 0;
            }
            ((struct class_14666a240 *)((struct class_14666a240 *)v16))->ctor(1, 0, ((struct s_1404e9720_34 *)(local_58)), 0x3f800000, 0xbf800000, ((uint64_t)(&local_90)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v16)), 1);
            v17 = (struct s_144b04600_38 *)sub_144dd7540(v1->f0x9c_32);
            if (v17 == NULL) {
                return;
            }
            v17->f0x3e_8 = v17->f0x3e_8 | 2;
            return;
        }
        v8 = v12 ? v8 : v11;
    }
    __trap("bp");
}
