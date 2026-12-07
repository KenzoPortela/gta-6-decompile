#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145973180.h"
#include "americas/src/sub_story/game/frontend/frontend_142a42790.h"
#include "americas/src/sub_story/game/streaming/streaming_142a427a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1458c25b0.h"
#include "americas/src/sub_story/game/stats/stats_145a11c70.h"

uint64_t class_146310820::vf47()
{
    return sub_145973190(this);
}

uint64_t sub_145973190(struct class_146310820 *a1)
{
    struct class_14630fc60 *v1;

    v1 = (struct class_14630fc60 *)a1->f0xf0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_14630fc60 *)sub_144f97130(64);
        if (v1 != NULL) {
            ((struct class_14630fc60 *)(v1))->ctor();
        }
        a1->f0xf0_64 = (uint64_t)v1;
    }
    return ((uint64_t)(sub_1458c25b0(v1)));
}
