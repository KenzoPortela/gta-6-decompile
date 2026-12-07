#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c0e00.h"
#include "americas/src/sub_story/game/renderer/renderer_14003e7a0.h"
#include "americas/src/sub_story/game/audio/audio_1401cd0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414b5950.h"

uint64_t sub_1455c0e00(struct s_1455c0e00_0 *a1, struct s_1455c0e00_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v11, v13, v16, v19, v22, v25;
    void *v10, *v14, *v17, *v20, *v23;
    uint32_t v12;
    struct s_1455c0e00_32 *v15;
    struct s_1455c0e00_38 *v18;
    struct s_1455c0e00_34 *v21;
    struct s_1455c0e00_36 *v24;

    v1 = a2->f0x18_16;
    v2 = ((uint64_t)a1 ^ 0xac3417b975ba105e) * 1025;
    v3 = (uint64_t)v1 - 1;
    v4 = (a1->f0x36_16 + ((v2 >> 6) ^ v2)) * 1025;
    v5 = ((v3 << 32) + (uint64_t)a2 + ((v4 >> 6) ^ v4)) * 1025;
    v6 = (v5 >> 6) ^ v5;
    if (v1 == 0) {
        v7 = v6 * 9;
        v8 = ((v7 >> 11) ^ v7) * 0x8001;
        v9 = (v8 >> 32) + v8;
        return v9 + (v9 == 0);
    }
    v10 = (void *)a2->f0x10_64;
    if (v1 >= 4) {
        v11 = (uint32_t)v3;
        v12 = (uint32_t)v3 < 3 ? v11 : 3;
        v13 = v11 + 1;
        do {
            v14 = *(ptr_u *)(v10 + (v13 << 3) - 8);
            v13 = v13 - 1;
            v15 = *(ptr_u *)v14;
            v16 = ((((uint64_t)*(uint8_t *)(v15->f0x0_64 + 4) << 32) + (v6 + (uint64_t)v14)) ^ v15->f0xd08_64) * 1025;
            v6 = (v16 >> 6) ^ v16;
        } while (v13 > 3);
        v3 = v12 - 1;
    }
    if (__builtin_expect(!!((uint32_t)v3 != 2), 0)) {
        if ((uint32_t)v3 != 1) {
            v17 = *(ptr_u *)v10;
            v18 = *(ptr_u *)v17;
            v19 = ((((uint64_t)*(uint8_t *)(v18->f0x0_64 + 4) << 32) + (uint64_t)v17 + v6) ^ v18->f0xd08_64) * 1025;
            v6 = (v19 >> 6) ^ v19;
            v7 = v6 * 9;
            v8 = ((v7 >> 11) ^ v7) * 0x8001;
            v9 = (v8 >> 32) + v8;
            return v9 + (v9 == 0);
        }
    } else {
        v20 = *(ptr_u *)(v10 + 16);
        v21 = *(ptr_u *)v20;
        v22 = ((v6 + (((uint64_t)*(uint8_t *)(v21->f0x0_64 + 4) << 32) + (uint64_t)v20)) ^ v21->f0xd08_64) * 1025;
        v6 = (v22 >> 6) ^ v22;
    }
    v23 = *(ptr_u *)(v10 + 8);
    v24 = *(ptr_u *)v23;
    v25 = ((((uint64_t)*(uint8_t *)(v24->f0x0_64 + 4) << 32) + (uint64_t)v23 + v6) ^ v24->f0xd08_64) * 1025;
    v6 = (v25 >> 6) ^ v25;
    v17 = *(ptr_u *)v10;
    v18 = *(ptr_u *)v17;
    v19 = ((((uint64_t)*(uint8_t *)(v18->f0x0_64 + 4) << 32) + (uint64_t)v17 + v6) ^ v18->f0xd08_64) * 1025;
    v6 = (v19 >> 6) ^ v19;
    v7 = v6 * 9;
    v8 = ((v7 >> 11) ^ v7) * 0x8001;
    v9 = (v8 >> 32) + v8;
    return v9 + (v9 == 0);
}
