#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14186d900.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/physics/physics_140299470.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145534fa0.h"

int8_t sub_14186d900(struct s_14186d900_0 *a1)
{
    void *v1;
    uint64_t v2;
    struct s_14186d980_1 *v3;
    uint32_t local_1c;

    if (a1->f0x10_64 != 0) {
        return 0;
    }
    v1 = (void *)a1 + 8;
    sub_144f16940(v1, &local_1c);
    if ((~local_1c & 0xfffffff) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144e7ac10(v1) == 0) {
        return 0;
    }
    v2 = sub_14003b530(&g_14a92e7d0, a1->f0xc_32);
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        if (*(uint64_u *)&g_147c174c0 != 0) {
            ((int32_t (*)(FD_ANYARGS))sub_14186d980)(a1, v3,   &v2);
        }
        a1->f0x10_64 = (uint64_t)v3;
        return 1;
    }
    return 0;
}

int32_t sub_14186d980(struct s_14186d980_0 *a1, struct s_14186d980_1 *a2)
{
    void *v1;
    uint32_t v2, v3, v4, v5;

    v1 = (void *)a2 + 32;
    v2 = (uint32_t)sub_145534fa0(v1, 9) << 3;
    v3 = ((uint32_t)sub_145534fa0(v1, 10) << 6) | v2;
    v4 = ((uint32_t)sub_145534fa0(v1, 11) << 9) | v3 | 7;
    a1->f0x20_16 = v4;
    a1->f0x22_8 = 0;
    if (a2->f0x68_64 != 0) {
        v5 = ((uint64_t)v4 & 0xffffffffffffff00) | 3;
    } else if (a2->f0x60_64 != 0) {
        v5 = ((uint64_t)v4 & 0xffffffffffffff00) | 2;
    } else {
        if (a2->f0x58_64 == 0) {
            return v4;
        }
        v5 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    }
    a1->f0x22_8 = v5;
    return v5;
}
