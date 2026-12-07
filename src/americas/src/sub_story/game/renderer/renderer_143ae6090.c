#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae6090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/system/system_140ac0a80.h"
#include "americas/src/sub_story/game/system/system_140ac0b10.h"
#include "americas/src/sub_story/game/scene/scene_143bfc440.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9af80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/vfx/vfx_1454bc500.h"

void sub_143ae6090(void *a1)
{
    uint32_t v1, v3, v4, v7, v10;
    struct s_143ae6090_32 *v2;
    void *v5, *v6;
    struct s_143ae6090_33 *v8;
    struct s_14015dfe0_0 *v9;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    if (__builtin_expect(!!((uint8_t)sub_144e9b250(v6) != 0), 0)) {
        return;
    }
    v7 = *(uint32_u *)(v6 + 156);
    v8 = (struct s_143ae6090_33 *)sub_144fbbe70(v7);
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_14015dfe0_0 *)sub_1454bc500(v7);
    if (v9 == NULL) {
        v9 = (struct s_14015dfe0_0 *)sub_143ae6170(v6);
    } else {
        ((void (*)(FD_ANYARGS))sub_14015dfe0)(v9, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    }
    sub_143bfc440(v9);
    v10 = *(uint32_u *)(v8->f0x50_64 + 156);
    sub_140ac0a80(v9, v10 != 0 ? v10 : 0x60d48245);
    sub_140ac0b10(v9, 1, 1, 0); return;
}

void *sub_143ae6170(struct s_143ae6170_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v6, v7;
    int8_t v4;
    uint16_t v5;
    void *v8;

    v1 = a1->f0x9c_32;
    v2 = (uint64_t)((v1 >> 17) & 0x1f) * 568;
    v3 = *(uint32_u *)(g_14abbf3c4 + v2);
    if (v3 == 0) {
        return NULL;
    }
    v4 = *(uint8_t *)(g_14abbf41b + v2);
    if (v4 == 255) {
        return NULL;
    }
    v5 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v2) + ((uint64_t)(v3 * (v1 & 0x1ffff) + v4) << 1));
    if (v5 != 0xffff) {
        v6 = *(uint64_u *)(g_14abbf3e0 + v2) + ((uint32_t)v4 << 4);
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            return (void *)(v7 + v5 * *(uint64_u *)(v6 + 8));
        }
    }
    v8 = *(ptr_u *)(*(uint64_u *)(g_14abbf3b8 + v2) + ((uint64_t)v4 << 3));
    return VCALL(v8, 1)(v8, a1, v1, 0);
}
