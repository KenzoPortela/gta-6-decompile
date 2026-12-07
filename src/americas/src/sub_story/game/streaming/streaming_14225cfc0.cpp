#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14225cfc0.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459abd20.h"

int32_t sub_14225cfc0(struct s_141ca1cd0_0 *a1, struct s_14225cfc0_1 *a2)
{
    struct class_1463a7c80 *v1;
    v256_t v2;
    uint64_t v3;

    v1 = (struct class_1463a7c80 *)sub_144f97130(200);
    if (v1 != NULL) {
        ((struct class_1466259a0 *)((struct class_1466259a0 *)v1))->ctor(((struct s_142f126e0_2 *)(a2)));
        v1->f0x28_8 = a2->f0x28_8;
        v1->f0x50_32 = a2->f0x50_32;
        *(v256_u *)(((char *)((void *)v1)) + 48) = *(v256_u *)(((char *)((void *)a2)) + 48);
        v1->vt = ((struct class_1463a7c80_vtbl *)((void *)&g_1463a7c80));
        v1->f0x10_64 = (uint64_t)&g_1461c9a18;
        v2 = *(v256_u *)(((char *)((void *)a2)) + 104);
        *(v256_u *)(((char *)((void *)v1)) + 88) = *(v256_u *)(((char *)((void *)a2)) + 88);
        *(v256_u *)(((char *)((void *)v1)) + 104) = v2;
        sub_1454b5ec0(((char *)((void *)v1)) + 136, ((char *)((void *)a2)) + 136);
        v1->f0x8c_32 = a2->f0x8c_32;
        v1->f0x90_32 = a2->f0x90_32;
        v1->f0x98_64 = sub_144fb5bf0(((void *)(a2->f0x98_64)), 0xffffffff);
        v1->f0xa0_32 = a2->f0xa0_32;
        v1->f0xa8_64 = sub_144fb5bf0(((void *)(a2->f0xa8_64)), 0xffffffff);
        *(uint128_u *)(((char *)((void *)v1)) + 176) = *(uint128_u *)(((char *)((void *)a2)) + 176);
        v1->f0xc0_32 = a2->f0xc0_32;
        v3 = 12;
    } else {
        v3 = 12;
        v1 = NULL;
    }
    return sub_141ca1cd0(a1, v3, ((struct class_1461c9580 *)(v1)));
}
