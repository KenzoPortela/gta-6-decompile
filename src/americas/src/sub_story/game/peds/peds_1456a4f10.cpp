#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456a4f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f432d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_1456a4f10(struct s_144f432d0_1 *a1, struct s_144f432d0_2 *a2)
{
    uint32_t v1, v3;
    struct class_14646e1d0 *v2;

    v1 = *(uint32_u *)&g_148d4bafc;
    if (v1 <= *(uint32_u *)&g_148d7ab04) {
        v2 = (struct class_14646e1d0 *)sub_144f97130(928);
        if (v2 != NULL) {
            ((struct class_14646e1d0 *)(v2))->ctor(a1, a2);
            return (uint64_t)v2;
        }
    } else {
        v3 = atomic_add32((uint64_t)&g_148d7ab04, 1);
        if (v3 >= v1) {
            v2 = (struct class_14646e1d0 *)sub_144f97130(928);
        } else {
            v2 = ((struct class_14646e1d0 *)(*(ptr_u *)(*(uint64_u *)&g_148d4bb00 + ((uint64_t)v3 << 3))));
        }
        if (v2 != NULL) {
            ((struct class_14646e1d0 *)(v2))->ctor(a1, a2);
            return (uint64_t)v2;
        }
    }
    return 0;
}

struct class_14646e1d0 *class_14646e1d0::ctor(struct s_1400016d0_33 *a2, struct class_1462e79e0 *a3)
{
    ((struct class_14646d210 *)((struct class_14646d210 *)this))->ctor(a2, a3, 10);
    this->f0x39c_32 = (uint32_t)this->f0x39f_8 << 24;
    this->vt = ((struct class_14646e1d0_vtbl *)((void *)&g_14646e1d0));
    return this;
}
