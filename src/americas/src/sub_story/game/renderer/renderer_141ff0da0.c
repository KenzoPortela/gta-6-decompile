#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff0da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"

int32_t sub_141ff0da0(struct s_141ff0da0_0 *a1, struct s_141ff0da0_1 *a2, struct s_141314580_1 *a3)
{
    uint32_t v1, v2, v4, v7, v9, v11, v17;
    uint16_t v3, v13;
    struct s_1400ff260_0 *v5;
    uint64_t v6, v8, v10, v14, v15, v16;
    struct s_141ff0da0_32 *v12;
    uint64_t local_58;
    uint32_t local_50;
    uint8_t local_4c[12];

    a2->f0x0_64 = 16;
    if (a3 == NULL) {
        v1 = 0;
    } else {
        v2 = 0;
        do {
            sub_141314580(local_4c, a3, v2, 0);
            v3 = a1->f0x28_16;
            v4 = *(uint32_u *)local_4c;
            v5 = (struct s_1400ff260_0 *)a1->f0x20_64;
            v6 = sub_1400ff260(v5, v3, v4);
            if (v6 != 0) {
                v7 = a2->f0x4_32;
                if (v7 != a2->f0x0_32) {
                    a2->f0x4_32 = v7 + 1;
                    *(uint64_u *)((void *)a2 + ((uint64_t)v7 << 3) + 8) = v6;
                }
            } else {
                v8 = sub_1400ff260(a1->f0x68_64, a1->f0x70_16, v4);
                if (v8 == 0) goto continue_141ff0e16;
                v9 = *(uint32_u *)v8;
                *(uint64_u *)&local_4c[4] = v8;
                v10 = sub_1400ff260(v5, v3, v9);
                if (v10 != 0) {
                    v11 = a2->f0x4_32;
                    if (v11 != a2->f0x0_32) {
                        a2->f0x4_32 = v11 + 1;
                        *(uint64_u *)((void *)a2 + ((uint64_t)v11 << 3) + 8) = v10;
                    }
                }
                v12 = *(ptr_u *)&local_4c[4];
                v13 = v12->f0x10_16;
                local_58 = v13;
                if (v13 == 0) goto continue_141ff0e16;
                v14 = a2->f0x4_32;
                local_50 = a2->f0x0_32;
                local_58 = (uint32_t)local_58 << 4;
                v15 = 0;
                do {
                    v16 = sub_1400ff260(a1->f0x20_64, v3, *(uint32_u *)(v12->f0x8_64 + v15));
                    if (v16 == 0) goto continue_b17;
                    if ((uint32_t)v14 != local_50) {
                        v17 = v14 + 1;
                        a2->f0x4_32 = v17;
                        *(uint64_u *)((void *)a2 + ((uint64_t)(uint32_t)v14 << 3) + 8) = v16;
                        v14 = v17;
                    }
                continue_b17:
                    v15 = v15 + 16;
                    v12 = *(ptr_u *)&local_4c[4];
                } while (local_58 != v15);
            }
        continue_141ff0e16:
            v2 = v2 + 1;
        } while (v2 != 5);
        v1 = a2->f0x4_32;
    }
    return v1;
}
