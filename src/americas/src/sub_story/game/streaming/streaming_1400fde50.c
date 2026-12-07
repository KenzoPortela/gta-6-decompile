#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1400fde50.h"
#include "americas/src/sub_story/game/streaming/streaming_144da7570.h"

int8_t sub_1400fde50(struct s_1400fde50_0 *a1)
{
    struct s_1400fde50_32 *v1;
    void *v2;

    v1 = (struct s_1400fde50_32 *)a1->f0x28_64;
    if ((uint32_t)sub_144da7db0(v1->f0x28_64, v1->f0x30_64, 4096) != 4096) {
        v2 = (void *)a1->f0x0_64;
        *(uint32_u *)(v2 + 40) = 37;
        VTCALL(v2, 0)(a1);
    }
    v1->f0x0_64 = v1->f0x30_64;
    v1->f0x8_64 = 4096;
    return 1;
}
