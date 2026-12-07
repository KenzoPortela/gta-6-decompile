#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a96550.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb4ca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"

void sub_142a96550(struct s_142a96550_0 *a1, struct class_146706290 *a2)
{
    void *v1, *v3, *v4, *v7, *v9, *v11;
    uint16_t v2;
    uint64_t v5, v8, v10;
    struct s_1453588a0_0 *v6;
    uint64_t local_40;

    v1 = (void *)a1 + 168;
    sub_1400fd6e0(v1);
    v2 = a1->f0xa0_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0x98_64;
        v4 = v3;
        v5 = (uint64_t)v2 << 3;
        do {
            if (*(uint64_u *)v4 == (uint64_t)a2) {
                if ((uint32_t)(~((uint64_t)v4 - (uint64_t)v3) >> 3) == 0) break;
                sub_140522430(v1); return;
            }
            v4 = v4 + 8;
            v5 = v5 - 8;
        } while (v5 != 0);
    }
    v6 = (struct s_1453588a0_0 *)a2->f0x48_64;
    sub_1453588a0(v6, &local_40);
    if (local_40 != 0) {
        sub_1453588a0(v6, &local_40);
        a1->f0x128_32 = *(uint32_u *)(local_40 + 92);
    }
    v7 = (void *)a1->f0x98_64;
    if (v2 != a1->f0xa2_16) {
        v8 = v2;
        v9 = v7;
    } else {
        v10 = (uint64_t)v2 << 3;
        v9 = (void *)sub_144d9c140(8, v10 + 128);
        memcpy(v9, v7, v10);
        if (v9 != NULL) {
            *(uint64_u *)(v9 + v10) = 0;
        }
        v11 = v9 + v10;
        *(v256_u *)(v11 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)(v11 + 40) = v256(0, 0, 0, 0);
        *(v256_u *)(v11 + 72) = v256(0, 0, 0, 0);
        *(uint128_u *)(v11 + 104) = 0;
        *(uint64_u *)(v11 + 120) = 0;
        if (v7 != NULL) {
            sub_144d9c130(v7);
        }
        a1->f0xa2_16 = v2 + 16;
        a1->f0x98_64 = (uint64_t)v9;
        v8 = a1->f0xa0_16;
    }
    a1->f0xa0_16 = v8 + 1;
    *(ptr_u *)(v9 + ((uint64_t)(uint16_t)v8 << 3)) = a2;
    sub_140522430(v1); return;
}
