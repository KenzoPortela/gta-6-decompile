#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142079930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/audio/audio_140077240.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"

struct s_14006aff0_33 *class_14652c420::vf18(struct s_14006aff0_33 *a2)
{
    uint32_t v1, v3, v4, v5;
    struct s_142079930_32 *v2;
    void *v6, *v7;
    uint64_t v8;
    uint32_t local_1c;

    if (this->f0xa8_8 != 1) {
        a2->f0x0_32 = 0xfffcffff;
        return a2;
    }
    v1 = this->f0x80_32;
    if (v1 == 0x1ffff) {
        a2->f0x0_32 = 0xfffcffff;
        return a2;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff) {
        v5 = v2->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
                sub_144ee59c0(((struct s_140090fb0_0 *)(v7)), &local_1c);
                v8 = sub_144ee5920(((struct s_140090fb0_0 *)(v7)));
                sub_144ee6410(((struct s_1401decb0_0 *)(a2)), (uint32_t)v8, local_1c);
                return a2;
            }
        }
    }
    a2->f0x0_32 = 0xfffcffff;
    return a2;
}
