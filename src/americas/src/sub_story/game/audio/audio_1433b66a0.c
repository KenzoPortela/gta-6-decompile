#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433b66a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c4350.h"
#include "americas/src/sub_story/game/streaming/streaming_142019530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_1456cf170.h"

void sub_1433b66a0(struct s_1433b66a0_0 *a1, uint64_t a2, void *a3, uint32_t a4)
{
    uint16_t v1, v5, v8;
    void *v2, *v7, *v9, *v11;
    uint64_t v3, v6, v10, v12;
    struct s_1433b66a0_32 *v4;

    if (a1->f0x10_8 != 1) {
        return;
    }
    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x0_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + (v3 << 3));
            if ((uint32_t)strcmp(v4->f0x8_64, a3) == 0) goto L_b7;
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    v4 = (struct s_1433b66a0_32 *)sub_144f97130(32);
    sub_142019530(v4, a3);
    v4->f0x0_32 = a4;
    v5 = a1->f0x8_16;
    if (v5 == a1->f0xa_16) {
        sub_1456cf170(a1, (uint64_t)v5 + 16, v5);
        v6 = a1->f0x8_16;
    } else {
        v6 = v5;
    }
    v7 = (void *)a1->f0x0_64;
    a1->f0x8_16 = v6 + 1;
    *(ptr_u *)(v7 + ((uint64_t)(uint16_t)v6 << 3)) = v4;
L_b7:
    v8 = v4->f0x18_16;
    v9 = (void *)v4->f0x10_64;
    if (v8 != v4->f0x1a_16) {
        v10 = v8;
        v11 = v9;
    } else {
        v12 = (uint64_t)v8 << 3;
        v11 = (void *)sub_144d9c140(8, v12 + 128);
        memcpy(v11, v9, v12);
        if (v9 != NULL) {
            sub_144d9c130(v9);
        }
        v4->f0x1a_16 = v8 + 16;
        v4->f0x10_64 = (uint64_t)v11;
        v10 = v4->f0x18_16;
    }
    v4->f0x18_16 = v10 + 1;
    *(uint64_u *)(v11 + ((uint64_t)(uint16_t)v10 << 3)) = a2;
    return;
}
