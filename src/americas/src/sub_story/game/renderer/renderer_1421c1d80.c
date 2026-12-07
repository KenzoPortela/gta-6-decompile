#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1421c1d80.h"
#include "americas/src/sub_story/game/task/ai_14045ed90.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b9e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1421c1d80(struct s_1421c1d80_0 *a1)
{
    uint64_t v1;

    sub_1421c1db0(a1);
    if (a1->f0xa_16 != 0) {
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_1421c1db0(struct s_1421c1db0_0 *a1)
{
    sub_1421c1dd0(a1);
    a1->f0x10_64 = 0;
    return;
}

void sub_1421c1dd0(struct s_1421c1dd0_0 *a1)
{
    while (a1->f0x8_16 != 0) {
        sub_1421c1e00(a1);
    }
    a1->f0x8_16 = 0;
    return;
}

void sub_1421c1e00(struct s_1421c1e00_0 *a1)
{
    void *v1;
    uint64_t v2;

    if (a1->f0x8_16 != 0) {
        v1 = (void *)a1->f0x0_64;
        v2 = *(uint64_u *)v1;
        sub_14147b9e0(a1, v1);
        if (v2 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 4); return;
        }
    }
    return;
}
