#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1403504e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1453348b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145334920.h"
#include "americas/src/sub_story/game/audio/audio_145570fa0.h"

int32_t sub_1403504e0(struct s_1403504e0_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_145570fa0_0 *v1;
    struct s_145334920_0 *v2;
    uint64_t v3, v5, v7, v8;
    void *v4;
    uint32_t v6;
    struct s_1403504e0_33 *v9;
    uint8_t local_48[24];

    sub_1405fd8f0(local_48, a2);
    v1 = (struct s_145570fa0_0 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = (struct s_145334920_0 *)sub_1450e13c0(a1);
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v3 = (uint32_t)sub_145334920(v2, a3, local_48, 0);
        }
        v4 = (void *)a1->f0x8_64;
        v5 = v4 != NULL ? (uint64_t)v4 + 40 : (uint64_t)a1 + 24;
        v6 = *(uint32_u *)(v5 + 28);
        if (v6 != 0) {
            v7 = (uint64_t)v6 << 3;
            v8 = 0;
            do {
                v9 = *(ptr_u *)(*(uint64_u *)(v5 + v8 + 32) + 16);
                v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)sub_1453348b0(v9->f0x14_32, v9->f0x18_64, local_48, a3));
                v8 = v8 + 8;
            } while (v7 != v8);
        }
    } else {
        v3 = (uint32_t)sub_145570fa0(v1, local_48, a3);
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
