#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a20fa0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vfx/vfx_14053dc50.h"
#include "americas/src/sub_story/game/frontend/frontend_140db6a70.h"
#include "americas/src/sub_story/game/peds/peds_140e1f6b0.h"
#include "americas/src/sub_story/game/script/script_14266bc20.h"

int32_t sub_141a20fa0(void *a1, struct s_141a20fa0_1 *a2)
{
    uint128_t v1;
    int32_t v2;
    uint64_t v3, v4;
    struct s_140db6a70_0 *v5;
    uint8_t local_c8[32];
    uint128_t local_a8;
    uint8_t local_94[100];

    *(uint32_u *)&local_94[96] = 0;
    v1 = a2->f0x10_32;
    local_a8 = *(uint128_t *)a2;
    sub_14266bd40(a1 + 0x8fd8, &local_a8, v1, local_94);
    v2 = *(uint32_u *)&local_94[96];
    if (v2 < 1) {
        v3 = 0;
    } else {
        v4 = 1;
        v3 = ((uint64_t)local_94 & 0xffffffffffffff00) | 1;
        for (;;) {
            v5 = (struct s_140db6a70_0 *)sub_140e1f6b0(a1, *(uint8_t *)(local_c8 + v4 + 51));
            if (v5 != NULL) {
                if ((uint8_t)sub_140db6a70(v5, a2) != 0) {
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                }
            }
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v4 < (uint64_t)v2);
            if (v4 != (uint64_t)v2) {
                v4 = v4 + 1;
            } else {
                break;
            }
        }
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
