#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df12e0.h"
#include "americas/src/sub_story/game/script/script_14044a6a0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"

void class_146527878::sub_141df12e0()
{
    uint32_t v1, v3, v5, v6, v7, v8, v9;
    void *v2, *v4, *v10;
    uint32_t local_18;
    uint32_t local_14;

    if (this->f0x58a_8 != 0) {
        return;
    }
    v1 = *(uint32_u *)(*(uint64_u *)&g_14924f8e0 + ((0x9b8cbf7c % (uint64_t)*(uint32_u *)&g_14924f8e8) << 2));
    if (v1 == -1) {
        return;
    }
    v2 = *(ptr_u *)&g_14924f8d0;
    v3 = v1;
    for (;;) {
        v4 = ((char *)(v2)) + (uint64_t)v3 * 12;
        if (*(uint32_u *)v4 == 0x9b8cbf7c) break;
        v5 = *(uint32_u *)(((char *)(v4)) + 8);
        if (v5 == -1) {
            return;
        }
        v3 = v5;
    }
    v6 = *(uint32_u *)(((char *)(v4)) + 4);
    if (v6 == -1) {
        return;
    }
    v7 = v6 & 0x3fffff;
    if (v7 != 0x3fffff) {
        sub_144d9edb0(*(uint32_u *)&g_14924f858, &local_14, ((*(uint32_u *)&g_14924f85c & 0x3f) << 22) | v7);
        v8 = local_14;
        local_18 = 0xfffffff;
        sub_144fefc40(&local_18, v8, (__clobbered_r8 & 0xffffffffffff0000) | 21);
        v9 = this->f0x1caa8_32;
        if (v9 != this->f0x1caa4_32) {
            this->f0x1caa8_32 = v9 + 1;
            v10 = ((char *)((void *)this)) + ((uint64_t)v9 << 2) + 0x1caac;
            *(uint32_u *)v10 = 0xfffffff;
            sub_144fefc00(v10, &local_18);
        }
        sub_144fefc30(&local_18);
    }
    return;
}
