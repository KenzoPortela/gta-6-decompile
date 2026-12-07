#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a0ddf0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_141248370.h"
#include "americas/src/sub_story/game/vfx/vfx_144416c60.h"

int8_t class_146535040__vf1(uint64_t a1, struct s_145a0ddf0_1 *a2, struct s_145a0ddf0_2 *a3)
{
    struct s_145a0ddf0_32 *v1, *v2;
    int32_t v3;

    v1 = (struct s_145a0ddf0_32 *)sub_141248370(a2->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_145a0ddf0_32 *)sub_145a0de80(v1->f0x70_64, v1->f0x78_64, 2);
        if (v2 != NULL) {
            v3 = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_145a0de60)(a3->f0x18_64, a2, 2);
            VCALL(v2, 5)(v2, (uint32_t)((v3 > 1 ? v3 : 1) - 1));
        }
    }
    return 1;
}

uint64_t sub_145a0de60(struct s_145a0de60_0 *a1, void *a2)
{
    if (a1 == NULL || a1->f0x8_32 != 1) {
        return 0;
    }
    return sub_145a0deb0(a1->f0xc_32, a1->f0x10_64, a2);
}

void *sub_145a0de80(struct s_145a0de80_0 *a1, struct s_145a0de80_1 *a2, uint32_t a3)
{
    if (__builtin_expect(!!(a1 == NULL || a1->f0x68_32 != a3), 0)) {
        if (__builtin_expect(!!(a2 == NULL || a2->f0x68_32 != a3), 0)) {
            a1 = NULL;
        } else {
            a1 = (struct s_145a0de80_0 *)a2;
        }
    }
    return (void *)a1;
}

uint64_t sub_145a0deb0(int32_t a1, void *a2, void *a3)
{
    uint64_t v1;

    v1 = *(uint64_u *)(a3 + ((int64_t)a1 << 3) + 48);
    if (v1 == 0 || a2 == NULL) {
        return 0;
    }
    return VCALL(a2, 2)(a2, v1);
}
