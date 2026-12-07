#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f0a7f0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14007a7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/renderer/renderer_14528b550.h"

int32_t sub_145f0a7f0(struct s_145f0a7f0_0 *a1, struct s_14528bfa0_0 *a2)
{
    struct s_1404589b0_1 *v1;
    uint32_t v2, v4, v7, v8, v10;
    uint64_t v3, v5, v11, v12, v13;
    struct s_145f0a7f0_32 *v6;
    void *v9;
    uint8_t local_50[16];
    uint8_t local_40[8];

    *(ptr_u *)&local_50[8] = local_40;
    *(uint64_u *)local_50 = 1;
    v1 = (struct s_1404589b0_1 *)a1->f0x8_64;
    sub_14528bfa0(a2, sub_144df8430(a1->f0x0_64), v1, local_50);
    v2 = *(uint32_u *)&local_50[4];
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = *(uint64_u *)(*(uint64_u *)&local_50[8] + (v3 << 3));
            if (v5 == 0) goto continue_b6;
            v6 = (struct s_145f0a7f0_32 *)a1->f0x0_64;
            v7 = v6->f0xc_32;
            if (v7 == v6->f0x8_32) {
                v8 = (v7 > 1 ? v7 >> 1 : 1) + v7;
                v9 = (void *)sub_144d9c140(8, (uint64_t)v8 << 3);
                v10 = v6->f0xc_32;
                if (v10 != 0) {
                    memcpy(v9, v6->f0x10_64, (uint64_t)v10 << 3);
                }
                v11 = v6->f0x10_64;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                v6->f0x10_64 = (uint64_t)v9;
                v6->f0x8_32 = v8;
                v12 = v6->f0xc_32;
            } else {
                v12 = v7;
                v9 = (void *)v6->f0x10_64;
            }
            v6->f0xc_32 = v12 + 1;
            *(uint64_u *)(v9 + ((uint64_t)(uint32_t)v12 << 3)) = v5;
            v4 = *(uint32_u *)&local_50[4];
        continue_b6:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    *(uint32_u *)&local_50[4] = 0;
    v13 = *(uint64_u *)&local_50[8];
    if ((uint64_t)local_40 != v13 && v13 != 0) {
        sub_144d9c130(v13);
    }
    return 0;
}
