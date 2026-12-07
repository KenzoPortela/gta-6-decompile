#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b2a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89510.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b2b10.h"
#include "americas/src/sub_story/game/streaming/streaming_142b21c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t class_1465ff510::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1415b2a00_33 *v1;
    struct s_1415b2a00_34 *v2;
    uint64_t v3, v8;
    struct s_1415b2a00_36 *v4;
    uint8_t v5;
    uint32_t v6, v7;
    uint8_t local_45;
    uint32_t local_44;
    uint8_t local_40[32];
    uint64_t local_20;

    local_45 = 0;
    v1 = (struct s_1415b2a00_33 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0 & 1;
    }
    v2 = (struct s_1415b2a00_34 *)sub_144e23c00(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0 & 1;
    }
    v3 = sub_140c89640(v2->f0x48_32);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v5 = v4->f0x8_8 == 0;
        v3 = (uint32_t)v3;
    } else {
        v5 = 0;
    }
    v6 = (uint32_t)1 << (this->f0x14_8 & 0x1f);
    *(ptr_u *)local_40 = &local_20;
    *(ptr_u *)&local_40[8] = (void *)sub_142b21c70;
    *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
    local_20 = (uint64_t)&local_45;
    v7 = v6 & 0x1f;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    v8 = ((uint64_t)&local_20 & 0xffffffffffffff00) | this->f0x18_8;
    if (v5 != 0) {
        sub_1455db994();
        v3 = (uint32_t)v3;
        v8 = (uint32_t)v8;
    }
    local_44 = v7;
    sub_1415b2b10(((uint64_t)(&local_44)), (uint32_t)v3, v8, ((struct s_140007b80_0 *)(local_40)));
    return local_45 & 1;
}
