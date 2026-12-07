#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a8d8f0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb6c20.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"

int8_t sub_141a8d8f0(struct s_141a8d8f0_0 *a1)
{
    uint32_t v1, v2, v4, v6;
    void *v3, *v5;
    uint64_t v7;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v1 % *(uint32_u *)&g_14abcc550) << 2));
    if (v2 == -1) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14abcc538;
    v4 = v2;
    for (;;) {
        v5 = v3 + (uint64_t)v4 * 12;
        if (*(uint32_u *)v5 == v1) break;
        v6 = *(uint32_u *)(v5 + 8);
        if (v6 == -1) {
            return 0;
        }
        v4 = v6;
    }
    if ((~*(uint32_u *)(v5 + 4) & 0x3fffff) != 0) {
        v7 = sub_144e7ac10((void *)a1 + 12);
        if ((uint8_t)v7 != 0) {
            return 1;
        }
    }
    return 0;
}
