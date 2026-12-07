#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c038f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/system/system_1406bc0f0.h"
#include "americas/src/sub_story/game/script/script_140aed2f0.h"
#include "americas/src/sub_story/game/audio/audio_1410433e0.h"
#include "americas/src/sub_story/game/audio/audio_141043870.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a98f0.h"
#include "americas/src/sub_story/game/audio/audio_141742ba0.h"
#include "americas/src/sub_story/game/audio/audio_141742d90.h"
#include "americas/src/sub_story/game/audio/audio_141ba6220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144ec11b0.h"
#include "americas/src/sub_story/game/audio/audio_1450f80c0.h"
#include "americas/src/sub_story/game/task/ai_145246990.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_145c03c20.h"

void sub_145c038f0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    struct s_141043520_1 *v1;
    void *v2, *v5, *v6, *v9, *v11;
    uint32_t v3, v7, v8, v10, v13, v19, v20;
    struct s_145c038f0_37 *v4;
    uint64_t v12, v15, v16, v17, v18;
    struct s_145c038f0_36 *v14;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint8_t local_b0[112];

    v1 = (struct s_141043520_1 *)sub_1415a98f0(a1);
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = a2 & 0x1fffffff;
        v4 = *(ptr_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v5 = *(ptr_u *)v2;
        local_b8 = v3;
        v6 = v5 + 5192;
        if (v4->f0x8_8 != 0) {
            v7 = v3;
        } else {
            sub_1455db994();
            v7 = v3;
        }
    } else {
        v8 = a2 & 0x1fffffff;
        v9 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        local_b8 = v8;
        v7 = v8;
        v6 = v9 + 5192;
    }
    v10 = a3 & 0x1fffffff;
    sub_145246cb0(local_b0, 0);
    if ((uint8_t)sub_144ec11b0(v7, *(uint32_u *)local_b0) == 0) {
        sub_145246cb0(local_b0, 0);
        if ((uint8_t)sub_144ec11b0(v10, *(uint32_u *)local_b0) == 0) {
            local_b4 = 0;
            sub_140aed770(local_b0, &local_b8, &local_b4);
            v7 = *(uint32_u *)local_b0;
        }
    }
    if (a4 != 0) {
        v11 = (void *)sub_1450f80c0(a4);
    } else {
        v11 = NULL;
    }
    local_bc = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = *(uint64_u *)v6;
    if (v12 == 0) {
        local_bc = 0;
    }
    local_c0 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v12 = *(uint64_u *)v6;
    }
    v13 = a7;
    if (v12 == 0) {
        local_c0 = 0;
    }
    sub_141ba6220(local_b0, &local_c0, &local_bc);
    v14 = (struct s_145c038f0_36 *)sub_1410433e0(v1, local_b0, v13, 0, 0, 0, 0, 0);
    *(uint32_u *)&local_b0[100] = 0;
    v15 = *(uint64_u *)&local_b0[104];
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    *(uint32_u *)&local_b0[96] = 0;
    *(uint64_u *)&local_b0[104] = 0;
    *(uint32_u *)&local_b0[76] = 0;
    v16 = *(uint64_u *)&local_b0[80];
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    *(uint32_u *)&local_b0[72] = 0;
    *(uint64_u *)&local_b0[80] = 0;
    *(uint32_u *)&local_b0[44] = 0;
    v17 = *(uint64_u *)&local_b0[48];
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    *(uint32_u *)&local_b0[40] = 0;
    *(uint64_u *)&local_b0[48] = 0;
    *(uint32_u *)&local_b0[20] = 0;
    v18 = *(uint64_u *)&local_b0[24];
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    if (v14 != NULL) {
        v19 = a6;
        v20 = a5;
        v14->f0x20_32 = v7;
        v14->f0x24_32 = v10;
        sub_145c03c20((void *)v14 + 32, v11);
        sub_141742d90((void *)v14 + 32, v20, 0, 0);
        sub_141742ba0((void *)v14 + 32, v19, 0, 0);
        v14->f0x9c_32 = 4;
        v14->f0x99_8 = v14->f0x99_8 | 0x20;
        sub_141043870(v14, 0);
    }
    return;
}
