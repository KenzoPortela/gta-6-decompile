#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a2a020.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140a777d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14144ce90.h"
#include "americas/src/sub_story/game/frontend/frontend_142a35080.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t class_14631b060::vf47()
{
    return sub_145a2a030(this);
}

uint64_t sub_145a2a030(struct class_14631b060 *a1)
{
    struct class_146316bd0 *v1;

    v1 = (struct class_146316bd0 *)a1->f0xf0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_146316bd0 *)sub_144f97130(40);
        if (v1 != NULL) {
            v1->f0x20_64 = 0;
            *(uint128_t *)(((char *)((void *)v1)) + 16) = 0;
            ((struct class_14630fb60 *)((struct class_14630fb60 *)v1))->ctor_2();
            v1->vt = ((struct class_146316bd0_vtbl *)((void *)&g_146316bd0));
            v1->f0x8_64 = (uint64_t)&g_146316bb8;
        }
        a1->f0xf0_64 = (uint64_t)v1;
    }
    return ((uint64_t)(sub_1405917e0(v1)));
}
