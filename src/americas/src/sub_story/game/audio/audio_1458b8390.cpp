#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458b8390.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b000.h"
#include "americas/src/sub_story/game/animation/animation_140685a10.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fd640.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141bced00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141bced70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141bcee00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_145416890.h"

int32_t sub_1458b8390(struct s_1458b8390_0 *a1, uint64_t a2)
{
    uint32_t v1, v6, v7, v8, v11;
    void *v2, *v12;
    uint64_t v3, v4, v5;
    struct s_1458b8390_32 *v9;
    struct s_1458b8390_33 *v10;
    uint8_t local_68[64];

    if (__builtin_expect(!!((uint32_t)a2 == 0 || a1->f0x750_64 != 0), 0)) {
        return 0;
    }
    v1 = a1->f0x75c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x760_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        for (;;) {
            v5 = *(uint64_u *)(*(uint64_u *)(((char *)(v2)) + v4) + 144);
            if ((((uint32_t)v5 == (uint32_t)a2) & ((v5 ^ a2) >> 32 == 0)) != 0) {
                return 1;
            }
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    v6 = a1->f0x758_32;
    if (v6 > 15) {
        v7 = v1;
        v8 = v6;
    } else {
        sub_1458b8510(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 1880)));
        v7 = a1->f0x75c_32;
        v8 = a1->f0x758_32;
    }
    if (v7 == v8) {
        return 1;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1499ff3c0)));
    v9 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499fee78));
    if (v9->f0xc_32 == v9->f0x10_32) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499ff3c0)));
        return 0;
    }
    v10 = (struct s_1458b8390_33 *)sub_141bced70();
    if (v10 != NULL) {
        ((struct class_1465b26a0 *)((struct class_1465b26a0 *)v10))->ctor_2();
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499ff3c0)));
        sub_1408fd640(a1, ((struct s_1408fd640_1 *)(local_68)), ((void *)(a1->f0x10_64)));
        sub_141bcee00(v10, a2, a1->f0x10_64, local_68);
        if ((uint8_t)sub_145416890(((struct s_1408fd100_0 *)(((char *)((void *)a1)) + 896))) != 0) {
            sub_140e40da0(a1, ((struct class_1465b2600 *)(v10)));
        }
        a1->f0xb74_8 = a1->f0xb74_8 | 0x40;
        v10->f0x284_8 = (v10->f0x284_8 & 0xe7) | 8;
        v12 = (void *)a1->f0x760_64;
        v11 = a1->f0x75c_32;
        a1->f0x75c_32 = v11 + 1;
        *(ptr_u *)(((char *)(v12)) + ((uint64_t)v11 << 3)) = v10;
        return 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499ff3c0)));
    return 0;
}

void sub_1458b8510(struct s_1458b8510_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(8, 128);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        memcpy(v1, ((void *)(a1->f0x8_64)), (uint64_t)v2 << 3);
    }
    v3 = a1->f0x8_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = 16;
    return;
}
