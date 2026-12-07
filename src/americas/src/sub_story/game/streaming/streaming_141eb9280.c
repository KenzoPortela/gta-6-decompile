#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb9280.h"
#include "americas/src/sub_story/game/renderer/renderer_14375eba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141eb9280(struct s_141eb9280_0 *a1)
{
    struct s_14375f780_0 *v1, *v2, *v6;
    uint64_t v3, v7, v8;
    void *v4;
    uint16_t v5;

    v1 = (struct s_14375f780_0 *)a1->f0x0_64;
    v2 = (struct s_14375f780_0 *)sub_144d9c140(8, 0x3c00);
    v3 = 90;
    do {
        if (v2 != NULL) {
            v4 = (void *)v2 + v3;
            *(uint64_u *)(v4 - 90) = 0;
            *(uint64_u *)(v4 - 74) = 0;
            *(uint32_u *)(v4 - 66) = 0;
            *(uint64_u *)(v4 - 58) = 0;
            *(uint32_u *)(v4 - 50) = 0;
            *(uint64_u *)(v4 - 42) = 0;
            *(uint32_u *)(v4 - 34) = 0;
            *(uint64_u *)(v4 - 26) = 0;
            *(uint32_u *)(v4 - 18) = 0;
            *(uint64_u *)(v4 - 10) = 0;
            *(uint32_u *)(v4 - 2) = 0;
        }
        v3 = v3 + 96;
    } while (v3 != 0x3c5a);
    v5 = a1->f0xa_16;
    if (v5 != 0) {
        v6 = v1;
        v7 = (uint64_t)((uint32_t)v5 << 5) * 3;
        for (;;) {
            sub_14375f780(v6);
            v6 = (void *)v6 + 96;
            v8 = v7 - 96;
            if (v7 == 96) break;
            v7 = v8;
        }
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = 160;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}
