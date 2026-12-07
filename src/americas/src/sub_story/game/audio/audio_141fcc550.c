#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fcc550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14003ee70.h"
#include "americas/src/sub_story/game/physics/physics_1447d3060.h"

int8_t sub_141fcc550(struct s_141fcc550_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1;
    void *v2, *v3, *v4;
    struct s_141fcc550_32 *v5;
    int16_t v6;
    struct s_14003ee70_0 *v7;
    struct s_141fcc550_33 *v8;
    uint8_t v9;
    float v10;
    uint8_t local_58[64];

    v1 = (uint64_t)local_58 & 0xffffffffffffffe0;
    v2 = (void *)a5;
    v3 = *(ptr_u *)a1->f0x8_64;
    v4 = (void *)VCALL(v3, 32)(v3);
    if (v4 == NULL) {
        *(uint32_u *)v2 = 0;
        return 0;
    }
    v5 = (struct s_141fcc550_32 *)VCALL(v4, 172)(v4);
    if (v5 == NULL) {
        *(uint32_u *)v2 = 0;
        return 0;
    }
    v6 = *(uint16_u *)((void *)v5 + ((uint64_t)*(uint8_t *)&g_148007900 << 2) + 122);
    if (v6 == -1) {
        *(uint32_u *)v2 = 0;
        return 0;
    }
    v7 = *(ptr_u *)(v5->f0x10_64 + ((uint64_t)(uint32_t)v6 << 3));
    if (v7 == NULL) {
        *(uint32_u *)v2 = 0;
        return 0;
    }
    v8 = (struct s_141fcc550_33 *)sub_14003ee70(v7, a4);
    if (v8 == NULL) {
        *(uint32_u *)v2 = 0;
        return 0;
    }
    v9 = v8->f0x10_8;
    if (v9 == 2) {
        v10 = as_f32(v8->f0x78_32);
    } else if (v9 == 13) {
        sub_1447d3060(v8, v1 + 32);
        v10 = *(float_u *)(v1 + 48);
    } else {
        if (v9 != 3) {
            *(uint32_u *)v2 = 0;
            return 0;
        }
        v10 = v8->f0x24_f32 - v8->f0x34_f32;
    }
    *(float_u *)v2 = v10;
    return 1;
}
