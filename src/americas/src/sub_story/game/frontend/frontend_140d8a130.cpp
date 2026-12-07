#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140d8a130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14011e390.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/system/system_144fd0f40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_140d8a130_16 *class_14646ded0::vf6(struct s_14011e390_2 *a2)
{
    void *v1;
    v256_t v2, v4;
    struct s_140d8a130_16 *v3, *v5;
    uint8_t local_68[40];
    uint8_t local_40[40];

    sub_140d8a210(((struct s_140d8a210_0 *)(local_40)), ((uint64_t)(sub_1404ef140)), this, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(v256_u *)local_40;
    v3 = ((struct s_140d8a130_16 *)(*(ptr_u *)v1));
    v3->f0x1168_64 = *(uint64_u *)&local_40[32];
    *(v256_u *)(((char *)((void *)v3)) + 4424) = v2;
    ((struct class_14646da30 *)((struct class_14646da30 *)this))->vf6(a2);
    sub_144e72fd0(((struct s_14242bfd0_0 *)(local_68)));
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(v256_u *)local_68;
    v5 = ((struct s_140d8a130_16 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v5->f0x1168_64 = *(uint64_u *)&local_68[32];
    *(v256_u *)(((char *)((void *)v5)) + 4424) = v4;
    return v5;
}

struct s_140d8a210_0 *sub_140d8a210(struct s_140d8a210_0 *a1, uint64_t a2, void *a3, uint8_t a4)
{
    a1->f0x8_64 = a2;
    a1->f0x20_32 = (uint64_t)a4 * 3 + 2;
    a1->f0x0_64 = 0;
    a1->f0x18_64 = (uint64_t)a3;
    return a1;
}

uint64_t class_14646da30::vf6(struct s_14011e390_2 *a2)
{
    this->vt->vf15(this, a2);
    sub_144fd0f40(this, a2);
    return this->vt->vf16(this, a2);
}
