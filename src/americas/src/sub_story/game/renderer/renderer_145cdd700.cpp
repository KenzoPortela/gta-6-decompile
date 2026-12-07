#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdd700.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/frontend/frontend_1405c63d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1407bca30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1407bd800.h"
#include "americas/src/sub_story/game/network/network_141b461a0.h"

uint64_t class_146311fe0::vf38(uint64_t a2, void *a3)
{
    uint64_t v1, v3, v4;
    struct s_1407bcd50_0 *v2;

    v1 = *(uint64_u *)a3;
    v2 = (struct s_1407bcd50_0 *)sub_1405c63d0(this->f0x16c_32, ((void *)(this->f0x170_64)), 0);
    if (v2 != NULL) {
        v3 = ((int8_t (*)(FD_ANYARGS))sub_1407be1e0)(this->f0x5c_32, this->f0x64_32, 0);
        v4 = ((int8_t (*)(FD_ANYARGS))sub_1407be1e0)(this->f0x58_32, this->f0x60_32, 0);
        ((void (*)(FD_ANYARGS))sub_1407bd2f0)(v2, a3, 0);
        v2 = (struct s_1407bcd50_0 *)sub_1407bcd50(v2);
        v1 = v_select32x4(v_shl32x4(insert128((uint128_t)(uint32_t)v4, (uint8_t)v3, 32, 8), 31), (uint128_t)*(uint64_u *)v2, (uint128_t)v1);
    }
    *(uint64_u *)a3 = v1;
    return (uint64_t)v2;
}
