#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145897210.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d0f30.h"
#include "americas/src/sub_story/game/renderer/renderer_141ba6780.h"
#include "americas/src/sub_story/game/script/script_142b06dd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146324ba8 *class_146324ba8::ctor(void *a2)
{
    struct s_145897210_32 *v1;

    this->vt = ((struct class_146324ba8_vtbl *)((void *)&g_146324ba8));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 64) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 73) = 0;
    v1 = (struct s_145897210_32 *)sub_144f97130(40);
    if (v1 != NULL) {
        sub_141ba6bd0(((struct s_1402bd3b0_33 *)(v1)));
        v1->f0x20_64 = (uint64_t)a2;
    }
    this->f0x38_64 = (uint64_t)v1;
    return this;
}
