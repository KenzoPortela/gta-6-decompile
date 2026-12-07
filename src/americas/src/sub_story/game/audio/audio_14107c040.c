#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14107c040.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_1454f1130.h"

uint64_t sub_14107c040(struct s_14107c040_0 *a1)
{
    struct s_14107c040_32 *v1;
    uint32_t v2, v11, v14, v15;
    void *v3, *v4, *v6, *v8, *v9, *v13;
    uint64_t v5, v7, v12, v16;
    struct s_14107c040_33 *v10;
    uint64_t local_70;
    uint8_t local_68[32];

    v1 = (struct s_14107c040_32 *)a1->f0x0_64;
    v2 = v1->f0x2c_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = (void *)v1->f0x30_64;
    v4 = (void *)a1 + 8;
    v5 = (uint64_t)v2 << 5;
    local_70 = (uint64_t)a1;
    v6 = v3 + 16;
    v7 = 0;
    do {
        v8 = v6 + v7;
        v9 = *(ptr_u *)v8;
        if (v9 == NULL) goto continue_b11;
        v1 = (struct s_14107c040_32 *)VCALL(v9, 10)(v9);
        if ((uint8_t)(uint64_t)v1 == 0) goto continue_b11;
        *(v256_u *)local_68 = *(v256_u *)(v8 - 16);
        *(uint8_t *)&local_68[24] = 1;
        sub_1454f1130(local_68, v4);
        v10 = (struct s_14107c040_33 *)a1->f0x18_64;
        v11 = v10->f0x2c_32;
        if (v11 != v10->f0x28_32) {
            v12 = v11;
            v13 = (void *)v10->f0x30_64;
        } else {
            v14 = (v11 < 2 ? 1 : v11 >> 1) + v11;
            v13 = (void *)sub_144d9c140(8, (uint64_t)v14 << 5);
            v15 = v10->f0x2c_32;
            if (v15 != 0) {
                memcpy(v13, v10->f0x30_64, (uint64_t)v15 << 5);
            }
            v16 = v10->f0x30_64;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            v10->f0x30_64 = (uint64_t)v13;
            v10->f0x28_32 = v14;
            v12 = v10->f0x2c_32;
            a1 = (struct s_14107c040_0 *)local_70;
        }
        v10->f0x2c_32 = v12 + 1;
        v1 = (struct s_14107c040_32 *)((uint64_t)(uint32_t)v12 << 5);
        *(v256_u *)(v13 + (uint64_t)v1) = *(v256_u *)local_68;
    continue_b11:
        v7 = v7 + 32;
    } while (v5 != v7);
    return (uint64_t)v1;
}
