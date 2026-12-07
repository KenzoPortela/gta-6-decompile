#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141903010.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

void sub_141903010(struct s_141903010_0 *a1, void *a2, uint8_t a3)
{
    struct s_141903010_33 *v1;
    int16_t v2;
    void *v3, *v5, *v9, *v13;
    uint64_t v4, v8, v12;
    struct s_141903010_34 *v6;
    uint32_t v7, v10, v11;

    v1 = (struct s_141903010_33 *)sub_144f2e340(*(uint64_u *)(a1->f0x80_64 + 32), a1->f0x88_32);
    v2 = v1->f0xf08_16;
    v3 = (void *)v1->f0xf00_64;
    if (__builtin_expect(!!(v2 != v1->f0xf0a_16), 0)) {
        v4 = v2;
        v5 = v3;
    } else {
        v5 = (void *)sub_144d9c140(8, ((uint64_t)v2 << 3) + 32);
        if (v2 != 0) {
            memcpy(v5, v3, (uint32_t)v2 << 3);
        }
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
        v1->f0xf0a_16 = v2 + 4;
        v1->f0xf00_64 = (uint64_t)v5;
        v4 = v1->f0xf08_16;
    }
    v1->f0xf08_16 = v4 + 1;
    *(ptr_u *)(v5 + ((uint64_t)(uint16_t)v4 << 3)) = a2;
    a1->f0xf6_8 = 1;
    if (__builtin_expect(!!(a3 == 1), 1)) {
        return;
    }
    v6 = (struct s_141903010_34 *)sub_144f2e340(*(uint64_u *)(a1->f0x80_64 + 32), a1->f0x88_32);
    v7 = v6->f0xf14_32;
    if (__builtin_expect(!!(v7 != v6->f0xf10_32), 0)) {
        v8 = v7;
        v9 = (void *)v6->f0xf18_64;
    } else {
        v10 = (v7 > 1 ? v7 >> 1 : 1) + v7;
        v9 = (void *)sub_144d9c140(2, (uint64_t)v10 << 2);
        v11 = v6->f0xf14_32;
        if (v11 != 0) {
            memcpy(v9, v6->f0xf18_64, (uint64_t)v11 << 2);
        }
        v12 = v6->f0xf18_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        v6->f0xf18_64 = (uint64_t)v9;
        v6->f0xf10_32 = v10;
        v8 = v6->f0xf14_32;
        v4 = v1->f0xf08_32 - 1;
    }
    v6->f0xf14_32 = v8 + 1;
    v13 = v9 + ((uint64_t)(uint32_t)v8 << 2);
    *(uint16_u *)v13 = v4;
    *(uint8_t *)(v13 + 2) = a3;
    return;
}
