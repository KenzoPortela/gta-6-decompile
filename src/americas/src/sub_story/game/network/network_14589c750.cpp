#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14589c750.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/stats/stats_141484fb0.h"

void class_1465b91c0::vf13()
{
    struct s_14589c750_32 *v1;
    void *v2, *v3;
    uint64_t local_20;

    v1 = (struct s_14589c750_32 *)this->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_20, 5);
    v2 = (void *)local_20;
    if (v2 != NULL) {
        VCALL(v2, 4)(v2, ((char *)((void *)this)) + 128);
    }
    if (*(uint8_t *)(this->f0x48_64 + 40) == 1) {
        sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_20, 39);
        v3 = (void *)local_20;
        if (v3 != NULL) {
            VCALL(v3, 4)(v3, ((char *)((void *)this)) + 240);
        }
    }
    return;
}
