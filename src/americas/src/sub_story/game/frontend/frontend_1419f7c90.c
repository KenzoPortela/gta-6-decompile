#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f7c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/network/network_140048a30.h"
#include "americas/src/sub_story/game/audio/audio_140048b50.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/network/network_1401154a0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144079760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"
#include "americas/src/sub_story/game/system/system_1454ea1a0.h"

void *sub_1419f7c90(struct s_1419f7c90_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    int32_t v1;
    uint64_t v2, v3, v4, v5, v10;
    struct s_144079760_0 *v6;
    void *v7, *v8;
    struct s_1419f7c90_34 *v9;
    uint32_t local_4c;
    uint64_t local_48;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_140048a50)(a1->f0x0_64, a1->f0x8_64);
    v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4176);
    v3 = v2 != 0 ? v2 : 0x40000;
    v4 = v3 + v1;
    v5 = v4 + 1;
    if (v5 < 0x500001) {
        v6 = (struct s_144079760_0 *)sub_144f97130(v5);
        v7 = (void *)v6 + v3;
        sub_1451d2260(a1, v7, (uint32_t)v1);
        *(uint8_t *)((void *)v6 + v4) = 0;
        local_4c = 0;
        if ((uint8_t)((uint64_t)(sub_1454ea1a0(v6, v7, a2, a3, &local_4c)).reg[0])   != 0) {
            v8 = *(ptr_u *)&g_14abcd240;
            local_48 = (uint64_t)v6 + local_4c;
            v9 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696);
            v10 = *(uint64_u *)((v9 != NULL ? (uint64_t)v9 : (uint64_t)v8 + 104) + 16);
            if ((v10 & 0x804000000) != 0) {
                sub_144079760(v6, &local_48, ((uint32_t)v10 >> 26) & 1, (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)((v10 & 0x800000000) != 0));
            }
            if (a4 != 0) {
                sub_140048b50(a1);
            }
            *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4184) = v6;
            return (void *)v6;
        }
        if (a4 == 0) {
            sub_140115720(a1, 0);
        } else {
            sub_140048b50(a1);
        }
        sub_144d9c130(v6);
    } else if (a4 != 0) {
        sub_140048b50(a1);
    }
    return NULL;
}
