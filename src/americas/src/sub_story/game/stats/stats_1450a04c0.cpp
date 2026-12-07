#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1450a04c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ac110.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/physics/physics_141297be0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1450a04c0(struct s_1450a04e0_1 *a1, void *a2)
{
    return ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_1450a04e0(a1, a2);
}

uint64_t class_1466228f0::sub_1450a04e0(struct s_14002cd70_0 *a2, void *a3)
{
    struct s_1450a04e0_32 *v1, *v4, *v5;
    void *v2;
    uint16_t v3;
    uint64_t local_40;
    uint128_t local_38;

    v1 = (struct s_1450a04e0_32 *)a2->f0x28_64;
    if (v1 == NULL) {
        local_40 = 0xffffffff00000000;
        sub_1401e42b0(a2, &local_40);
        v2 = ((char *)((void *)this)) + 176;
        sub_140004b40(((struct s_140004b40_0 *)(v2)));
        if (a2->f0x28_64 == 0) {
            v3 = this->f0xa8_16;
            this->f0xa8_16 = v3 + 1;
            *(ptr_u *)(this->f0xa0_64 + ((uint64_t)v3 << 3)) = a2;
            a2->f0x13a_16 = v3;
            v4 = (struct s_1450a04e0_32 *)sub_1402ac110(((struct s_1402ac110_0 *)(this->f0xd0_64)));
            if (v4 != NULL) {
                sub_1401e3db0(v4, a2, a3);
            }
            a2->f0x28_64 = (uint64_t)v4;
            sub_140989ea0(a2);
            local_38 = 0;
            sub_141297be0(a2, ((uint64_t)(&local_38)));
        }
        v5 = (struct s_1450a04e0_32 *)sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
    } else {
        v5 = (struct s_1450a04e0_32 *)sub_1450a05e0(v1);
        if (*(uint8_t *)(((char *)(a3)) + 1) == 1) {
            v5 = (struct s_1450a04e0_32 *)a2->f0x28_64;
            v5->f0xd1_8 = 1;
        }
        if (*(uint8_t *)(((char *)(a3)) + 2) == 1) {
            v5 = (struct s_1450a04e0_32 *)a2->f0x28_64;
            v5->f0xd0_8 = 1;
        }
    }
    return (uint64_t)v5;
}

int32_t sub_1450a05e0(struct s_1450a05e0_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_146d82780;
    a1->f0xcc_32 = v1;
    return v1;
}
