#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ecfc20.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143ecfc20(uint64_t a1, struct s_143ecfc20_1 *a2)
{
    void *v1, *v4, *v6, *v7, *v8, *v10, *v13;
    uint32_t v2, v11;
    uint64_t v3, v5, v12, v14;
    struct s_1403c9020_0 *v9;
    uint64_t local_48;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x0_32;
    if (v2 != 0) {
        local_48 = (uint64_t)a2;
        v3 = (uint64_t)v2 * 1040 + (uint64_t)v1;
        do {
            v4 = v1 + 16;
            v5 = 0;
            do {
                v6 = v1 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b13;
                *(uint8_t *)v6 = 128;
                v7 = v4 + (v5 << 6);
                v8 = v7 + 56;
                v9 = *(ptr_u *)v8;
                v10 = v7 + 52;
                v11 = *(uint32_u *)v10;
                if (v11 != 0) {
                    v12 = (uint64_t)v11 << 5;
                    do {
                        sub_1403c9020((void *)v9 + 16);
                        sub_1403c9020(v9);
                        v9 = (void *)v9 + 32;
                        v12 = v12 - 32;
                    } while (v12 != 0);
                    v9 = *(ptr_u *)v8;
                }
                *(uint32_u *)v10 = 0;
                if (v9 != NULL) {
                    sub_144d9c130(v9);
                }
                *(uint32_u *)(v7 + 48) = 0;
                *(uint64_u *)v8 = 0;
                *(uint32_u *)(v7 + 36) = 0;
                v13 = v7 + 40;
                v14 = *(uint64_u *)v13;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                *(uint32_u *)(v7 + 32) = 0;
                *(uint64_u *)v13 = 0;
                sub_1403c9020(v7 + 16);
            continue_b13:
                v5 = v5 + 1;
            } while (v5 != 16);
            v1 = v1 + 1040;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
