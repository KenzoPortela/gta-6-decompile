#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bd6fa0.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ac110.h"
#include "americas/src/sub_story/game/system/system_1406b9e30.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/physics/physics_14267f0e0.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_14532beb0.h"
#include "americas/src/sub_story/game/scene/scene_1456e0860.h"

void class_146209258::sub_145bd6fa0(uint64_t a2, struct s_140014c50_0 *a3, struct s_140014c50_0 *a4, uint64_t a5, uint64_t a6)
{
    struct s_142698ea0_0 *v1;
    void *v2, *v3;
    uint8_t local_48[32];

    if ((a3->f0x10_64 | a3->f0x0_64) == 0 || (a4->f0x10_64 | a4->f0x0_64) == 0) {
        v1 = (struct s_142698ea0_0 *)sub_144f97130(32);
        if (v1 != NULL) {
            sub_142698ea0(v1, this->f0x40_32);
        }
        this->f0xc0_64 = (uint64_t)v1;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), 0, ((uint64_t)(sub_142698f40)), 0, 0);
        *(ptr_u *)&local_48[24] = (void *)sub_14095eb60;
        *(uint128_u *)(((char *)((void *)this)) + 232) = *(uint128_u *)local_48;
        this->f0xf8_64 = *(uint64_u *)&local_48[16];
        this->f0x100_64 = *(uint64_u *)&local_48[24];
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), 0, ((uint64_t)(sub_142698f80)), 0, 0);
        *(ptr_u *)&local_48[24] = (void *)sub_14095eb60;
        *(uint128_u *)(((char *)((void *)this)) + 264) = *(uint128_u *)local_48;
        this->f0x118_64 = *(uint64_u *)&local_48[16];
        this->f0x120_64 = *(uint64_u *)&local_48[24];
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), 0, ((uint64_t)(sub_140164010)), 0, 0);
        *(ptr_u *)&local_48[24] = (void *)sub_14095eb60;
        *(uint128_u *)(((char *)((void *)this)) + 296) = *(uint128_u *)local_48;
        this->f0x138_64 = *(uint64_u *)&local_48[16];
        this->f0x140_64 = *(uint64_u *)&local_48[24];
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), 0, ((uint64_t)(sub_142699010)), 0, 0);
        *(ptr_u *)&local_48[24] = (void *)sub_1406b9e30;
        *(uint128_u *)(((char *)((void *)this)) + 328) = *(uint128_u *)local_48;
        this->f0x158_64 = *(uint64_u *)&local_48[16];
        this->f0x160_64 = *(uint64_u *)&local_48[24];
    } else {
        v2 = (void *)a5;
        v3 = (void *)a6;
        *(v256_u *)(((char *)((void *)this)) + 232) = *(v256_u *)a3;
        *(v256_u *)(((char *)((void *)this)) + 264) = *(v256_u *)a4;
        *(v256_u *)(((char *)((void *)this)) + 296) = *(v256_u *)v2;
        *(v256_u *)(((char *)((void *)this)) + 328) = *(v256_u *)v3;
    }
    if ((*(uint64_u *)(a2 + 16) | *(uint64_u *)a2) == 0) {
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), 0, ((uint64_t)(sub_140004870)), 0, 0);
        *(ptr_u *)&local_48[24] = (void *)sub_1406b9e30;
        a2 = (uint64_t)local_48;
    }
    *(v256_u *)(((char *)((void *)this)) + 200) = *(v256_u *)a2;
    sub_145bd71d0();
    return;
}

void sub_145bd71d0(void)
{
    sub_145bd71e0(); return;
}

void sub_145bd71e0(void)
{
    sub_14532d530();
    if (*(uint32_u *)&g_1477aedf8 <= 7) {
        sub_1456e0860(8);
    }
    sub_14532d4c0(); return;
}
