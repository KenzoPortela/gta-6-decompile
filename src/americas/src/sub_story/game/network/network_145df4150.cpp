#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145df4150.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/stats/stats_141484fb0.h"
#include "americas/src/sub_story/game/weapons/weapons_144251660.h"

void class_1465ba2f0::vf13()
{
    struct s_145df4150_32 *v1;
    void *v2, *v3, *v4, *v5;
    uint64_t local_20;

    v1 = (struct s_145df4150_32 *)this->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_20, 60);
    v2 = (void *)local_20;
    if (v2 != NULL) {
        VCALL(v2, 4)(v2, ((char *)((void *)this)) + 272);
    }
    sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_20, 55);
    v3 = (void *)local_20;
    if (v3 != NULL) {
        VCALL(v3, 4)(v3, ((char *)((void *)this)) + 176);
    }
    sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_20, 56);
    v4 = (void *)local_20;
    if (v4 != NULL) {
        VCALL(v4, 4)(v4, ((char *)((void *)this)) + 208);
    }
    if (__builtin_expect(!!(*(uint32_u *)(this->f0x48_64 + 56) != 0), 0)) {
        sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_20, 54);
        v5 = (void *)local_20;
        if (v5 != NULL) {
            VCALL(v5, 4)(v5, ((char *)((void *)this)) + 240);
        }
    }
    return;
}
