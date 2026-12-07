#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad00a0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/peds/peds_14194f140.h"
#include "americas/src/sub_story/game/scene/scene_1422cc940.h"
#include "americas/src/sub_story/game/scene/scene_1422cdb50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t class_1461a72b0::vf47()
{
    return sub_145ad00b0(this);
}

uint64_t sub_145ad00b0(struct class_1461a72b0 *a1)
{
    struct class_1461a4f10 *v1;

    v1 = (struct class_1461a4f10 *)a1->f0xf0_64;
    if (v1 == NULL) {
        v1 = (struct class_1461a4f10 *)sub_144f97130(32);
        if (v1 != NULL) {
            *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
            v1->vt = ((struct class_1461a4f10_vtbl *)((void *)&g_1461a4f10));
            v1->f0x8_64 = (uint64_t)&g_1461a4f68;
        }
        a1->f0xf0_64 = (uint64_t)v1;
    }
    return ((uint64_t)(sub_14194f6d0(v1)));
}
