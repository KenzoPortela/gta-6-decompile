#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1453ec1c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/peds/peds_14528f110.h"
#include "americas/src/sub_story/game/script/script_1454a8600.h"

uint64_t sub_1453ec1c0(uint32_t a1, struct s_1453ec1c0_1 *a2)
{
    uint32_t v1, v3, v4, v5, v7, v9;
    struct s_1453ec1c0_32 *v2;
    uint64_t v6, v8, v10;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return 0;
    }
    v4 = v2->f0x30_32;
    v5 = v3 & v4;
    if (v5 != v4 || v2->f0x0_64 == 0 || a2 == NULL) {
        return 0;
    }
    v6 = *(uint64_u *)(a2->f0x0_64 + 240);
    if (v6 != (uint64_t)class_1466dfd90__vf30) {
        return ((fn_t)v6)(a2, a2, v2, v5);
    }
    v7 = a2->f0xe0_32;
    if (v7 != 3 && v7 != 1) {
        if (v7 != 2) {
            return 0;
        }
        v8 = sub_14528f110(a2, 0);
        if (v8 != 0) {
            return (v8 & 0xffffffffffffff00) | 1;
        }
        v9 = 1;
    } else {
        v9 = 0;
    }
    v10 = sub_14528f110(a2, v9);
    return (v10 & 0xffffffffffffff00) | (uint8_t)(v10 != 0);
}
