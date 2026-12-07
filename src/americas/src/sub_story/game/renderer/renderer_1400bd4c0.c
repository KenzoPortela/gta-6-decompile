#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd4c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/scene/scene_140071fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd3c0.h"

uint64_t sub_1400bd4c0(struct s_1400bd4c0_0 *a1, struct s_1400bd4c0_1 *a2)
{
    uint32_t v1;
    void *v2, *v3, *v4, *v7, *v9;
    uint64_t v5, v8;
    struct s_1400bd3c0_0 *v6;
    uint128_t local_48;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return v1;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v2 + ((uint64_t)v1 << 3);
    v4 = v3 - 8;
    v5 = v1;
    for (;;) {
        v3 = v3 - 8;
        v6 = *(ptr_u *)v3;
        if (v6 != NULL) {
            local_48 = *(uint128_t *)((void *)v6 + 16);
            v7 = (void *)a2->f0x10_64;
            if (v7 != NULL) {
                v5 = VCALL(v7, 8)(v7, &local_48, v2);
                v2 = (void *)a1->f0x8_64;
                if ((uint8_t)v5 != 0) {
                    v8 = a1->f0x4_32 - 1;
                    v9 = v2 + (v8 << 3);
                    if (__builtin_expect(!!(v9 != v4), 0)) {
                        *(uint64_u *)v4 = *(uint64_u *)v9;
                        v8 = a1->f0x4_32 - 1;
                    }
                    a1->f0x4_32 = v8;
                    v5 = sub_1400bd3c0(v6);
                    v2 = (void *)a1->f0x8_64;
                }
            }
        }
        v4 = v4 - 8;
        if (v3 == v2) break;
    }
    return v5;
}
