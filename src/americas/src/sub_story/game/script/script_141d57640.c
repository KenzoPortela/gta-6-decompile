#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141d57640.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/script/script_141b6b810.h"
#include "americas/src/sub_story/game/script/script_142afc550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141d57640(uint32_t a1, void *a2, struct s_141d57640_2 *a3, uint32_t a4)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3, v5, v6;
    uint32_t local_94;
    uint8_t local_90[72];

    local_94 = 0;
    if ((uint8_t)sub_142afca30(a1, a2, a4, &local_94) == 0) {
        *(uint128_u *)a3 = 0;
    } else {
        sub_141b6ba80(local_90);
        sub_141b6bb40(local_94, local_90);
        v1 = *(uint32_u *)&local_90[60];
        *(uint128_u *)a3 = 0;
        if (v1 != 0) {
            v2 = *(ptr_u *)&local_90[64];
            v3 = (uint64_t)v1 << 2;
            v4 = (void *)sub_144d9c140(4, v3);
            a3->f0x8_64 = (uint64_t)v4;
            if (v4 == NULL) {
                __trap("bp");
            }
            a3->f0x0_32 = v1;
            memcpy(v4, v2, v3);
            a3->f0x4_32 = v1;
        }
        *(uint32_u *)&local_90[60] = 0;
        v5 = *(uint64_u *)&local_90[64];
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(uint32_u *)&local_90[56] = 0;
        *(uint64_u *)&local_90[64] = 0;
        *(uint32_u *)&local_90[36] = 0;
        v6 = *(uint64_u *)&local_90[40];
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    return;
}
