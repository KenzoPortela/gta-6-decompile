#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ab56b0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"

uint64_t sub_141ab56b0(void *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v6, v7, v8, v9;
    void *v2, *v5;
    uint32_t local_14;

    v1 = *(uint32_u *)&g_14abcc550;
    v2 = (void *)(uint64_t)(a2 / v1);
    v3 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(a2 % v1) << 2));
    if (v3 == -1) {
        *(uint32_u *)a1 = 0xfffffff;
        return (uint64_t)v2;
    }
    v2 = *(ptr_u *)&g_14abcc538;
    v4 = v3;
    for (;;) {
        v5 = v2 + (uint64_t)v4 * 12;
        if (*(uint32_u *)v5 == a2) break;
        v6 = *(uint32_u *)(v5 + 8);
        if (v6 == -1) {
            *(uint32_u *)a1 = 0xfffffff;
            return (uint64_t)v2;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(v5 + 4);
    if (__builtin_expect(!!(v7 == -1), 1)) {
        v2 = (void *)(uint64_t)v7;
    } else {
        v8 = v7 & 0x3fffff;
        if (v8 != 0x3fffff) {
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_14, ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v8);
            v9 = local_14;
            *(uint32_u *)a1 = 0xfffffff;
            return sub_144fefc40(a1, v9, (__clobbered_r8 & 0xffffffffffff0000) | 30);
        }
        v2 = (void *)(uint64_t)v8;
    }
    *(uint32_u *)a1 = 0xfffffff;
    return (uint64_t)v2;
}
