#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145df42c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/stats/stats_141484fb0.h"
#include "americas/src/sub_story/game/animation/animation_144259060.h"

void class_1465ba440::vf13()
{
    struct s_145df42c0_32 *v1;
    void *v2, *v3, *v4, *v5, *v6;
    uint64_t local_20;

    v1 = (struct s_145df42c0_32 *)this->f0x58_64;
    if (v1 == NULL) {
        this->f0x158_64 = 0;
        return;
    }
    sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_20, 49);
    v2 = (void *)local_20;
    if (v2 != NULL) {
        VCALL(v2, 4)(v2, ((char *)((void *)this)) + 208);
    }
    sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_20, 73);
    v3 = (void *)local_20;
    if (v3 != NULL) {
        VCALL(v3, 4)(v3, ((char *)((void *)this)) + 96);
    }
    sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_20, 114);
    v4 = (void *)local_20;
    if (v4 != NULL) {
        VCALL(v4, 4)(v4, ((char *)((void *)this)) + 304);
    }
    sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_20, 97);
    v5 = (void *)local_20;
    if (v5 != NULL) {
        VCALL(v5, 4)(v5, ((char *)((void *)this)) + 240);
    }
    sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_20, 98);
    v6 = (void *)local_20;
    if (v6 != NULL) {
        VCALL(v6, 4)(v6, ((char *)((void *)this)) + 272);
    }
    this->f0x158_64 = 0;
    return;
}
