#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14225c6f0.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459abd20.h"

int32_t sub_14225c6f0(struct s_141ca1cd0_0 *a1, struct s_14225c6f0_1 *a2)
{
    struct class_1461c9bc0 *v1;
    uint64_t v2;

    v1 = (struct class_1461c9bc0 *)sub_144f97130(112);
    if (v1 != NULL) {
        ((struct class_1466259a0 *)((struct class_1466259a0 *)v1))->ctor(((struct s_142f126e0_2 *)(a2)));
        v1->f0x28_8 = a2->f0x28_8;
        v1->f0x50_32 = a2->f0x50_32;
        *(v256_u *)(((char *)((void *)v1)) + 48) = *(v256_u *)(((char *)((void *)a2)) + 48);
        v1->vt = ((struct class_1461c9bc0_vtbl *)((void *)&g_1461c9bc0));
        v1->f0x10_64 = (uint64_t)&g_1461c9ba8;
        v1->f0x58_64 = sub_144fb5bf0(((void *)(a2->f0x58_64)), 0xffffffff);
        v1->f0x60_64 = sub_144fb5bf0(((void *)(a2->f0x60_64)), 0xffffffff);
        v1->f0x68_64 = sub_144fb5bf0(((void *)(a2->f0x68_64)), 0xffffffff);
        v2 = 1;
    } else {
        v2 = 1;
        v1 = NULL;
    }
    return sub_141ca1cd0(a1, v2, ((struct class_1461c9580 *)(v1)));
}
