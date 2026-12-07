#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145895180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/network/network_1419270d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145544670.h"
#include "americas/src/sub_story/game/renderer/renderer_145895290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458952c0.h"

uint64_t class_1466e07f0::vf87()
{
    struct s_145895180_32 *v1;
    struct s_145895180_33 *v2;
    uint64_t v3;
    struct s_1450caf90_0 *v4;
    struct s_1450cb0e0_0 *v5;
    uint32_t v6;
    uint64_t local_20;

    v1 = (struct s_145895180_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_145895180_32 *)sub_144da10f0(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_145895180_33 *)sub_1458952c0(((struct s_1401a8fa0_52 *)(this)));
    if (v2 == NULL) {
        v3 = 0x1ffff;
    } else {
        v3 = v2->f0x9c_32;
    }
    if ((this->f0xc1_8 & 0x40) != 0) {
        sub_145544670(((struct s_140438b20_0 *)(((char *)((void *)v1)) + 848)), (uint32_t)((int32_t)(this->f0xd0_32 << 21) >> 21), 0xc210d548, v3);
    }
    v4 = (struct s_1450caf90_0 *)sub_145895290(((struct s_1403454d0_1 *)(this)));
    local_20 = (uint64_t)v4;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v4 = (struct s_1450caf90_0 *)sub_1450caf90(v4, &local_20);
        v5 = (struct s_1450cb0e0_0 *)local_20;
    }
    if ((this->f0xc1_8 & 0x40) != 0) {
        v6 = this->f0xd0_32;
        v4 = (struct s_1450caf90_0 *)sub_1419270d0(((struct s_140438b20_0 *)(((char *)((void *)v1)) + 848)), (uint32_t)((int32_t)(v6 << 21) >> 21), (uint32_t)((int32_t)(v6 << 18) >> 29), (uint32_t)((int32_t)(v6 << 14) >> 28), 0x131ccdb5, ((uint64_t)(v5)));
        v5 = (struct s_1450cb0e0_0 *)local_20;
    }
    if (v5 == NULL) {
        v1 = (struct s_145895180_32 *)v4;
    } else {
        v1 = (struct s_145895180_32 *)sub_1450cb0e0(v5, &local_20);
    }
    return (uint64_t)v1;
}
