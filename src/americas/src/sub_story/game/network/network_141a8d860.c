#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a8d860.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb6c20.h"
#include "americas/src/sub_story/game/network/network_141a8d8f0.h"

void *sub_141a8d860(struct s_141a8d860_0 *a1)
{
    void *v1, *v5, *v7;
    uint32_t v2, v3, v6, v8, v9;
    uint64_t v4;

    if ((uint8_t)sub_141a8d8f0(a1) == 0) {
        v1 = NULL;
    } else {
        v2 = a1->f0x8_32;
        v3 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v2 % *(uint32_u *)&g_14abcc550) << 2));
        if (v3 == -1) {
            v4 = 0x3fffff;
            v1 = *(ptr_u *)*(uint64_u *)sub_14003b530(&g_14abcc4b8, v4);
            return v1;
        }
        v5 = *(ptr_u *)&g_14abcc538;
        v6 = v3;
        for (;;) {
            v7 = v5 + (uint64_t)v6 * 12;
            if (*(uint32_u *)v7 == v2) break;
            v8 = *(uint32_u *)(v7 + 8);
            if (v8 == -1) {
                v4 = 0x3fffff;
                v1 = *(ptr_u *)*(uint64_u *)sub_14003b530(&g_14abcc4b8, v4);
                return v1;
            }
            v6 = v8;
        }
        v9 = *(uint32_u *)(v7 + 4);
        if (v9 == -1) {
            v4 = 0x3fffff;
        } else {
            v4 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v9 & 0x3fffff);
        }
        v1 = *(ptr_u *)*(uint64_u *)sub_14003b530(&g_14abcc4b8, v4);
    }
    return v1;
}
