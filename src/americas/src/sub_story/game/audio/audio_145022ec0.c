#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145022ec0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/scene/scene_145022f60.h"

void *sub_145022ec0(struct s_145022ec0_0 *a1)
{
    struct s_145022ec0_32 *v1, *v4;
    struct s_145022ec0_33 *v2;
    uint64_t v3, v5;
    uint32_t v6;
    uint8_t v7;

    v1 = (struct s_145022ec0_32 *)a1->f0x0_64;
    v2 = (struct s_145022ec0_33 *)v1->f0x20_64;
    if (v2 == NULL || (v2->f0x26e_8 & 2) == 0) {
        return NULL;
    }
    v3 = sub_1401c0010(v1, *(uint16_u *)(*(uint64_u *)(v1->f0x30_64 + 24) + (uint64_t)a1->f0x8_8 * 432 + 386));
    v4 = (struct s_145022ec0_32 *)a1->f0x0_64;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = v4->f0x10_32;
        v5 = v6 + (v6 == 0);
    }
    v7 = (uint8_t)sub_145022f60(v2, ((uint64_t)(uint16_t)v3 << 32) | v5 | 0xffff000000000000);
    if (v7 != 255) {
        return *(ptr_u *)((void *)v2 + ((uint64_t)v7 << 3) + 1048);
    }
    return NULL;
}
