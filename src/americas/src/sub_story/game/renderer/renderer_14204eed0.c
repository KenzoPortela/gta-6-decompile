#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14204eed0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_1401cd0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"

int8_t sub_14204eed0(struct s_14204eed0_0 *a1, struct s_14204eed0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v6, *v11, *v12, *v14;
    uint32_t v4, v5, v7, v8, v15;
    struct s_14204eed0_32 *v9;
    uint16_t v10;
    uint64_t v13;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0;
    *(uint64_u *)v1 = 0;
    *(uint8_t *)v2 = 0;
    *(uint8_t *)v3 = 0;
    v4 = a1->f0x8_16;
    v5 = *(uint32_u *)a3;
    local_4c = v4;
    if (__builtin_expect(!!(v5 >= v4), 0)) {
        return 0;
    }
    v6 = (void *)a1->f0x0_64;
    local_48 = (uint64_t)a2;
    v7 = v5;
    do {
        v8 = *(uint32_u *)a4;
        v9 = *(ptr_u *)(v6 + ((uint64_t)v7 << 3));
        v10 = v9->f0x36_16;
        if (v8 >= v10) goto continue_b7;
        v11 = (void *)v9->f0x20_64;
        v12 = (void *)a2->f0x10_64;
        v13 = v8;
        do {
            v14 = *(ptr_u *)(v12 + ((uint64_t)*(uint16_u *)(v11 + (v13 << 1)) << 3));
            if (sub_144f42240(*(uint64_u *)(*(uint64_u *)v14 + 3224) + 8, 0xb2f22a43) != 0) {
                *(ptr_u *)v1 = v14;
                *(uint8_t *)v2 = sub_144f42240(*(uint64_u *)(*(uint64_u *)v14 + 3224) + 8, 0x2f968fec) != 0;
                *(uint8_t *)v3 = sub_144f42240(*(uint64_u *)(*(uint64_u *)v14 + 3224) + 8, 0x1bbdfa58) != 0;
                return 1;
            }
            v13 = v13 + 1;
            *(uint32_u *)a4 = v13;
        } while (v10 != v13);
        v7 = *(uint32_u *)a3;
    continue_b7:
        v15 = v7 + 1;
        *(uint32_u *)a3 = v15;
        v7 = v15;
    } while (v7 < v4);
    return 0;
}
