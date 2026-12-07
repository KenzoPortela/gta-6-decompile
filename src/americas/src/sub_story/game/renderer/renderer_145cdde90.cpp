#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdde90.h"
#include "americas/src/sub_story/game/renderer/renderer_140a76730.h"
#include "americas/src/sub_story/game/streaming/streaming_142a427a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_145a11c70.h"

struct class_14630fc60 *class_14630fc60::vf8()
{
    struct class_14630fc60 *v1;
    uint128_t v2;

    v1 = (struct class_14630fc60 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_14630fe20 *)((struct class_14630fe20 *)v1))->ctor(this->f0x10_64);
        v1->vt = ((struct class_14630fc60_vtbl *)((void *)&g_14630fc60));
        v1->f0x8_64 = (uint64_t)&g_14630fcb8;
        v1->f0x18_64 = this->f0x18_64;
        v2 = *(uint128_u *)(((char *)((void *)this)) + 32);
        *(uint128_u *)(((char *)((void *)v1)) + 41) = *(uint128_u *)(((char *)((void *)this)) + 41);
        *(uint128_u *)(((char *)((void *)v1)) + 32) = v2;
    }
    return v1;
}
