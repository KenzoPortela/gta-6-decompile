#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1404a8ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/scene/scene_1404a8fb0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/scene/scene_1452b35c0.h"

void sub_1404a8ea0(struct s_1404a8ea0_0 *a1, void *a2)
{
    int32_t v1;
    uint32_t v2, v5;
    struct s_1404a8ea0_32 *v3;
    struct s_1404a8fb0_0 *v4;

    v1 = a1->f0xa10_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    do {
        v3 = (struct s_1404a8ea0_32 *)sub_1404a8f00(a1, v2);
        if (v3 == NULL) goto continue_b5;
        v4 = (struct s_1404a8fb0_0 *)sub_144f20050(v3->f0x9c_32);
        if (v4 != NULL) {
            sub_1404a8f60(v4, a2);
        }
    continue_b5:
        v5 = v2 + 1;
        v2 = v5;
    } while ((uint32_t)v1 != v2);
    return;
}

void *sub_1404a8f00(struct s_1404a8f00_0 *a1, int32_t a2)
{
    uint32_t v1, v3, v4;
    struct s_1404a8f00_32 *v2;

    if ((int32_t)a1->f0xa10_32 <= a2) {
        return NULL;
    }
    v1 = *(uint32_u *)((void *)a1 + ((uint64_t)(uint32_t)a2 << 5) + 32);
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            return (void *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    }
    return NULL;
}

void sub_1404a8f60(struct s_1404a8fb0_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_1404a8fb0_1 *v2;

    v1 = VCALL(a2, 2)(a2);
    if (v1 != 0) {
        v2 = (struct s_1404a8fb0_1 *)sub_1452b35c0(a1, v1);
        if (v2 != NULL) {
            sub_1404a8fb0(a1, v2, a2); return;
        }
    }
    return;
}
