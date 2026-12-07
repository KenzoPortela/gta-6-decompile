#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145b17990.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14172c920.h"
#include "americas/src/sub_story/game/animation/animation_141db6650.h"

uint64_t sub_145b17990(uint32_t a1, uint32_t a2, uint8_t a3)
{
    struct s_145b17990_32 *v1;
    uint16_t v2, v9;
    struct s_145b17990_33 *v3, *v5;
    uint64_t v4, v6, v11, v13;
    void *v7, *v14, *v16, *v17;
    uint32_t v8, v15;
    struct s_145b17990_34 *v10, *v12;

    v1 = (struct s_145b17990_32 *)sub_141db6650();
    v2 = v1->f0x60_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_145b17990_33 *)v1->f0x58_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 5);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = (struct s_145b17990_33 *)(v8 < a1 ? (uint64_t)v7 + 32 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + ((uint32_t)v2 << 5) || v5->f0x0_32 != a1) {
        return 0;
    }
    v9 = v5->f0x18_16;
    if (v9 == 0) {
        return 0;
    }
    v10 = (struct s_145b17990_34 *)v5->f0x10_64;
    v11 = v9;
    v12 = v10;
    do {
        v13 = v11 >> 1;
        v14 = (void *)v12 + (v13 << 4);
        v15 = *(uint32_u *)v14;
        v11 = v15 >= a2 ? v13 : ~v13 + v11;
        v12 = (struct s_145b17990_34 *)(v15 < a2 ? (uint64_t)v14 + 16 : (uint64_t)v12);
    } while ((int64_t)v11 > 0);
    v16 = (void *)v10 + ((uint32_t)v9 << 4);
    if (v12 != v16 && v12->f0x0_32 == a2) {
        v17 = (void *)v12->f0x8_64;
        if (v17 != NULL) {
            return sub_14172c920(0xa8a7099a, VCALL(v17, 2)(v17, v16, v11, v13), a3);
        }
    }
    return 0;
}
