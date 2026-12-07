#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a35e30.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/weapons/weapons_14150ac10.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144e98ab0.h"
#include "americas/src/sub_story/game/task/ai_1452477a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"

int32_t sub_141a35e30(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v9;
    uint64_t v8;

    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    if (sub_144db7a10(v1) == 0) {
        return 0;
    }
    v2 = (uint32_t)sub_144db6280(a1);
    if (v2 == 0) {
        v3 = 0;
    } else if (a2 == 0) {
        v3 = 0;
    } else {
        v4 = v2 - 1;
        v5 = a2 - 1;
        v6 = (v4 < v5 ? v4 : v5) + 1;
        v7 = 0;
        v3 = 0;
        do {
            v8 = sub_14150ac80(sub_145305110(a1, v7));
            v9 = v7 + 1;
            v3 = v3 + (uint8_t)v8;
            v7 = v9;
        } while (v6 != v7);
    }
    return sub_141a35ed0(v1, 3, 0, v3);
}

int32_t sub_141a35ed0(uint32_t a1, uint32_t a2, uint64_t a3, int32_t a4)
{
    uint64_t v1, v5, v6;
    struct s_141a35ed0_32 *v2;
    void *v3;
    struct s_141a35ed0_33 *v4;
    uint32_t local_1c;

    v1 = sub_1452477a0(a1, a2, a3);
    if (a4 < 0) {
        return 0;
    }
    if ((uint32_t)v1 == -1) {
        return 0;
    }
    v2 = (struct s_141a35ed0_32 *)sub_144db7a10(a1);
    v3 = *(ptr_u *)(v2->f0x3c0_64 + ((uint64_t)(uint32_t)v1 << 3));
    v4 = (struct s_141a35ed0_33 *)sub_144e98ab0(v2->f0x8_64);
    if (v3 == NULL) {
        return 0;
    }
    v5 = VCALL(v3, 1)(v3);
    if (v4 == NULL) {
        return 0;
    }
    if ((uint8_t)v5 == 0) {
        return 0;
    }
    local_1c = 0xffffffff;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 4))(v3, &local_1c, (uint32_t)a4)   != 0) {
        v6 = sub_141a35f70(v4->f0x294_32, v4->f0x298_64, (uint16_t)local_1c);
        return v6;
    }
    return 0;
}

int8_t sub_141a35f70(int32_t a1, void *a2, uint16_t a3)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (uint32_t)sub_14048ee70((uint32_t)a1, a2, a3);
    if (__builtin_expect(!!(v1 == -1), 0)) {
        v2 = 0;
    } else {
        v3 = (uint64_t)v1 * 224;
        v2 = *(uint32_u *)(a2 + v3 + 196) == 0;
    }
    return v2;
}
