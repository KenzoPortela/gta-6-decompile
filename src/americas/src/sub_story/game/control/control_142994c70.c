#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142994c70.h"
#include "americas/src/sub_story/game/physics/physics_140065fd0.h"
#include "americas/src/sub_story/game/physics/physics_140066080.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/script/script_140aec2a0.h"
#include "americas/src/sub_story/game/control/control_1422319d0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"

void sub_142994c70(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3;
    struct s_142994c70_32 *v2;
    void *v4;
    struct s_1422319d0_0 *v5;
    uint64_t v6;
    uint32_t local_fc;
    uint8_t local_f8[97];
    uint8_t local_88[104];

    if (a3 == 0) {
        return;
    }
    sub_1454bfed0(&local_fc, a2);
    v1 = local_fc;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_142994c70_32 *)sub_144f61f30(v1);
    if (v2 != NULL) {
        if (v2->f0x344_8 != 7) {
            v3 = local_fc;
            v4 = (void *)sub_144f61f30(v3);
            *(v256_u *)local_f8 = v256(0, 0, 0, 0);
            *(uint16_u *)&local_f8[32] = 0;
            *(v256_u *)&local_f8[40] = v256(0, 0, 0, 0);
            *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
            *(uint8_t *)&local_f8[96] = 1;
            sub_140066080(v4, 0, local_f8, 1, 0);
            v5 = (struct s_1422319d0_0 *)sub_144f61f30(v3);
            v6 = *(uint64_u *)*(uint64_u *)a1;
            *(uint128_u *)&local_88[80] = 0;
            *(uint64_u *)&local_88[96] = 0;
            sub_1422319d0(v5, a3, local_88, v6);
            if (*(uint8_t *)&local_f8[96] == 1) {
                sub_140065fd0(local_f8, __noarg);
            }
        }
    }
    return;
}
