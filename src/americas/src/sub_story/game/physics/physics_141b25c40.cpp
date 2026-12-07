#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141b25c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/physics/physics_140c034e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"

struct s_141b25c40_16 *class_14662dc70::vf29()
{
    void *v1;
    uint32_t v2;
    struct s_141b25c40_16 *v3;

    v1 = ((char *)((void *)this)) + 104;
    v2 = *(uint32_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 12);
    sub_141b25c90(((struct s_140030be0_0 *)(v1)), ((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))))), v2);
    v3 = (struct s_141b25c40_16 *)this->f0x48_64;
    v3->f0x1e_16 = v3->f0x1e_16 | 0x200;
    return v3;
}

void sub_141b25c90(struct s_141b25c90_0 *a1, struct s_1450bc1b0_1 *a2, uint64_t a3)
{
    struct s_144dd3550_0 *v1;
    struct s_141b25c90_32 *v2;
    uint32_t local_24;

    sub_1450bc1b0(a1, a2);
    v1 = (struct s_144dd3550_0 *)sub_144ddb100(0);
    sub_144dd3330(((void *)((uint32_t)a3)), &local_24);
    v2 = (struct s_141b25c90_32 *)sub_144dd3550(v1, local_24, 84);
    a1->f0x20_64 = (uint64_t)v2;
    if (v2 == NULL) {
        return;
    }
    sub_1453c08a0(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 40)), v2->f0xc_64); return;
}
