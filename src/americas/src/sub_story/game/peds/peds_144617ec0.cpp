#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144617ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/weapons/weapons_144216e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146648280 *class_146641540::vf1()
{
    struct class_146648280 *v1;

    v1 = (struct class_146648280 *)sub_144f97130(48);
    if (v1 != NULL) {
        v1->f0x8_64 = (uint64_t)this;
        v1->f0x10_32 = 0x3f800000;
        v1->vt = ((struct class_146648280_vtbl *)((void *)&g_146648280));
        sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)v1)) + 24)), 0.0f, 0.0f);
    }
    return v1;
}
