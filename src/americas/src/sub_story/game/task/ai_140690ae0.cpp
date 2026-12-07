#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140690ae0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_1401bc740.h"
#include "americas/src/sub_story/game/peds/peds_1404b8350.h"
#include "americas/src/sub_story/game/camera/camera_1447820c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"

uint64_t sub_140690ae0(struct s_140690af0_0 *a1, struct s_140690af0_1 *a2)
{
    return ((uint64_t)(sub_140690af0(a1, a2)));
}

struct class_146678560 *sub_140690af0(struct s_140690af0_0 *a1, struct s_140690af0_1 *a2)
{
    struct s_140690af0_32 *v1;
    struct class_146678560 *v2;
    uint32_t v3, v4;
    uint64_t v5;
    void *v6, *v7;

    v1 = (struct s_140690af0_32 *)a2->f0x0_64;
    v2 = (struct class_146678560 *)sub_144ff1fe0(((struct s_140062d40_0 *)(v1->f0xa0_64)));
    if (v2 != NULL) {
        ((struct class_14668bd40 *)((struct class_14668bd40 *)v2))->ctor_2(v1);
        v2->vt = ((struct class_146678560_vtbl *)((void *)&g_146678560));
    }
    sub_144ff2000(((struct class_146676580 *)(v2)), ((void *)(a2->f0x8_64)));
    v3 = a1->f0x8_32;
    v4 = a2->f0x8a4_32;
    if (v4 == a2->f0x8a0_32) {
        sub_1447820c0(((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 2208)), v4 + 8);
        v5 = a2->f0x8a4_32;
    } else {
        v5 = v4;
    }
    v6 = (void *)a2->f0x8a8_64;
    a2->f0x8a4_32 = v5 + 1;
    v7 = ((char *)(v6)) + ((int64_t)(int32_t)v5 << 4);
    *(ptr_u *)v7 = v2;
    *(uint32_u *)(((char *)(v7)) + 8) = v3;
    return v2;
}
