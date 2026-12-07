#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140fd1830.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/physics/physics_140fd18b0.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"

void sub_140fd1830(struct s_140fd1830_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    struct s_140fd18b0_0 *v1;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (a1->f0x9f2_16 != 0) {
        v1 = (struct s_140fd18b0_0 *)sub_14517ef70(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0), a1->f0x9f0_32);
        if (v1 != NULL) {
            local_28 = *(uint128_t *)a5;
            local_38 = *(uint128_t *)a4;
            local_48 = *(uint128_t *)a3;
            sub_140fd18b0(v1, a2, &local_48, &local_38, &local_28);
        }
    }
    return;
}
