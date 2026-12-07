#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1459fea40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/network/network_140048a30.h"
#include "americas/src/sub_story/game/audio/audio_140048b50.h"
#include "americas/src/sub_story/game/physics/physics_140048c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14407c850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_1459fea40(void *a1, uint32_t a2, void *a3, void *a4)
{
    uint64_t v1;
    struct s_14407e700_1 *v2;
    void *v3;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;

    if (a4 != NULL) {
        *(uint32_u *)a4 = 0;
    }
    local_30 = 0;
    local_38 = 0;
    v1 = sub_1459feb00(a1, &local_30, &local_38);
    v2 = (struct s_14407e700_1 *)local_30;
    if (v2 == NULL) {
        if (a4 != NULL) {
            *(uint32_u *)a4 = 1;
        }
        v3 = NULL;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v1 = (uint32_t)v1;
        }
        local_34 = *(uint32_u *)a3;
        v3 = (void *)sub_1409dfc30(v2, local_38, a2, (uint8_t)v1, &local_34, a4);
    }
    return v3;
}

int32_t sub_1459feb00(void *a1, void *a2, void *a3)
{
    uint64_t rbx;
    void *v1, *v6;
    struct s_140048c90_0 *v2;
    uint32_t v3;
    struct s_1459feb00_32 *v4;
    int32_t v5;
    uint32_t local_34;
    uint64_t local_30;

    local_30 = 0;
    local_34 = 0;
    *(uint64_u *)a2 = 0;
    *(uint32_u *)a3 = 0;
    if ((uint32_t)strncmp(a1, "memory:", 7) == 0) {
        v1 = (void *)"memory:$%p,%d";
    } else {
        if ((uint32_t)strncmp(a1, "growbuffer:", 11) != 0) {
            v2 = (struct s_140048c90_0 *)sub_140643cd0();
            v3 = (rbx & 0xffffffffffffff00) | 1;
            v4 = (struct s_1459feb00_32 *)sub_140048c90(v2, a1, &g_14678d1bb, 1);
            if (v4 == NULL) {
                return 0;
            }
            v5 = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_140048a50)(v4->f0x0_64, v4->f0x8_64);
            local_34 = v5;
            v6 = (void *)sub_144d9c140(16, (int64_t)v5);
            local_30 = (uint64_t)v6;
            sub_1451d2260(v4, v6, (uint32_t)v5);
            sub_140048b50(v4);
            goto L_b4;
        }
        v1 = (void *)"growbuffer:$%p,%d";
    }
    if ((uint32_t)sub_1412da520(a1, v1, &local_30, &local_34)   != 2) {
        return 0;
    }
    v3 = 0;
L_b4:
    *(uint64_u *)a2 = local_30;
    *(uint32_u *)a3 = local_34;
    return v3;
}
