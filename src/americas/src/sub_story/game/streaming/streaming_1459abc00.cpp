#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459abc00.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/task/ai_14173cac0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1cd0.h"
#include "americas/src/sub_story/game/control/control_1423c1170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459abd20.h"

void sub_1459abc00(struct s_141ca1cd0_0 *a1, struct s_1459abc00_1 *a2)
{
    struct class_1461c9c80 *v1;
    v256_t v2, v3;

    v1 = (struct class_1461c9c80 *)sub_144f97130(216);
    if (v1 != NULL) {
        ((struct class_1466259a0 *)((struct class_1466259a0 *)v1))->ctor(((struct s_142f126e0_2 *)(a2)));
        v1->f0x28_8 = a2->f0x28_8;
        v1->f0x50_32 = a2->f0x50_32;
        *(v256_u *)(((char *)((void *)v1)) + 48) = *(v256_u *)(((char *)((void *)a2)) + 48);
        v1->vt = ((struct class_1461c9c80_vtbl *)((void *)&g_1461c9c80));
        v1->f0x10_64 = (uint64_t)&g_1461c9d38;
        v2 = *(v256_u *)(((char *)((void *)a2)) + 104);
        *(v256_u *)(((char *)((void *)v1)) + 88) = *(v256_u *)(((char *)((void *)a2)) + 88);
        *(v256_u *)(((char *)((void *)v1)) + 104) = v2;
        sub_1454b5ec0(((char *)((void *)v1)) + 136, ((char *)((void *)a2)) + 136);
        v1->f0x8c_32 = a2->f0x8c_32;
        v3 = *(v256_u *)(((char *)((void *)a2)) + 144);
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)a2)) + 160);
        *(v256_u *)(((char *)((void *)v1)) + 144) = v3;
        sub_1454b5ec0(((char *)((void *)v1)) + 192, ((char *)((void *)a2)) + 192);
        v1->f0xc4_32 = a2->f0xc4_32;
        v1->f0xc8_32 = a2->f0xc8_32;
        v1->f0xd0_64 = sub_144fb5bf0(((void *)(a2->f0xd0_64)), 0xffffffff);
    }
    sub_141ca1cd0(a1, 0, ((struct class_1461c9580 *)(v1))); return;
}
