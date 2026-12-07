#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407bd3e0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_1401885b0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405c63d0.h"
#include "americas/src/sub_story/game/network/network_1405c6460.h"
#include "americas/src/sub_story/game/frontend/frontend_1407bca30.h"
#include "americas/src/sub_story/game/script/script_1407bd520.h"

int8_t class_146312440::vf38(struct s_140005030_32 *a2, struct s_140196350_32 *a3)
{
    uint128_t v1, v3;
    struct s_1407bcd50_0 *v2;
    uint32_t v4, v5;
    uint64_t v6;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;

    v1 = *(uint64_u *)&g_147bc7380;
    v2 = (struct s_1407bcd50_0 *)sub_1405c63d0(this->f0x16c_32, ((void *)(this->f0x170_64)), 0);
    if (v2 != NULL) {
        local_80 = *(uint64_u *)&g_147bc74b0;
        ((void (*)(FD_ANYARGS))sub_1407bd2f0)(v2, &local_80, 0);
        v1 = *(uint64_u *)sub_1407bcd50(v2);
    }
    v3 = v_select32x4(v_fcmp_olt32x4(u128(0x7effffff7effffff, 0x7effffff7effffff), v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), u128(0x3f8000003f800000, 0x3f8000003f800000), v1);
    local_80 = v3;
    sub_1407bd520(((void *)(this->f0xe8_64)), ((struct s_140196350_32 *)(&local_70)), a2, &local_80);
    v4 = a2->f0x0_32;
    v5 = a2->f0x4_32;
    local_68 = v_fmul32x4(v3, (uint128_t)local_70);
    sub_1405c6460(&local_78, &local_68);
    a3->f0x0_64 = local_78;
    if ((uint8_t)sub_1401885b0(this->f0x58_32, this->f0x60_32) != 0) {
        a3->f0x0_32 = v4;
    }
    v6 = sub_1401885b0(this->f0x5c_32, this->f0x64_32);
    if ((uint8_t)v6 != 0) {
        a3->f0x4_32 = v5;
    }
    return v6;
}
