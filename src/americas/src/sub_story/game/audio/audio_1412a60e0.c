#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412a60e0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/system/system_14006bb80.h"
#include "americas/src/sub_story/game/peds/peds_1455b1d70.h"
#include "americas/src/sub_story/game/peds/peds_1455b1da0.h"
#include "americas/src/sub_story/game/network/network_1455c1450.h"

uint64_t sub_1412a60e0(struct s_1412a60e0_0 *a1, struct class_1463e5de0 *a2)
{
    void *v1, *v3;
    uint64_t v2;
    uint16_t v4, v5;
    uint32_t v6, v7;

    v1 = (void *)a1->f0x20_64;
    v2 = sub_14006bb80(v1, a1->f0x34_16, 0x1b5fbc3c);
    if (__builtin_expect(!!((uint16_t)v2 == 0xffff), 1)) {
        return v2;
    }
    v2 = (int64_t)(int16_t)v2 * 112;
    v3 = v1 + v2;
    v4 = *(uint16_u *)(v3 + 26);
    v5 = *(uint16_u *)(v3 + 32);
    if (v4 < v5) {
        v6 = v4;
        do {
            sub_1412a6170(a1, (uint16_t)v6, 0x10000000000);
            v2 = sub_1412a61d0(a1, (uint16_t)v6, 0x3e00000);
            v7 = v6 + 1;
            v6 = v7;
        } while (v5 != (uint16_t)v6);
    }
    if (a2 != NULL) {
        a2->f0x9a_8 = a2->f0x9a_8 | 0x80;
    }
    return v2;
}

int32_t sub_1412a6170(struct s_1412a6170_0 *a1, uint16_t a2, uint64_t a3)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)(a1->f0x28_64 + ((uint32_t)((uint64_t)a2 * 5) << 4));
    v2 = sub_1455c1450(*(uint64_u *)(v1 + 56));
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    return sub_1455b1d70(v1, a1->f0x10_64, a3);
}

int32_t sub_1412a61d0(struct s_1412a61d0_0 *a1, uint16_t a2, uint64_t a3)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)(a1->f0x28_64 + ((uint32_t)((uint64_t)a2 * 5) << 4));
    v2 = sub_1455c1450(*(uint64_u *)(v1 + 56));
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    return sub_1455b1da0(v1, a1->f0x10_64, a3);
}
