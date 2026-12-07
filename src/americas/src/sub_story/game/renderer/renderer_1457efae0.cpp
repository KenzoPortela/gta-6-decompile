#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457efae0.h"
#include "americas/src/sub_story/game/stats/stats_14494a5b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1466a1f50 *class_1466a1f50::vf2()
{
    struct class_1466a1f50 *v1;
    uint64_t v2;
    v256_t v3, v4;

    v1 = (struct class_1466a1f50 *)sub_144f97130(112);
    v1->vt = ((struct class_1466a1f50_vtbl *)((void *)&g_1466a1f50));
    v2 = this->f0xd_64;
    v1->f0x8_64 = this->f0x8_64;
    v1->f0xd_64 = v2;
    v3 = *(v256_u *)(((char *)((void *)this)) + 24);
    v4 = *(v256_u *)(((char *)((void *)this)) + 76);
    *(v256_u *)(((char *)((void *)v1)) + 56) = *(v256_u *)(((char *)((void *)this)) + 56);
    *(v256_u *)(((char *)((void *)v1)) + 24) = v3;
    *(v256_u *)(((char *)((void *)v1)) + 76) = v4;
    return v1;
}
