#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1444562e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ac110.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ebae0.h"
#include "americas/src/sub_story/game/physics/physics_144432390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_14527ccc0.h"
#include "americas/src/sub_story/game/physics/physics_1452feb90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1466228f0::sub_1444562e0()
{
    bool v1;
    struct s_14527df60_0 *v2;
    struct s_144432390_0 *v3;
    struct s_1426991a0_0 *v4;
    struct s_1426991a0_0 *v5;
    uint64_t v6, v7, v8, v9, v10;
    uint8_t local_20[9];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026) == 0;
    *(uint8_t *)&local_20[8] = v1;
    if (v1) {
        *(ptr_u *)local_20 = (void *)&g_14aad4568;
        sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
        sub_1452feb90(((struct s_1444562e0_0 *)(this)), 0);
        sub_1452feb90(((struct s_1444562e0_0 *)(this)), 1);
        sub_14098cf70(local_20);
    } else {
        sub_1452feb90(((struct s_1444562e0_0 *)(this)), 0);
        sub_1452feb90(((struct s_1444562e0_0 *)(this)), 1);
    }
    v2 = (struct s_14527df60_0 *)this->f0x138_64;
    if (v2 != NULL) {
        sub_14527df60(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 48);
    }
    v3 = (struct s_144432390_0 *)this->f0x141a8_64;
    if (v3 != NULL) {
        sub_144432390(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 136);
    }
    v4 = (struct s_1426991a0_0 *)this->f0x141b0_64;
    if (v4 != NULL) {
        sub_1426991a0(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
    }
    this->f0x141b0_64 = 0;
    v5 = (struct s_1426991a0_0 *)this->f0xd0_64;
    if (v5 != NULL) {
        sub_1426991a0(v5);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 32);
    }
    this->f0xd0_64 = 0;
    v6 = this->f0xd8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0xd8_64 = 0;
    this->f0xe2_16 = 0;
    v7 = this->f0xa0_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0xa0_64 = 0;
    this->f0xaa_16 = 0;
    v8 = this->f0x70_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x70_64 = 0;
    this->f0x7a_16 = 0;
    v9 = this->f0x108_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x108_64 = 0;
    this->f0x112_16 = 0;
    this->f0x24_32 = 0;
    v10 = this->f0x28_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x28_64 = 0;
    this->f0x20_32 = 0;
    if (*(uint64_u *)&g_14abbf348 == (uint64_t)this) {
        *(uint64_u *)&g_14abbf348 = 0;
    }
    return;
}
