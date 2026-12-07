#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ac0410.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/system/system_1417b83b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"

uint64_t class_146718720::vf14()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 152;
    sub_141ac0450(v1, *(uint32_u *)(this->f0x8_64 + 60));
    return (uint64_t)((uint8_t)sub_1417b8410(v1) ^ 1) * 3 + 2;
}

void sub_141ac0450(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9;
    void *v3, *v5, *v10;
    uint32_t local_14;

    sub_1404610e0(a1, a2);
    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)(*(uint64_u *)&g_147bbaa28 + ((uint64_t)(v1 % *(uint32_u *)&g_147bbaa30) << 2));
    if (v2 == -1) {
        return;
    }
    v3 = *(ptr_u *)&g_147bbaa18;
    v4 = v2;
    for (;;) {
        v5 = ((char *)(v3)) + (uint64_t)v4 * 12;
        if (*(uint32_u *)v5 == v1) break;
        v6 = *(uint32_u *)(((char *)(v5)) + 8);
        if (v6 == -1) {
            return;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(((char *)(v5)) + 4);
    if (v7 != -1) {
        v8 = v7 & 0x3fffff;
        if (v8 != 0x3fffff) {
            v9 = *(uint32_u *)&g_147bba9a4;
            v10 = ((char *)(a1)) + 4;
            sub_1451d0a60(&local_14, ((v9 & 0x3f) << 22) | v8, v9);
            sub_144fefc40(v10, local_14, (__clobbered_r8 & 0xffffffffffff0000) | 36);
        }
    }
    return;
}
