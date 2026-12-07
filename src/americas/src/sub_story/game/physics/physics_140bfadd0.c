#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140bfadd0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"

int32_t sub_140bfadd0(struct s_140bfadd0_0 *a1, struct s_140bfadd0_1 *a2)
{
    void *v1;
    uint128_t local_28;

    if (a1->f0x8_64 != (uint64_t)a2) {
        sub_140bfae10(&local_28, a2->f0x30_64);
        v1 = (void *)a1->f0x0_64;
        *(uint128_t *)v1 = v_fadd32x4(local_28, *(uint128_u *)v1);
    }
    return 0;
}

void sub_140bfae10(void *a1, struct s_140bfae10_1 *a2)
{
    uint128_t v1;

    if (a2 != NULL) {
        v1 = 0;
        for (;;) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 4))(a2)   == 1 && a2->f0x48_16 == 0) {
                v1 = v_fadd32x4(v1, *(uint128_u *)((void *)a2 + 48));
            }
            a2 = (struct s_140bfae10_1 *)a2->f0x8_64;
            if (a2 == NULL) {
                *(uint128_t *)a1 = v1;
                return;
            }
        }
    }
    v1 = 0;
    *(uint128_t *)a1 = v1;
    return;
}
