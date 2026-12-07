#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a84e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140445690.h"
#include "americas/src/sub_story/game/audio/audio_141d0ab20.h"

int32_t sub_145a84e00(struct s_145a84e00_0 *a1, void *a2)
{
    int32_t v1;
    uint64_t v2, v4, v9, v10, v12, v13;
    uint32_t v3, v5, v7, v8;
    struct s_145a84e00_32 *v6;
    struct s_145a84e00_33 *v11;
    void *v14;
    uint8_t local_48[16];

    v1 = a1->f0x4_32;
    v2 = sub_141d0ab20(a2, (uint32_t)v1);
    *(uint64_u *)a2 = v2;
    if (v2 == 0) {
        v3 = 0;
    } else {
        if (v1 <= 0) {
            return v1;
        }
        v4 = 0;
        for (;;) {
            v5 = *(uint32_u *)(a1->f0x8_64 + (v4 << 2));
            if (v5 != 0x1ffff) {
                v6 = *(ptr_u *)&g_14abbe2e8;
                v7 = v5 & 0x1ffff;
                v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                if ((~v8 & v6->f0x30_32) == 0) {
                    if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                        v9 = v6->f0x0_64;
                        if (v9 != 0) {
                            v10 = v7 * v6->f0x8_32;
                            *(uint128_t *)local_48 = 0;
                            sub_140445690(v9 + v10, local_48);
                            v11 = *(ptr_u *)a2;
                            v12 = *(uint64_u *)local_48;
                            v13 = *(uint64_u *)&local_48[8];
                            v14 = (void *)v11 + v11->f0x10_32 * (uint32_t)v4;
                            *(uint32_u *)(v14 + 40) = v12;
                            *(uint32_u *)(v14 + 44) = (uint32_t)(v12 >> 32);
                            *(uint32_u *)(v14 + 48) = v13;
                            *(uint32_u *)(v14 + 52) = (uint32_t)(v13 >> 32);
                        }
                    }
                }
            }
            v4 = v4 + 1;
            if ((uint32_t)v1 == v4) {
                v3 = v1;
                break;
            }
        }
    }
    return v3;
}
