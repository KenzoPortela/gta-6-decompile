#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420c9f30.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/renderer/renderer_14150e0f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14435fbb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"

void sub_1420c9f30(struct s_1420c9f30_0 *a1, struct s_1420c9f30_1 *a2)
{
    void *v1, *v2, *v4, *v5, *v6, *v10, *v11, *v12, *v14;
    uint32_t v3, v13, v18;
    uint64_t v7, v8, v9, v19;
    uint8_t v15, v16;
    uint16_t v17;

    if (__builtin_expect(!!(a2->f0x200_32 != 0), 1)) {
        v2 = (void *)a2 + 520;
        v1 = (void *)a2 + 352;
        v3 = 0;
        for (;;) {
            v4 = v2 + (int64_t)(int32_t)v3 * 24;
            *(uint16_u *)(v4 + 16) = 0;
            *(uint8_t *)v4 = 1;
            v5 = v4 + 18;
            if (*(uint16_u *)v5 > 127) goto continue_b9;
            v6 = v4 + 8;
            v7 = *(uint64_u *)v6;
            v8 = sub_144d9c140(4, 2048);
            if (v8 != 0) {
                v9 = 0;
                do {
                    v10 = (void *)(v8 + v9);
                    *(uint64_u *)v10 = 0x3f80000000000000;
                    *(uint32_u *)(v10 + 8) = 0xffffffff;
                    v9 = v9 + 16;
                } while (v9 != 2048);
            }
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint16_u *)v5 = 128;
            *(uint64_u *)v6 = v8;
        continue_b9:
            v11 = v1 + (uint64_t)v3 * 40;
            *(ptr_u *)v11 = (void *)sub_1443603e0;
            *(uint32_u *)(v11 + 8) = 0;
            v12 = v11 + 12;
            *(uint16_u *)v12 = 4096;
            *(ptr_u *)(v11 + 24) = a2;
            *(uint32_u *)(v11 + 32) = v3;
            v13 = v3 + 1;
            *(uint8_t *)v12 = a1->f0xc_8;
            v14 = v11 + 10;
            v15 = atomic_add8((uint64_t)v14, 1);
            v16 = v15 + 1;
            *(ptr_u *)(v11 + ((uint64_t)v16 << 3) + 8) = a1;
            v17 = atomic_add16((uint64_t)&a1->f0x8_16, 1);
            v18 = a2->f0x200_32;
            if (__builtin_expect(!!(v13 >= v18), 1)) {
                v19 = v18;
                sub_1452718b0((void *)a2 + 352, v19, 40); return;
            }
            v3 = v13;
        }
    }
    v19 = 0;
    sub_1452718b0((void *)a2 + 352, v19, 40); return;
}
