#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458168b0.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141437390.h"

void sub_1458168b0(struct s_1458168b0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_14;

    local_14 = a2;
    v1 = a1->f0x50_32 - a1->f0x4c_32;
    if (v1 < (uint32_t)sub_141437390()) {
        sub_1458168f0((void *)a1 + 72, &local_14);
    }
    return;
}

void sub_1458168f0(struct s_1458168f0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v12;
    uint64_t v4, v10, v11;
    bool v9;

    v1 = a1->f0x0_32;
    if (a1->f0x8_32 - a1->f0x4_32 >= v1) {
        return;
    }
    v2 = v1;
    do {
        v3 = v2 - 1;
        v4 = a1->f0x8_32;
        for (;;) {
            v5 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)((uint32_t)v4 & v3) << 2));
            if (v5 != (uint32_t)v4) {
                v6 = a1->f0x8_32;
                if (v5 < (uint32_t)v4) break;
                v4 = v6;
            } else {
                v7 = v4 + 1;
                v8 = atomic_cas32((uint64_t)&a1->f0x8_32, (uint32_t)v4, v7);
                v9 = (uint32_t)v4 == v8;
                v10 = v9 ? v4 : (uint64_t)v8;
                if ((uint32_t)v4 == v8) {
                    v11 = (uint64_t)((uint32_t)v10 & v3) << 2;
                    *(uint32_u *)(a1->f0x18_64 + v11) = *(uint32_u *)a2;
                    *(uint32_u *)(a1->f0x10_64 + v11) = v7;
                    return;
                }
                v4 = v10;
            }
        }
        v12 = a1->f0x0_32;
        v2 = v12;
    } while (v6 - a1->f0x4_32 < v2);
    return;
}
