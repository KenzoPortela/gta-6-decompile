#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401d93e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"
#include "americas/src/sub_story/game/network/network_145098030.h"
#include "americas/src/sub_story/game/network/network_145098050.h"
#include "americas/src/sub_story/game/network/network_145098060.h"
#include "americas/src/sub_story/game/task/ai_14513c8c0.h"
#include "americas/src/sub_story/game/task/ai_14513c970.h"

int32_t sub_1401d93e0(struct s_1401d93e0_0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v8, v9;
    uint32_t v2, v5;
    struct s_1401d93e0_32 *v3;
    struct s_1401d93e0_33 *v4;
    void *v6;
    struct s_1401d93e0_34 *v7;
    struct s_145098050_0 *v10;
    struct s_1401d93e0_35 *v11;

    v1 = a1->f0x6e0_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = *(ptr_u *)&g_149ab14a8;
    v4 = (struct s_1401d93e0_33 *)sub_14513c970(v3->f0x0_32, v3->f0x8_64, v1);
    if (v4 == NULL || v4->f0x5c_8 != 1) {
        return v2;
    }
    v5 = v4->f0xc_32;
    if (v5 == 0) {
        return v2;
    }
    v6 = (void *)v4->f0x10_64;
    v7 = *(ptr_u *)&g_14ab5d000;
    v8 = (uint64_t)v5 << 3;
    v9 = 0;
    do {
        v10 = (struct s_145098050_0 *)sub_14513c8c0(v7->f0x0_32, v7->f0x8_64, *(uint64_u *)(v6 + v9));
        if (v10 == NULL) goto continue_b9;
        v11 = (struct s_1401d93e0_35 *)sub_145098030(v10);
        if ((((void *)v11 == a1) | (v11 == NULL)) != 0 || v11->f0x2a1_8 != 0) goto continue_b9;
        if ((uint8_t)sub_145098060(v11->f0x4_32) == 0) {
            return 0;
        }
    continue_b9:
        v9 = v9 + 8;
    } while (v8 != v9);
    return v2;
}
