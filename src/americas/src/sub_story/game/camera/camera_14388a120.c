#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14388a120.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_14388a120(uint32_t a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    struct s_14388a120_32 *v3;
    uint128_t v4, v5, v6;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (struct s_14388a120_32 *)sub_144dc3fe0(a1);
    if (v3 != NULL) {
        if (v3->f0xa0_8 == 1) {
            v3->f0x140_8 = 1;
            v5 = *(uint128_t *)v2;
            v4 = *(uint128_t *)a4;
            v3->f0x150_64 = a2;
            v6 = *(uint128_t *)v1;
            v3->f0x158_64 = a3;
            *(uint128_t *)((void *)v3 + 352) = v4;
            *(uint128_t *)((void *)v3 + 368) = v6;
            *(uint128_t *)((void *)v3 + 384) = v5;
        }
    }
    return;
}
