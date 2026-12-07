#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144043e50.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_14402b200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"

void sub_144043e50(struct s_144043e50_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_14402b210_0 *v5;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        if (a1->f0xa_16 != 0) {
            sub_145507240(a1->f0x0_64); return;
        }
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(v2 + v4);
        if (v5 != NULL) {
            sub_14402b210(v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
        }
        v4 = v4 + 8;
        if (v3 == v4) break;
    }
    if (a1->f0xa_16 != 0) {
        sub_145507240(a1->f0x0_64); return;
    }
    return;
}
