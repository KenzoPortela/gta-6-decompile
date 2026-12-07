#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1425594a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b590.h"

uint128_t sub_1425594a0(struct s_1425594a0_0 *a1, uint32_t a2, uint128_t a3)
{
    struct s_1425594a0_32 *v1;
    struct s_1425594a0_33 *v2;
    uint32_t v3, v7;
    struct s_1425594a0_36 *v4, *v6;
    struct s_1425594a0_34 *v5;
    void *v8;
    uint64_t v9;

    v1 = (struct s_1425594a0_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        return a3;
    }
    v2 = (struct s_1425594a0_33 *)v1->f0x28_64;
    if (v2 == NULL) {
        return a3;
    }
    v3 = a1->f0x14_32;
    if (v3 == -1) {
        v4 = NULL;
    } else if (v3 >= v2->f0x118_16) {
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)(v2->f0x110_64 + ((uint64_t)v3 << 3));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v4 = *(ptr_u *)(v5->f0x10_64 + 240);
        }
    }
    v6 = (struct s_1425594a0_36 *)(v4 != NULL ? (uint64_t)v4 : v2->f0x10_64 + 480);
    v7 = v6->f0x4_32;
    if (v7 == 0) {
        return a3;
    }
    v8 = (void *)v6->f0x8_64;
    v9 = (uint64_t)v7 << 4;
    while (*(uint32_u *)(v8 + 12) != a2) {
        if (v9 == 16) {
            return a3;
        }
        v8 = v8 + 16;
        v9 = v9 - 16;
    }
    return sub_14254f090(*(uint32_u *)(v8 + 8), a3);
}
