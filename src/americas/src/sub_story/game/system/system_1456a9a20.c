#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456a9a20.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_14107d130.h"
#include "americas/src/sub_story/game/renderer/renderer_141c2ac30.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

void sub_1456a9a20(struct s_1456a9a20_0 *a1, uint64_t a2, struct s_1456a9af0_0 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x12c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        sub_1456a9a90(a1, a2, a3); return;
    }
    v2 = (void *)a1->f0x130_64;
    v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
    for (;;) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(v2 + 8)))(*(uint64_u *)v2)   != 0) break;
        v2 = v2 + 16;
        a2 = (uint32_t)a2;
        if ((uint64_t)v2 == v3) {
            sub_1456a9a90(a1, a2, a3); return;
        }
    }
    return;
}

void sub_1456a9a90(void *a1, uint32_t a2, struct s_1456a9af0_0 *a3)
{
    uint64_t v1;
    uint8_t v2;

    VCALL(a1, 5)(a1, a3);
    v1 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    v2 = *(uint8_t *)(g_14abbf417 + v1);
    if (v2 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)(g_14abbf3c4 + v1) + v2) << 1)) = 0xffff;
    }
    sub_1456a9af0(a3); return;
}

void sub_1456a9af0(struct s_1456a9af0_0 *a1)
{
    struct s_1456a9af0_32 *v1;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        a1->f0x1a8_16 = 0;
        sub_144e510e0((void *)a1 + 120);
        v1 = *(ptr_u *)&g_1499ab008;
        sub_1455060a0(v1, a1);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, a1); return;
        }
    }
    return;
}
